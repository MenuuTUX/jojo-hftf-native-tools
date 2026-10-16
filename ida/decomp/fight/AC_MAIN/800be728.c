// sub_800BE728
int __fastcall sub_800BE728(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  char v6; // $v1
  char v7; // $v0
  int result; // $v0
  char v9; // $v0
  int v10; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 263) = 1;
  if ( v2 == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 1;
    if ( v3 != 0 )
      v4 = -131072;
    else
      v4 = 0x20000;
    *(_DWORD *)(a1 + 112) = v4;
    *(_DWORD *)(a1 + 116) = 557056;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = -30720;
    sub_800B4AD0(a1, 8u);
  }
  v5 = *(unsigned __int8 *)(a1 + 8);
  if ( v5 == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 180) = 0;
      sub_800B428C((_DWORD *)a1);
    }
    else
    {
      v6 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v7 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v7 - 1;
      *(_WORD *)(a1 + 180) += v6;
    }
    return sub_80026A04(a1);
  }
  else if ( v5 == 2 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
    {
      v9 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v9 + 1;
      sub_80024564(a1);
      v10 = -131072;
      if ( *(_BYTE *)(a1 + 11) == 0 )
        v10 = 0x20000;
      *(_DWORD *)(a1 + 112) = v10;
      *(_DWORD *)(a1 + 116) = 0x40000;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 124) = -30720;
      return -30720;
    }
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80024564(a1);
      *(_WORD *)(a1 + 110) = 35;
      return sub_800AF7EC(a1);
    }
  }
  return result;
}

