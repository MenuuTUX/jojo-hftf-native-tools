// sub_800E0134
int __fastcall sub_800E0134(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v1
  char v5; // $v0
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    sub_800BB708(a1);
    if ( sub_800B2738(a1) )
      return sub_800B2744(a1);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      if ( *(_WORD *)(v2 + 110) == 35 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800EA270);
        *(_DWORD *)(a1 + 116) = 0x80000;
        *(_DWORD *)(a1 + 124) = -32768;
        *(_DWORD *)(a1 + 120) = 0;
        v3 = 36864;
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v3 = -36864;
        *(_DWORD *)(a1 + 112) = v3;
      }
    }
    v4 = *(unsigned __int8 *)(a1 + 8);
    if ( v4 == 1 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      if ( *(_BYTE *)(v2 + 77) != 0 )
      {
        sub_800268BC(a1, (int)off_800EA228);
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v5 + 1;
      }
    }
    else if ( v4 == 2 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800268BC(a1, off_800EA22C);
      }
    }
    else if ( v4 == 3 && *(char *)(a1 + 77) == -1 )
    {
      sub_800AF7EC(a1);
    }
  }
  return sub_80026A04(a1);
}

