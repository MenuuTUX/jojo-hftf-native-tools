// sub_800E54EC
int __fastcall sub_800E54EC(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 5);
  *(_BYTE *)(a1 + 354) = 0;
  result = v1 + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

