// sub_80013D70
int __fastcall sub_80013D70(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 2) + 1;
  *(_BYTE *)(a1 + 2) = result;
  return result;
}

