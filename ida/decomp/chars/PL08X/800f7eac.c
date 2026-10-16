// sub_800F7EAC
int __fastcall sub_800F7EAC(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int v3; // $v1
  int result; // $v0
  int v5; // $v1

  v1 = *(unsigned __int8 *)(a1 + 396);
  *(_BYTE *)(a1 + 8) = 0;
  if ( v1 == 2 )
  {
    v2 = 22;
    *(_BYTE *)(a1 + 9) = 2;
  }
  else
  {
    *(_BYTE *)(a1 + 9) = 24;
    v2 = 40;
  }
  *(_WORD *)(a1 + 14) = v2;
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = 0x20000;
  result = -1024;
  *(_DWORD *)(a1 + 120) = -1024;
  if ( v3 == 0 )
  {
    result = -*(_DWORD *)(a1 + 112);
    v5 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v5;
  }
  return result;
}

