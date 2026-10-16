// sub_80038748
int __fastcall sub_80038748(char a1)
{
  *(_DWORD *)dword_8005C1F8 = 268435463;
  if ( (*(_DWORD *)dword_8005C1F4 & 0xFFFFFF) == 2 )
  {
    if ( (a1 & 8) != 0 )
    {
      *(_DWORD *)dword_8005C1F8 = 150994945;
      return 2;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *(_DWORD *)dword_8005C1F4 = *(_DWORD *)dword_8005C1F8 & 0x2FFF | 0xE1001000;
    return 0;
  }
}

