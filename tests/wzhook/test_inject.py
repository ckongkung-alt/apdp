import subprocess, hashlib, os, shutil, sys

def sha(path):
    return hashlib.sha256(open(path,"rb").read()).hexdigest()

def test_inject_idempotent():
    """Running inject twice should produce identical kgth both times."""
    r1 = subprocess.run([sys.executable, "scripts/inject_dylib.py"],
                        capture_output=True, cwd="C:/Users/cruzl/rea-work/wizard")
    assert r1.returncode == 0, r1.stderr.decode()
    sha1 = sha("C:/Users/cruzl/rea-work/wizard/extracted/Payload/kgth.app/kgth")
    r2 = subprocess.run([sys.executable, "scripts/inject_dylib.py"],
                        capture_output=True, cwd="C:/Users/cruzl/rea-work/wizard")
    assert r2.returncode == 0, r2.stderr.decode()
    sha2 = sha("C:/Users/cruzl/rea-work/wizard/extracted/Payload/kgth.app/kgth")
    assert sha1 == sha2, f"second inject changed kgth: {sha1} → {sha2}"

def test_wzhook_lc_present():
    kgth = open("C:/Users/cruzl/rea-work/wizard/extracted/Payload/kgth.app/kgth","rb").read()
    assert b"WZHook.framework/WZHook" in kgth, "LC_LOAD_DYLIB for WZHook missing"
