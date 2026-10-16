// sub_800C94A0
int __fastcall sub_800C94A0(int a1)
{
  int v2; // $s4
  int v3; // $s3
  int *v4; // $s2
  int v5; // $s0
  char v6; // $v0
  _WORD *v7; // $a0
  __int16 v8; // $v1
  int result; // $v0

  *(_DWORD *)(a1 + 112) = (sub_80025BF8() & 0x1F) + 48;
  *(_DWORD *)(a1 + 120) = sub_80025BF8() & 3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = 0;
  v3 = 2;
  *(_BYTE *)(a1 + 248) = 22 * *(_BYTE *)(a1 + 4) - 8 + (sub_80025BF8() & 0xF);
  v4 = dword_800CC850;
  v5 = a1;
  *(_BYTE *)(a1 + 246) = -(sub_80025BF8() & 0x3F);
  do
  {
    ++v2;
    v6 = sub_80025BF8();
    v7 = (_WORD *)((char *)dword_800CC850 + v3);
    v3 += 4;
    v8 = *(_WORD *)v4++;
    *(_WORD *)(v5 + 208) = v8 + (v6 & 3) - 2;
    *(_WORD *)(v5 + 216) = *v7;
    v5 += 2;
  }
  while ( v2 < 3 );
  if ( (sub_80025BF8() & 1) != 0 )
  {
    *(_BYTE *)(a1 + 232) = -84;
    *(_BYTE *)(a1 + 233) = -84;
    result = 255;
    *(_BYTE *)(a1 + 224) = 44;
    *(_BYTE *)(a1 + 228) = 76;
    *(_BYTE *)(a1 + 225) = 44;
    *(_BYTE *)(a1 + 229) = 76;
  }
  else
  {
    result = 255;
    *(_BYTE *)(a1 + 233) = 0;
    *(_BYTE *)(a1 + 229) = 0;
    *(_BYTE *)(a1 + 225) = 0;
    *(_BYTE *)(a1 + 232) = 0;
    *(_BYTE *)(a1 + 228) = 0;
    *(_BYTE *)(a1 + 224) = 0;
  }
  *(_BYTE *)(a1 + 234) = -1;
  *(_BYTE *)(a1 + 230) = -1;
  *(_BYTE *)(a1 + 226) = -1;
  return result;
}

