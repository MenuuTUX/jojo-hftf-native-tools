// sub_800E54C0
int __fastcall sub_800E54C0(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int v4; // $v1
  int v5; // $a0
  __int16 v6; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 1) = 1;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 50) = v3 - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v5 = -131072;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( v4 != 0 )
    v5 = 0x20000;
  *(_DWORD *)(a1 + 116) = 0x20000;
  *(_DWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 124) = -8192;
  v6 = 169;
  if ( *(_BYTE *)(v2 + 256) != 0 )
    v6 = 193;
  *(_WORD *)(a1 + 30) = v6;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v2 + 72);
  sub_800268BC(a1, off_800E7B7C);
  result = *(_DWORD *)(v2 + 128);
  *(_DWORD *)(a1 + 128) = result;
  return result;
}

