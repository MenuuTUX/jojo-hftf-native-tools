// sub_800DF310
int __fastcall sub_800DF310(_BYTE *a1)
{
  int result; // $v0

  if ( a1[513] == 0 )
    return off_800EA6E4[(unsigned __int8)a1[519]]();
  sub_80024104((int)a1, 311);
  sub_800BB2A4((int)a1, 53);
  sub_800268BC((int)a1, off_800EAEA0);
  result = sub_80025548(a1[310] + 4, 2, 9);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = 0;
  }
  return result;
}

