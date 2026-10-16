// sub_8003525C
int __fastcall sub_8003525C(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 20);
  *(_BYTE *)(a1 + 31) = 3;
  result = v1 + 1;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}

