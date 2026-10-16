// sub_800FCEF4
int __fastcall sub_800FCEF4(int a1)
{
  int v1; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 507) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v1 + 517) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  return sub_800FCF30(a1);
}

