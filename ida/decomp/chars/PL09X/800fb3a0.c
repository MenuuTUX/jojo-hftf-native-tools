// sub_800FB3A0
char *__fastcall sub_800FB3A0(int a1, int a2)
{
  *(_DWORD *)(a1 + 264) = a2;
  *(_BYTE *)(a1 + 313) = 2;
  *(_DWORD *)(a2 + 264) = a1;
  *(_BYTE *)(a2 + 262) = *(_BYTE *)(a1 + 11);
  sub_800AB064(a1, a2);
  sub_800BC7C8(a1);
  sub_800FB630(a1, a2);
  return sub_800C6F04(a2);
}

