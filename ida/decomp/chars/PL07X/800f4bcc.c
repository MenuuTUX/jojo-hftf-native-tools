// sub_800F4BCC
int __fastcall sub_800F4BCC(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = -524288;
  *(_DWORD *)(a1 + 120) = 0x8000;
  if ( v2 != 0 )
  {
    *(_DWORD *)(a1 + 112) = 0x80000;
    *(_DWORD *)(a1 + 120) = -32768;
  }
  *(_BYTE *)(a1 + 7) = 1;
  sub_800BB2A4(a1, 23);
  sub_80024104(a1, 262);
  sub_800BB30C(a1);
  return sub_800268BC(a1, off_800FB1E0);
}

