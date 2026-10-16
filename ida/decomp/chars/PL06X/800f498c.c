// sub_800F498C
int __fastcall sub_800F498C(unsigned __int8 *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[410] != 0 )
  {
    v1 = a1[8];
    if ( a1[610] != 0 )
      v2 = off_800FEE74;
    else
      v2 = off_800FEE68;
  }
  else
  {
    v1 = a1[8];
    if ( a1[610] != 0 )
      v2 = off_800FEE5C;
    else
      v2 = off_800FEE50;
  }
  return v2[v1]();
}

