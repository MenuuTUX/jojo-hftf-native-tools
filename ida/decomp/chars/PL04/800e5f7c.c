// sub_800E5F7C
int __fastcall sub_800E5F7C(int a1)
{
  int v1; // $s0

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  *(_WORD *)(v1 + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(v1 + 110) = *(_WORD *)(a1 + 110);
  sub_800E4E14(a1);
  sub_800268BC(v1, (int)off_800EA908);
  return sub_800AF7EC(v1);
}

