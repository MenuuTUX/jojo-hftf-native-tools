// sub_800FCC80
int __fastcall sub_800FCC80(int a1)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 20;
    sub_80024104(a1, 109);
    sub_800268BC(a1, (int)off_8010279C);
  }
  sub_80026A04(a1);
  return sub_800FCE74(a1);
}

