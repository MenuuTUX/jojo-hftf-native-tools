// sub_800F5180
int __fastcall sub_800F5180(_BYTE *a1)
{
  if ( a1[513] != 0 )
  {
    sub_800F54BC();
  }
  else if ( a1[508] == 1 )
  {
    ((void (__fastcall *)(_BYTE *))off_800FBDF8[(unsigned __int8)a1[519]])(a1);
  }
  else
  {
    sub_800BB2A4((int)a1, a1[519]);
    sub_800268BC((int)a1, (int)*(&off_800FC6AC + 6 * (unsigned __int8)a1[519]));
  }
  return sub_800BB30C((int)a1);
}

