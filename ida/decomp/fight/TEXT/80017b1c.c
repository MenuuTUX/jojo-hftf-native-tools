// sub_80017B1C
int __fastcall sub_80017B1C(_BYTE *a1)
{
  if ( GsGetWorkBase() == 0 )
    a1[45] = 3;
  if ( a1[41] != 0 )
    a1[45] = 1;
  a1[60] = 2;
  return 2;
}

