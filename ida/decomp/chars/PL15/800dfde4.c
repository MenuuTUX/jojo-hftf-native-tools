// sub_800DFDE4
int __fastcall sub_800DFDE4(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 519) == 2 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_8;
    v3 = 1;
    if ( *(char *)(a1 + 77) != -1 )
      goto LABEL_8;
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_8;
    v2 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v2;
    if ( v2 << 16 != 0 )
      goto LABEL_8;
    v3 = *(_BYTE *)(a1 + 8) + 1;
  }
  *(_BYTE *)(a1 + 8) = v3;
  sub_800268BC(a1, (int)off_800E1D20);
LABEL_8:
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

