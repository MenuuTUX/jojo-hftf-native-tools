// sub_800E7938
int __fastcall sub_800E7938(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  __int16 v6; // $a1
  int v7; // kr00_4

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    result = 35;
    if ( *(__int16 *)(a1 + 110) < 35 )
    {
      v6 = *(_WORD *)(a1 + 14);
      *(_WORD *)(a1 + 110) = 35;
      if ( v6 >= 2 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
      else
      {
        v7 = 3 * *(_DWORD *)(a1 + 116);
        *(_WORD *)(a1 + 14) = v6 + 1;
        *(_DWORD *)(a1 + 116) = v7 / -5;
        return v7 / -5;
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(v2 + 77) == 1 )
    {
      sub_80026AFC(a1);
      *(_BYTE *)(v2 + 77) = 0;
    }
    result = 15;
    if ( *(_BYTE *)(a1 + 77) == 15 )
    {
      v4 = *(_BYTE *)(a1 + 6);
      *(_DWORD *)(a1 + 12) = 160;
      *(_BYTE *)(a1 + 6) = v4 + 1;
      v5 = -131072;
      if ( *(_BYTE *)(v2 + 11) == 0 )
        v5 = 0x10000;
      *(_DWORD *)(a1 + 112) = v5 | 0x8000;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 0x20000;
      *(_DWORD *)(a1 + 124) = -10240;
      return -10240;
    }
  }
  return result;
}

