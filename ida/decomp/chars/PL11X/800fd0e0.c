// sub_800FD0E0
unsigned int __fastcall sub_800FD0E0(int a1)
{
  unsigned int result; // $v0

  result = 63 * *(unsigned __int8 *)(a1 + 78);
  *(_WORD *)(a1 + 238) = result / 0x58;
  *(_WORD *)(a1 + 240) = result / 0x58;
  return result;
}

