// sub_800E0BDC
int __fastcall sub_800E0BDC(int a1)
{
  int v1; // $v0
  int v2; // $a2
  int result; // $v0
  int v4; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  v2 = *(char *)(v1 + 2);
  result = 1;
  if ( v2 == 1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 232) = 1;
    return v4 + 1;
  }
  return result;
}

