// sub_800145E0
int __fastcall sub_800145E0(int a1)
{
  char v2; // $v0
  bool v3; // dc
  int result; // $v0
  char v5; // $v0
  char v6; // $v0
  int v7; // $v1

  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    result = *(_DWORD *)(a1 + 16) & 0xA000;
    if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
    {
      sub_8002438C(138);
      if ( *(_BYTE *)(a1 + 27) != 0 )
      {
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 22) = 1;
        *(_BYTE *)(a1 + 5) = 1;
        *(_BYTE *)(a1 + 33) = 1;
      }
      else
      {
        v6 = *(_BYTE *)(a1 + 3);
        *(_BYTE *)(a1 + 4) = 0;
        *(_BYTE *)(a1 + 3) = v6 + 1;
      }
      *(_BYTE *)dword_80077E88 = 4;
      return 4;
    }
    else if ( result != 0 )
    {
      sub_8002438C(137);
      v7 = *(unsigned __int8 *)(a1 + 27);
      *(_BYTE *)(a1 + 27) = 1 - v7;
      return 1 - v7;
    }
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 33) - 1;
    *(_BYTE *)(a1 + 33) = v2;
    v3 = v2 != 0;
    result = 2;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 24) = 2;
      v5 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 30) = 14;
      *(_BYTE *)(a1 + 5) = v5 + 1;
      sub_80015BBC(a1);
      dword_80077E88 = sub_80025548(0, 49, 5);
      *(_BYTE *)(dword_80077E88 + 4) = 1;
      return 1;
    }
  }
  return result;
}

