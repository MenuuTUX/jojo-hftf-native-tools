// sub_800E033C
int __fastcall sub_800E033C(int a1)
{
  unsigned __int16 v2; // $a1

  if ( *(_BYTE *)(a1 + 507) == 2 )
    return sub_800268BC(a1, (int)off_800EA930);
  v2 = 23;
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 = 24;
  return sub_800B4AD0(a1, v2);
}

