// sub_8004B0DC
void __fastcall sub_8004B0DC(char a1, char *a2)
{
  int v3; // $v0
  bool v4; // dc
  char *v5; // $v0
  char v6; // $a1
  char v7; // $v1

  if ( a1 == 5 )
  {
    v5 = a2;
  }
  else
  {
    v3 = dword_80063174[(unsigned __int8)byte_800630A4] - 1;
    v4 = v3 < 0;
    v5 = &a2[v3];
    if ( v4 )
      return;
  }
  v6 = *v5;
  v7 = *v5;
  LOBYTE(dword_800630D4) = (unsigned __int8)*v5 >> 7;
  BYTE1(dword_800630D4) = (v7 & 0x40) != 0;
  BYTE2(dword_800630D4) = (v7 & 0x20) != 0;
  HIBYTE(dword_800630D4) = (v7 & 2) != 0;
  byte_800630B8 = v6;
  sub_8004B26C(&dword_800630B0, a2);
}

