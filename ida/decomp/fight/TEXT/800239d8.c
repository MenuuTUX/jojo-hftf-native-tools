// sub_800239D8
int __fastcall sub_800239D8(int a1)
{
  char v1; // $s0

  v1 = a1;
  if ( a1 != 0 )
    SsSetMono();
  else
    SsSetStereo();
  return sub_800173BC(v1);
}

