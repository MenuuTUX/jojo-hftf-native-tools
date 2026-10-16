// sub_800F59E8
int __fastcall sub_800F59E8(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int result; // $v0
  unsigned int v5; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  *(_DWORD *)(a1 + 116) = dword_800FCBCC;
  *(_DWORD *)(a1 + 124) = dword_800FCBD0;
  if ( v2 != 0 )
  {
    *(_DWORD *)(a1 + 112) = dword_800FCBC4;
    v3 = dword_800FCBC8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -dword_800FCBC4;
    v3 = -dword_800FCBC8;
  }
  *(_DWORD *)(a1 + 120) = v3;
  result = 2;
  if ( *(_BYTE *)(a1 + 396) == 2 )
  {
    v5 = *(_DWORD *)(a1 + 120);
    *(int *)(a1 + 112) /= -2;
    *(_DWORD *)(a1 + 120) = (int)v5 / -2;
    return v5 >> 31;
  }
  return result;
}

