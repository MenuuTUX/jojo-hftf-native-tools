// sub_800F8320
int __fastcall sub_800F8320(int a1)
{
  int v1; // $v0

  v1 = *(unsigned __int8 *)(a1 + 502);
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  if ( v1 != 0 )
  {
    *(_DWORD *)(a1 + 112) = 393216;
    *(_DWORD *)(a1 + 120) = -12288;
    return -12288;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -393216;
    *(_DWORD *)(a1 + 120) = 12288;
    return 12288;
  }
}

