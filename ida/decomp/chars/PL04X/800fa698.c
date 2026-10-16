// sub_800FA698
int __fastcall sub_800FA698(int a1)
{
  _BYTE *v2; // $v1
  int *v3; // $a1

  ++*(_BYTE *)(a1 + 8);
  v2 = *(_BYTE **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    *(_BYTE *)(a1 + 502) = v2[502];
    *(_BYTE *)(a1 + 11) = v2[11];
    sub_80024104(a1, 289);
    v3 = (int *)off_80100830;
  }
  else
  {
    *v2 = 0;
    v2[1] = 0;
    v3 = (int *)off_8010076C;
  }
  sub_800268BC(a1, (int)v3);
  return sub_800F7688(a1, 120, 0xBu, 0x14u);
}

