// sub_800B6A30
int __fastcall sub_800B6A30(int a1, int a2)
{
  int v3; // $v1

  sub_800B7260(a1, a2);
  v3 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 528) = 1;
  if ( v3 != 0 )
    sub_800C1F38(a1);
  else
    sub_800AF7EC(a1);
  return 0;
}

