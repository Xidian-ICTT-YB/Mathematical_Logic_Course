"""Project inputs and generated output paths shared by the experiment scripts."""
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent
TMP = (ROOT / '.lingling-tmp').resolve()
if not TMP.is_relative_to(ROOT) or TMP == ROOT:
    raise ValueError('Temporary directory must be inside the project directory')
HEADER = ROOT / 'vendor/openharmony/kernel/include/los_list.h'
