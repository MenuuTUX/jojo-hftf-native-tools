// sub_800E3824
int __fastcall sub_800E3824(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  ++*(_BYTE *)(a1 + 7);
  *(_BYTE *)(v1 + 411) = 63;
  *(_BYTE *)(a1 + 411) = 63;
  return sub_800268BC(a1, off_800E9FD0);
}

