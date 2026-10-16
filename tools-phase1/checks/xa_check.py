import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '../..'))   # repo root
import sys
sys.path.insert(0, _REPO + '/tools-phase1/audio_compare')
sys.path.insert(0, _REPO + '/tools-phase1')
import xa_compare
xa_compare.BIN = _REPO + '/JoJoPS1/build-gpu/JoJoPS1'
sys.argv = ['xa_compare.py'] + sys.argv[1:]
xa_compare.main()
