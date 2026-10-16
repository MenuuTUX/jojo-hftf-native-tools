// sub_800E9934
int __fastcall sub_800E9934(int a1)
{
  int result; // $v0

  *(_WORD *)(a1 + 238) = 31;
  *(_WORD *)(a1 + 240) = 31;
  *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800EA608 + (sub_80025BF8() & 7)) << 8;
  *(_DWORD *)(a1 + 116) = *((__int16 *)dword_800EA618 + (sub_80025BF8() & 7)) << 8;
  sub_800268BC(a1, (int)off_800ED6F4);
  result = *(unsigned __int16 *)(a1 + 16) + *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

