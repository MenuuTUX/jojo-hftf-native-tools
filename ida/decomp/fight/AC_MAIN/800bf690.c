// sub_800BF690
int __fastcall sub_800BF690(int a1)
{
  char v1; // $v1
  int v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  char v6; // $v1
  int v7; // $v0
  int result; // $v0

  v1 = *(_BYTE *)(a1 + 330);
  if ( (v1 & 0x7Fu) >= 9 )
    *(_BYTE *)(a1 + 330) = (v1 & 0x80) + 9;
  v2 = *((char *)dword_800CBBF0 + *(unsigned __int8 *)(a1 + 329));
  v3 = *(unsigned __int8 *)(a1 + 262);
  *(_DWORD *)(a1 + 120) = 0;
  v4 = v2 << 16;
  *(_DWORD *)(a1 + 112) = v4;
  if ( v3 == 0 )
  {
    v5 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -v4;
    *(_DWORD *)(a1 + 120) = -v5;
  }
  v6 = *(_BYTE *)(a1 + 330);
  if ( v6 < 0 )
    v7 = -65536 * *((char *)dword_800CBC10 + 2 * (v6 & 0x7F));
  else
    v7 = *((char *)dword_800CBC10 + 2 * (v6 & 0x7F)) << 16;
  *(_DWORD *)(a1 + 116) = v7;
  result = *((char *)dword_800CBC10 + 2 * (*(_BYTE *)(a1 + 330) & 0x7F) + 1) << 8;
  *(_DWORD *)(a1 + 124) = result;
  return result;
}

