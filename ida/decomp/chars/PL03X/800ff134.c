// sub_800FF134
int __fastcall sub_800FF134(int a1)
{
  int result; // $v0

  *(_WORD *)(a1 + 238) = 31;
  *(_WORD *)(a1 + 240) = 31;
  *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800FFE08 + (sub_80025BF8() & 7)) << 8;
  *(_DWORD *)(a1 + 116) = *((__int16 *)dword_800FFE18 + (sub_80025BF8() & 7)) << 8;
  sub_800268BC(a1, (int)off_80102EF4);
  result = *(unsigned __int16 *)(a1 + 16) + *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

