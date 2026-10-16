// sub_800E74CC
int __fastcall sub_800E74CC(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 5) + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

