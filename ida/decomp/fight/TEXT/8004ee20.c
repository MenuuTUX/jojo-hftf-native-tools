// sub_8004EE20
int __fastcall sub_8004EE20(int a1)
{
  return 4 * ((*(unsigned __int8 *)(a1 + 227) + 1) >> 1)
       + ((5 * *(unsigned __int8 *)(a1 + 233) + 3) & 0xFFC)
       + 4
       + *(unsigned __int16 *)(a1 + 236);
}

