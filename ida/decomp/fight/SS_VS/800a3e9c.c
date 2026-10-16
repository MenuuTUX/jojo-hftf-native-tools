// sub_800A3E9C
int __fastcall sub_800A3E9C(_BYTE *a1, int a2)
{
  sub_800294C4(a1);
  if ( a1[31] != 0 )
    goto LABEL_5;
  if ( sub_800A47E4(a1, a2) == 0 )
  {
    sub_800A789C();
    sub_800A57F0(0, 0x4000000);
    sub_800A57F0(0, 1024);
    sub_800A57F0(0, 2048);
    sub_800A57F0(0, 512);
LABEL_5:
    sub_800299FC((int)&dword_80066CD8);
    ((void (*)(void))loc_800A7F4C)();
    return sub_8001F0A8();
  }
  sub_800A482C(a1, a2);
  sub_800A489C(a1, a2);
  sub_800A4BFC(a1, a2);
  sub_800A5A60(0, -1);
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  return sub_8001F0A8();
}

