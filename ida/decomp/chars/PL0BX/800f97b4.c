// sub_800F97B4
int __fastcall sub_800F97B4(int a1)
{
  int v1; // $v0
  __int16 *v2; // $a1

  v1 = *(__int16 *)(a1 + 110);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  if ( v1 < 36 )
  {
    ++*(_BYTE *)(a1 + 7);
    v2 = off_80103EE8[0];
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 3;
    v2 = (__int16 *)off_80103EE4;
  }
  return sub_800268BC(a1, (int)v2);
}

