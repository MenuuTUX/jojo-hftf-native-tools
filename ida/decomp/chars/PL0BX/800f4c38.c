// sub_800F4C38
int __fastcall sub_800F4C38(int a1)
{
  int v2; // $a0
  __int16 v3; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800BB2A4(a1, 37);
    sub_800268BC(a1, (int)off_800FE604);
    v2 = a1;
    v3 = 305;
    goto LABEL_5;
  }
  sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 6);
  sub_800268BC(a1, (int)*(&off_800FE548 + *(unsigned __int8 *)(a1 + 519) + 7));
  v2 = a1;
  if ( *(_BYTE *)(a1 + 519) == 1 )
  {
    v3 = 272;
LABEL_5:
    sub_80024104(v2, v3);
  }
  return sub_800BB30C(a1);
}

