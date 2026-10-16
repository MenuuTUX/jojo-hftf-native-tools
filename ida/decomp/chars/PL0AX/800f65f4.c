// sub_800F65F4
int __fastcall sub_800F65F4(int a1)
{
  int v2; // $v0
  int result; // $v0

  sub_800268BC(a1, off_800FFA40);
  v2 = *(unsigned __int8 *)(a1 + 7);
  *(_BYTE *)(a1 + 396) = 0;
  result = v2 + 1;
  *(_BYTE *)(a1 + 7) = result;
  return result;
}

