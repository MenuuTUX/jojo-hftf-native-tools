// SsSetTickMode
int __fastcall SsSetTickMode(int a1)
{
  int VideoMode; // $a0
  int result; // $v0

  VideoMode = GetVideoMode();
  if ( (a1 & 0x1000) != 0 )
  {
    dword_80062814 = 1;
    dword_80062810 = a1 & 0xFFF;
  }
  else
  {
    dword_80062814 = 0;
    dword_80062810 = a1;
  }
  result = dword_80062810 < 6;
  if ( dword_80062810 >= 6 )
  {
    dword_80097474 = dword_80062810;
  }
  else
  {
    switch ( dword_80062810 )
    {
      case 0:
        if ( VideoMode == 0 )
          goto LABEL_19;
        result = 60;
        if ( VideoMode != 1 )
          goto LABEL_20;
        goto LABEL_18;
      case 1:
        result = 60;
        dword_80097474 = 60;
        if ( VideoMode == 0 )
          result = 5;
        goto LABEL_10;
      case 2:
        dword_80097474 = 240;
        return 240;
      case 3:
        dword_80097474 = 120;
        return 120;
      case 4:
        dword_80097474 = 50;
        result = 5;
        if ( VideoMode == 1 )
LABEL_10:
          dword_80062810 = result;
        else
          dword_80062810 = 50;
        return result;
      case 5:
        if ( VideoMode == 0 )
          goto LABEL_19;
        result = 60;
        if ( VideoMode != 1 )
          goto LABEL_20;
LABEL_18:
        dword_80097474 = 50;
        result = 50;
        break;
      default:
LABEL_19:
        result = 60;
LABEL_20:
        dword_80097474 = 60;
        break;
    }
  }
  return result;
}

