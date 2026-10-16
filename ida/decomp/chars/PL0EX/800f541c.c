// sub_800F541C
int __fastcall sub_800F541C(_BYTE *a1)
{
  a1[598] = 10;
  a1[7] = 0;
  sub_800BB600((int)a1, 0);
  if ( a1[519] == 2 )
    a1[8] = 1;
  sub_800BB2A4((int)a1, a1[519] + 9);
  sub_800BB30C((int)a1);
  return sub_800268BC((int)a1, (int)*(&off_800FC6AC + (unsigned __int8)a1[519] + 22));
}

