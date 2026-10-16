// sub_800F7C80
int __fastcall sub_800F7C80(int a1)
{
  int v2; // $s0
  unsigned __int16 v3; // $v0
  int v4; // $a1
  int v5; // $a0
  __int16 v6; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800F7A0C(a1);
  if ( *(_BYTE *)(v2 + 513) != 0 )
  {
    if ( v3 >= 0x24u )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800FA2C0(a1, 2);
      v4 = off_800FFC08;
      return sub_800268BC(a1, v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 5);
    sub_800268BC(a1, off_800FFBB4);
    v5 = a1;
    v6 = 281;
  }
  else
  {
    if ( v3 >= 0x5Au )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800FA2C0(a1, 2);
      v4 = off_800FF840;
      return sub_800268BC(a1, v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 2);
    sub_800268BC(a1, (int)off_800FF764);
    v5 = a1;
    v6 = 271;
  }
  sub_80024104(v5, v6);
  return sub_800BB30C(a1);
}

