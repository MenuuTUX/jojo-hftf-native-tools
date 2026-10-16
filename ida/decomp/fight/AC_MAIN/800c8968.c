// sub_800C8968
int __fastcall sub_800C8968(int a1)
{
  int v2; // $v1
  char v3; // $v0
  char v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1

  v2 = *(_DWORD *)(a1 + 192);
  *(_BYTE *)(a1 + 176) = -124;
  *(_BYTE *)(a1 + 184) = -96;
  *(_BYTE *)(a1 + 177) = 4;
  *(_WORD *)(a1 + 30) = 391;
  *(_WORD *)(a1 + 16) = 28;
  v3 = 40;
  if ( v2 > 0 )
    v3 = 24;
  *(_BYTE *)(a1 + 50) = v3;
  *(_WORD *)(a1 + 238) = 63 - (sub_80025BF8() & 0x1F);
  *(_WORD *)(a1 + 240) = 63 - (sub_80025BF8() & 0xF);
  v4 = sub_80025BF8();
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 126) = v4 & 7;
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(a1 + 112);
    if ( v6 >= 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( *(int *)(a1 + 112) > 0 )
  {
    v6 = *(_DWORD *)(a1 + 112);
LABEL_8:
    *(_DWORD *)(a1 + 112) = -v6;
  }
LABEL_9:
  *(_BYTE *)(a1 + 248) = sub_80026630(0, 0, *(_WORD *)(a1 + 114), *(_WORD *)(a1 + 118)) ^ 0x7F;
  v7 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = 16;
  v8 = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 112) = v7 >> 1;
  v9 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 192) = v8 >> 1;
  *(_DWORD *)(a1 + 116) = v9 >> 1;
  v10 = 128 - (sub_80025BF8() & 0x3F);
  *(_BYTE *)(a1 + 232) = v10;
  *(_BYTE *)(a1 + 228) = v10;
  *(_BYTE *)(a1 + 224) = v10;
  *(_WORD *)(a1 + 12) = 8;
  return 8;
}

