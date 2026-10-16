// sub_800DF18C
int __fastcall sub_800DF18C(unsigned __int8 *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[410] != 0 )
  {
    v1 = a1[8];
    if ( a1[610] != 0 )
      v2 = off_800E9674;
    else
      v2 = off_800E9668;
  }
  else
  {
    v1 = a1[8];
    if ( a1[610] != 0 )
      v2 = off_800E965C;
    else
      v2 = off_800E9650;
  }
  return v2[v1]();
}

