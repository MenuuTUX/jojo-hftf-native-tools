// sub_800FA614
int __fastcall sub_800FA614(int a1)
{
  _BYTE *v1; // $v1

  v1 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v1[507] = 0;
  v1[517] = 0;
  *(_BYTE *)(a1 + 1) = 0;
  v1[1] = 1;
  *v1 = 1;
  return 1;
}

