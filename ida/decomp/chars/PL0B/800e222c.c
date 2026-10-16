// sub_800E222C
int __fastcall sub_800E222C(int a1)
{
  int v1; // $v1
  unsigned __int16 v2; // $a1

  *(_WORD *)(a1 + 12) = 30;
  v1 = *(unsigned __int8 *)(a1 + 507);
  ++*(_BYTE *)(a1 + 8);
  v2 = 48;
  if ( v1 == 0 )
    v2 = 0;
  return sub_800B4AD0(a1, v2);
}

