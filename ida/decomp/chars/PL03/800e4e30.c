// sub_800E4E30
int __fastcall sub_800E4E30(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  v1 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 543) = 3;
  v2 = *(unsigned __int8 *)(a1 + 405);
  *(_BYTE *)(a1 + 8) = v1 + 1;
  if ( v2 == 1 )
  {
    v4 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = 2293760;
    v5 = -v4;
    if ( v4 > 0 )
      v5 = 3 - v4;
    *(_DWORD *)(a1 + 112) = v5 >> 2;
    *(_DWORD *)(a1 + 116) = 327680;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = -24576;
    return -24576;
  }
  else if ( v2 >= 2 )
  {
    result = 2228224;
    if ( v2 == 2 )
    {
      *(_DWORD *)(a1 + 108) = 2228224;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = -65536;
      *(_DWORD *)(a1 + 124) = -65536;
      return -65536;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 108) = 2293760;
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = -65536;
    return -65536;
  }
  return result;
}

