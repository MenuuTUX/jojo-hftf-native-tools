// sub_800F7450
int __fastcall sub_800F7450(int a1)
{
  char v2; // $a0
  int result; // $v0

  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, off_800FE430);
  sub_800F8EAC(a1, 108, 15, 13);
  v2 = *(_BYTE *)(a1 + 310);
  *(_WORD *)(a1 + 12) = 0;
  result = sub_80025548(v2 + 4, 1, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

