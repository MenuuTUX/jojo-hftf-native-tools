// sub_800F4D70
int __fastcall sub_800F4D70(int a1)
{
  int v2; // $v0

  v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 0);
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 128) = a1;
  sub_80024104(a1, 528);
  sub_800BB2A4(a1, 9);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)off_800F9864);
}

