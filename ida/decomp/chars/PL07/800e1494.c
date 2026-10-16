// sub_800E1494
int __fastcall sub_800E1494(_BYTE *a1)
{
  int v2; // $v1
  int v3; // $a1

  v2 = (unsigned __int8)a1[519];
  a1[598] = 10;
  a1[8] = 0;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      sub_800BB2A4((int)a1, 3);
      v3 = off_800E8B04;
    }
    else
    {
      a1[8] = 1;
      sub_800BB2A4((int)a1, 42);
      v3 = off_800E8B00;
    }
  }
  else
  {
    sub_800BB2A4((int)a1, 56);
    v3 = off_800E8B04;
  }
  sub_800268BC((int)a1, v3);
  return sub_800BB30C((int)a1);
}

