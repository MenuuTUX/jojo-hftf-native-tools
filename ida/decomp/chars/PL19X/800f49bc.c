// sub_800F49BC
int __fastcall sub_800F49BC(int a1)
{
  __int16 *v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800BB2A4(a1, 1);
    sub_800BB30C(a1);
    v2 = off_800F9838[0];
  }
  else
  {
    sub_800BB2A4(a1, 0);
    sub_800BB30C(a1);
    v2 = off_800F9824[0];
  }
  return sub_800268BC(a1, (int)v2);
}

