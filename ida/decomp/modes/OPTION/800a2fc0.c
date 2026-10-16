// sub_800A2FC0
BOOL __fastcall sub_800A2FC0(int a1, int a2)
{
  char v3; // $v0

  byte_8006D1E0 = 0;
  byte_800959E4 = 0;
  ((void (*)(void))byte_800A36D0)();
  v3 = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a2 + 8) = 40;
  *(_BYTE *)(a2 + 1) = v3 + 1;
  sub_8002DBE8();
  return sub_8002DC0C();
}

