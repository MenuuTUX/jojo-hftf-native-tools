// sub_800F78E8
int __fastcall sub_800F78E8(_WORD *a1, int a2, _WORD *a3)
{
  __int16 v5; // $s2
  __int16 v6; // $s3

  v5 = a1[235];
  v6 = a1[231] & ~a1[230];
  if ( (v5 & 0x40) == 0 || sub_800BAE00((int)a1, a2, (int)a3) == 0 || !sub_800BB16C((int)a1, a2) )
    return 0;
  sub_800BB1B8((int)a1, v5, v6);
  *a3 = 0;
  return 1;
}

