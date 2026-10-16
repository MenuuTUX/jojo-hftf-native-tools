// sub_800F96A8
int __fastcall sub_800F96A8(int a1)
{
  int v2; // $s1
  __int16 v3; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 23;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + (unsigned __int8)sub_80025BF8() - 128;
  LOBYTE(result) = sub_80025BF8();
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  result = (unsigned __int8)result;
  *(_WORD *)(a1 + 16) = 181;
  *(_WORD *)(a1 + 110) = v3 + (unsigned __int8)result;
  return result;
}

