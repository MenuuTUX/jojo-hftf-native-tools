// sub_800F7934
int __fastcall sub_800F7934(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 598) = 10;
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(v2 + 112);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v2 + 120);
  sub_800BB2A4(a1, 74);
  sub_800BB30C(a1);
  return sub_800268BC(a1, off_80103D64);
}

