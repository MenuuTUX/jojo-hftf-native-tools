// sub_800F4DE0
int __fastcall sub_800F4DE0(int a1)
{
  int v2; // $v0

  v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 1);
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 128) = a1;
  sub_80024104(a1, 272);
  sub_800BB2A4(a1, 10);
  sub_800BB30C(a1);
  return sub_800268BC(a1, off_800F9868);
}

