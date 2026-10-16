// sub_800E0278
int __fastcall sub_800E0278(int a1)
{
  int result; // $v0
  unsigned __int16 v2; // $a1

  result = 2;
  if ( *(_BYTE *)(a1 + 507) != 2 )
  {
    v2 = 23;
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v2 = 24;
    return sub_800B4AD0(a1, v2);
  }
  return result;
}

