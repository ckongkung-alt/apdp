import sys, os
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', '..'))
from scripts.cave_patcher import encode_bl, find_padding, encode_cave_stub
import struct, pytest

def test_bl_encoding():
    b = encode_bl(0x100, 0x200)
    assert len(b) == 4
    assert (int.from_bytes(b, 'little') & 0xFC000000) == 0x94000000
    imm26 = (int.from_bytes(b, 'little') & 0x3FFFFFF)
    assert imm26 == (0x100 >> 2)   # (0x200-0x100)>>2

def test_find_padding():
    data = b'\x01\x02' + b'\x00' * 32 + b'\x03'
    assert find_padding(data, 20) == 2

def test_find_padding_not_found():
    with pytest.raises(ValueError):
        find_padding(b'\x01' * 100, 20)

def test_bl_range_abort():
    with pytest.raises(ValueError, match="branch range"):
        encode_bl(0x0, 0x10000000)   # 256 MB > 128 MB limit

def test_cave_stub_length():
    b = encode_cave_stub(0x100000, 0x1B8A400, 0x32C158)
    assert len(b) == 20
