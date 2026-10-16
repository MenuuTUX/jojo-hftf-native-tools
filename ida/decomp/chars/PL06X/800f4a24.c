// sub_800F4A24
int __fastcall sub_800F4A24(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v1
  int v5; // $v1

  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    *(_BYTE *)(a1 + 397) = 1;
    *(_DWORD *)(a1 + 120) = -32768;
    v3 = *(unsigned __int8 *)(a1 + 8);
    *(_DWORD *)(a1 + 112) = 753664;
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 611) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    result = v3 + 1;
    *(_BYTE *)(a1 + 8) = result;
    if ( v4 == 0 )
    {
      result = -*(_DWORD *)(a1 + 112);
      v5 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = result;
      *(_DWORD *)(a1 + 120) = v5;
    }
  }
  return result;
}

