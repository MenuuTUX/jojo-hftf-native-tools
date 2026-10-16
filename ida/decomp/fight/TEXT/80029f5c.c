// sub_80029F5C
int __fastcall sub_80029F5C(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 3) + 1;
  *(_BYTE *)(a1 + 3) = result;
  return result;
}

