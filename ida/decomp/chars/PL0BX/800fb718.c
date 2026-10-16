// sub_800FB718
int __fastcall sub_800FB718(int a1)
{
  int v2; // $v0
  char v3; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 == 0 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 120;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    sub_80024104(a1, 285);
  }
  return sub_80026A04(a1);
}

