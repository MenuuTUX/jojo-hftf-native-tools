// sub_800A3FD4
int __fastcall sub_800A3FD4(_BYTE *a1, int a2)
{
  sub_800294C4(a1);
  if ( a1[31] != 0 )
    goto LABEL_5;
  if ( sub_800A4D78(a1, a2) == 0 )
  {
    sub_800A533C();
    sub_800A789C();
LABEL_5:
    sub_800299FC((int)&dword_80066CD8);
    ((void (*)(void))loc_800A7F4C)();
    return sub_8001F0A8();
  }
  sub_800A4DC0(a1, a2);
  sub_800A4DE4(a1, a2);
  sub_800A4E3C(a1, a2);
  sub_800A4CD4(a1, a2);
  *(_BYTE *)(a2 + 30) = 1;
  *(_BYTE *)(a2 + 48) = 1;
  sub_800A533C();
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  return sub_8001F0A8();
}

