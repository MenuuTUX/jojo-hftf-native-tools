// sub_80031434
int __fastcall sub_80031434(_BYTE *a1, int a2)
{
  char v3; // $v0

  byte_800959E4 = 0;
  sub_80031AEC(a1);
  v3 = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a2 + 8) = 40;
  *(_BYTE *)(a2 + 1) = v3 + 1;
  sub_8002DBE8();
  sub_8002DC0C();
  return sub_80025548(0, 32, 2);
}

