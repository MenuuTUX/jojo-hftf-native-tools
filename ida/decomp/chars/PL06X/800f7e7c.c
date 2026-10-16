// sub_800F7E7C
int __fastcall sub_800F7E7C(int a1)
{
  int v2; // $s0
  unsigned __int16 v3; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800F7A0C(a1);
  if ( *(_BYTE *)(v2 + 513) != 0 )
  {
    if ( v3 >= 0x64u )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800FA2C0(a1, 4);
      v4 = (int *)off_800FFC0C;
      return sub_800268BC(a1, (int)v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 48);
    sub_800268BC(a1, off_800FFBC8);
  }
  else
  {
    if ( v3 >= 0x5Bu )
    {
      *(_BYTE *)(a1 + 402) = 0;
      sub_800FA2C0(a1, 4);
      v4 = (int *)off_800FF844;
      return sub_800268BC(a1, (int)v4);
    }
    *(_BYTE *)(a1 + 402) = 1;
    sub_800BB2A4(a1, 30);
    sub_800268BC(a1, (int)off_800FF77C);
    sub_80024104(a1, 273);
  }
  return sub_800BB30C(a1);
}

