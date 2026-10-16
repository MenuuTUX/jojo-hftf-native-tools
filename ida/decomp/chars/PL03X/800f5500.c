// sub_800F5500
int __fastcall sub_800F5500(int a1)
{
  __int16 v2; // $a1

  v2 = 311;
  if ( *(_BYTE *)(a1 + 519) == 0 )
    v2 = 310;
  sub_80024104(a1, v2);
  return sub_800FE7EC(a1, 6, 0);
}

