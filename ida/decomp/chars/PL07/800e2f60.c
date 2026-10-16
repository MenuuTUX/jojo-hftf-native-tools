// sub_800E2F60
int __fastcall sub_800E2F60(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $a0
  int v8; // $a1
  int v9; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
LABEL_8:
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 11) = v4 != 0;
      sub_800C7194(v3, 1u, 0);
      v5 = dword_800DF0BC[0];
      v6 = dword_800DF0BC[1];
      v7 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 112) = dword_800DF0BC[0];
      *(_DWORD *)(a1 + 120) = v6;
      if ( v7 == 0 )
      {
        *(_DWORD *)(a1 + 112) = -v5;
        *(_DWORD *)(a1 + 120) = -v6;
      }
    }
    goto LABEL_18;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      goto LABEL_18;
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 275);
    sub_800BB2A4(a1, 38);
    sub_800BB30C(a1);
    sub_800268BC(a1, off_800E8AD8);
    goto LABEL_8;
  }
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v8 = *(_DWORD *)(a1 + 112);
    if ( v8 != 0 )
    {
      v9 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v8;
      *(_DWORD *)(a1 + 112) = v9;
    }
    if ( *(char *)(a1 + 77) == -1 )
      sub_800C1F38(a1);
  }
LABEL_18:
  result = *(unsigned __int8 *)(a1 + 313);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    result = 1;
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      *(_WORD *)(a1 + 14) = 1;
      return sub_8002B450(4, 2);
    }
  }
  return result;
}

