// sub_800E5AE0
int __fastcall sub_800E5AE0(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  int v4; // $v1
  int v5; // $a1
  int result; // $v0

  *(_BYTE *)(a1 + 50) = 41;
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 169;
  if ( *(_BYTE *)(a1 + 256) != 0 )
    v3 = 193;
  *(_WORD *)(a1 + 30) = v3;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  if ( v4 != 0 )
  {
    *(_BYTE *)(a1 + 6) = 8;
    *(_WORD *)(a1 + 110) = 259;
    *(_DWORD *)(a1 + 124) = -8192;
    *(_DWORD *)(a1 + 116) = 0;
    v5 = off_800E7B98;
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 0;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 4;
    v5 = off_800E7B58;
  }
  result = sub_800268BC(a1, v5);
  *(_DWORD *)(v2 + 128) = a1;
  return result;
}

