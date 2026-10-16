// sub_800E5C9C
int __fastcall sub_800E5C9C(int a1)
{
  int v1; // $v0

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  if ( v1 << 16 != 0 )
    return sub_80026A04(a1);
  ++*(_BYTE *)(a1 + 8);
  return sub_800268BC(a1, off_800EB02C);
}

