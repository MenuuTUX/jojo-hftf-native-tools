// sub_80014268
int __fastcall sub_80014268(int a1)
{
  int result; // $v0
  char v3; // $v0

  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 5) == 1 )
    {
      result = *(_DWORD *)(a1 + 16) & 0xA000;
      if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
      {
        if ( *(_BYTE *)(a1 + 27) != 0 )
        {
          sub_8002438C(138);
          *(_BYTE *)(a1 + 1) = -1;
          *(_BYTE *)(a1 + 24) = 1;
          *(_BYTE *)(a1 + 22) = 1;
          *(_BYTE *)(a1 + 5) = 1;
          *(_BYTE *)(a1 + 33) = 1;
          *(_BYTE *)dword_80077E88 = 4;
        }
        else
        {
          sub_8002438C(138);
          v3 = *(_BYTE *)(a1 + 2);
          *(_BYTE *)(a1 + 5) = 0;
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 2) = v3 + 1;
          dword_80055E60 = 0;
          *(_BYTE *)dword_80077E88 = 4;
          *(_BYTE *)(a1 + 21) = 0;
        }
        return 4;
      }
      else if ( result != 0 )
      {
        sub_8002438C(137);
        result = 1 - *(unsigned __int8 *)(a1 + 27);
        *(_BYTE *)(a1 + 27) = result;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 1;
    result = sub_80025548(0, 49, 5);
    dword_80077E88 = result;
    *(_BYTE *)(result + 4) = 1;
  }
  return result;
}

