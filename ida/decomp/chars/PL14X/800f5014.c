// sub_800F5014
int __fastcall sub_800F5014(int a1)
{
  __int16 *v2; // $a1
  __int16 v3; // $a1

  if ( *(_BYTE *)(a1 + 518) != 0 )
  {
    sub_80024104(a1, 305);
    sub_800BB2A4(a1, 20);
    v2 = off_800FE830;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 519) == 2 )
      v3 = 306;
    else
      v3 = 305;
    sub_80024104(a1, v3);
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 17);
    v2 = (__int16 *)*(&off_800FE824 + *(unsigned __int8 *)(a1 + 519));
  }
  return sub_800268BC(a1, (int)v2);
}

