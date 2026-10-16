// sub_800B5CF0
int __fastcall sub_800B5CF0(int a1, int a2)
{
  *(_WORD *)(a2 + 4) += *((char *)dword_800CB648 + (BYTE1(dword_800DAD10[40 * *(char *)(a1 + 310) + 29]) & 0x7F));
  return 1;
}

