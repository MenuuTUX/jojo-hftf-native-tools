// sub_800DF8D4
int __fastcall sub_800DF8D4(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0

  v2 = 655360;
  v3 = *(unsigned __int8 *)(a1 + 610);
  *(_BYTE *)(a1 + 598) = 18;
  if ( v3 != 0 )
    v2 = -655360;
  v4 = *(unsigned __int8 *)(a1 + 610);
  v5 = -32768;
  *(_DWORD *)(a1 + 112) = v2;
  if ( v4 != 0 )
    v5 = 0x8000;
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = v5;
  if ( v6 == 0 )
  {
    v7 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = -v5;
    *(_DWORD *)(a1 + 112) = -v7;
  }
  *(_BYTE *)(a1 + 7) = 0;
  sub_800BB2A4(a1, 0);
  sub_80024104(a1, 274);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)off_800EA208);
}

