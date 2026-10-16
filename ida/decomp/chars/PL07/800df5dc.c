// sub_800DF5DC
int __fastcall sub_800DF5DC(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1

  v2 = *(unsigned __int8 *)(a1 + 610);
  *(_BYTE *)(a1 + 598) = 18;
  *(_BYTE *)(a1 + 7) = 0;
  if ( v2 != 0 )
  {
    *(_DWORD *)(a1 + 112) = -393216;
    v3 = 0x4000;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 393216;
    v3 = -16384;
  }
  *(_DWORD *)(a1 + 120) = v3;
  if ( *(_BYTE *)(a1 + 502) == 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  ((void (__fastcall *)(int))off_800E548C[*(unsigned __int8 *)(a1 + 519)])(a1);
  return sub_800BB30C(a1);
}

