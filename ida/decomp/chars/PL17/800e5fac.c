// sub_800E5FAC
int __fastcall sub_800E5FAC(int a1)
{
  int v2; // $s1
  int v3; // $a0
  char v4; // $v0
  int v5; // $v1
  int v6; // $a0
  int v7; // $a1
  int v8; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
    --*(_WORD *)(a1 + 12);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 128);
    if ( *(__int16 *)(a1 + 110) < 35 )
    {
      sub_80024104(v3, 103);
      *(_WORD *)(a1 + 110) = 35;
      *(_WORD *)(a1 + 12) = 60;
      v4 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 50) = 40;
      *(_BYTE *)(a1 + 6) = v4 + 1;
      v5 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 15);
      if ( v5 != 0 )
      {
        *(_BYTE *)(v5 + 4) = 1;
        *(_DWORD *)(v5 + 128) = v2;
        *(_WORD *)(v5 + 106) = *(_WORD *)(a1 + 106);
      }
      sub_800268BC(a1, (int)off_800E7B80);
    }
    v6 = *(_DWORD *)(a1 + 116);
    v7 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    v8 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 116) = v6 + v7;
    *(_DWORD *)(a1 + 108) = v8 + v6;
  }
  return sub_80026A04(a1);
}

