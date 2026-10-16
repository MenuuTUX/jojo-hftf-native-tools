// sub_80014C34
int __fastcall sub_80014C34(int a1)
{
  char v2; // $v0
  bool v3; // dc
  int result; // $v0
  char v5; // $v0
  int v6; // $v1

  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    result = *(_DWORD *)(a1 + 16) & 0xA000;
    if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
    {
      sub_8002438C(138);
      *(_BYTE *)dword_80077E88 = 4;
      if ( *(_BYTE *)(a1 + 27) != 0 )
      {
        *(_BYTE *)(a1 + 1) = -1;
        return sub_800155B4((_BYTE *)a1);
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 2) + 1;
        *(_BYTE *)(a1 + 2) = result;
      }
    }
    else if ( result != 0 )
    {
      sub_8002438C(137);
      v6 = *(unsigned __int8 *)(a1 + 27);
      *(_BYTE *)(a1 + 27) = 1 - v6;
      return 1 - v6;
    }
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 33) - 1;
    *(_BYTE *)(a1 + 33) = v2;
    v3 = v2 != 0;
    result = 5;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 30) = 5;
      sub_80015BBC(a1);
      v5 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 27) = 1;
      *(_BYTE *)(a1 + 5) = v5 + 1;
      result = sub_80025548(0, 49, 5);
      dword_80077E88 = result;
      *(_BYTE *)(result + 4) = 2;
    }
  }
  return result;
}

