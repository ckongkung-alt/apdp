import zipfile, hashlib, os

IPA = "work/WIZARD_nokey_v14.ipa"
AWSS3_MEMBER = "Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3"
WZHOOK_MEMBER = "Payload/kgth.app/Frameworks/WZHook.framework/WZHook"
AWSS3_SHA = "a8bad22cb8c9bd70a279fe5f48c9a360940a62b459c15aeac5a950e77ad21019"

def sha256(data): return hashlib.sha256(data).hexdigest()

def test_ipa_exists():
    assert os.path.exists(IPA), f"{IPA} not found — run build_v14.sh first"

def test_ipa_members():
    with zipfile.ZipFile(IPA) as z:
        names = z.namelist()
        assert AWSS3_MEMBER in names, "AWSS3 missing from IPA"
        assert WZHOOK_MEMBER in names, "WZHook missing from IPA"

def test_awss3_sha():
    with zipfile.ZipFile(IPA) as z:
        data = z.read(AWSS3_MEMBER)
    assert sha256(data) == AWSS3_SHA, f"AWSS3 sha mismatch: {sha256(data)}"

def test_wzhook_macho():
    with zipfile.ZipFile(IPA) as z:
        wz = z.read(WZHOOK_MEMBER)
    assert wz[:4] == b'\xcf\xfa\xed\xfe', "WZHook is not Mach-O arm64 (bad magic)"
    assert len(wz) > 1000, "WZHook too small"

def test_kgth_load_cmd():
    with zipfile.ZipFile(IPA) as z:
        kgth = z.read("Payload/kgth.app/kgth")
    assert b"WZHook.framework/WZHook" in kgth, "LC_LOAD_DYLIB for WZHook missing in kgth"
