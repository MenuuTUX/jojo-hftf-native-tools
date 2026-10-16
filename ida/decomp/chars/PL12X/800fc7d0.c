// sub_800FC7D0
int __fastcall sub_800FC7D0(int a1)
{
  int v2; // $s1
  unsigned __int8 v3; // $v0
  int v4; // $v1
  int v5; // $a1
  int v6; // $v1
  int v7; // $v0
  int v8; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 16) = 8277;
  v3 = sub_80025BF8();
  *(_BYTE *)(a1 + 248) = v3;
  *(_DWORD *)(a1 + 112) = SLOWORD(dword_8005A300[v3]) << 8;
  v4 = *(__int16 *)((char *)dword_8005A300 + ((4 * v3) | 2));
  *(_DWORD *)(a1 + 192) = 491520;
  *(_DWORD *)(a1 + 196) = 30720;
  *(_DWORD *)(a1 + 116) = v4 << 8;
  v5 = sub_80025BF8() & 3;
  if ( v5 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 112) *= 2;
    v7 = *(_DWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 116) = 2 * v6;
    v8 = 2 * v7;
    v9 = 2 * *(_DWORD *)(a1 + 196);
LABEL_5:
    *(_DWORD *)(a1 + 192) = v8;
    *(_DWORD *)(a1 + 196) = v9;
    goto LABEL_6;
  }
  if ( v5 == 2 )
  {
    v10 = *(_DWORD *)(a1 + 116);
    *(int *)(a1 + 112) >>= 1;
    v11 = *(_DWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 116) = v10 >> 1;
    v8 = v11 >> 1;
    v9 = *(int *)(a1 + 196) >> 1;
    goto LABEL_5;
  }
LABEL_6:
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  result = *(unsigned __int16 *)(v2 + 110) + 38;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

