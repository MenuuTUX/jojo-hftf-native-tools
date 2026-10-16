// sub_800E1C50
int __fastcall sub_800E1C50(int a1)
{
  char v2; // $a0
  int result; // $v0

  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, off_800E8C30);
  sub_800E36AC(a1, 108, 15, 13);
  v2 = *(_BYTE *)(a1 + 310);
  *(_WORD *)(a1 + 12) = 0;
  result = sub_80025548(v2 + 4, 1, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

