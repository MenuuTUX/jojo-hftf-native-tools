// sub_800F8448
int __fastcall sub_800F8448(int a1)
{
  int v1; // $v0

  v1 = *(unsigned __int8 *)(a1 + 502);
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  if ( v1 != 0 )
  {
    *(_DWORD *)(a1 + 112) = 0x80000;
    *(_DWORD *)(a1 + 120) = -16384;
    return -16384;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -524288;
    *(_DWORD *)(a1 + 120) = 0x4000;
    return 0x4000;
  }
}

