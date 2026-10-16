// sub_80036EA8
unsigned int __fastcall sub_80036EA8(int a1, __int16 *a2)
{
  unsigned int result; // $v0

  *(_BYTE *)(a1 + 3) = 2;
  result = sub_800374A0(*a2, a2[1]);
  *(_DWORD *)(a1 + 4) = result;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}

