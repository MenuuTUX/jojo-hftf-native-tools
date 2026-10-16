// sub_800E0BB4
int __fastcall sub_800E0BB4(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
    v1 = off_800E74FC;
  else
    v1 = off_800E74F0;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

