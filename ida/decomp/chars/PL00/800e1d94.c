// sub_800E1D94
int __fastcall sub_800E1D94(int a1)
{
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 << 16 == 0 )
      sub_800B28AC(a1);
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 60;
    sub_80024104(a1, 282);
    return sub_800268BC(a1, off_800E8078);
  }
}

