// sub_80033984
int __fastcall sub_80033984(int a1)
{
  __int16 v1; // $a1
  char v2; // $v0
  unsigned int v3; // $v1
  int v4; // $v1
  char v5; // $v0
  int v6; // $v0
  __int16 v7; // $a1
  bool v8; // dc

  v1 = 150;
  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( v3 >= 2 )
    v1 = 145;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v1;
  v5 = *((_BYTE *)dword_8005BF34 + v4);
  *(_WORD *)(a1 + 12) = 80;
  *(_WORD *)(a1 + 16) = v5;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 1;
  v7 = 105;
  v8 = *(unsigned __int8 *)(a1 + 4) < 2u;
  *(_WORD *)(a1 + 106) = *((_WORD *)dword_8005BF3C + v6);
  if ( !v8 )
    v7 = 96;
  *(_WORD *)(a1 + 110) = v7;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return sub_80025834(a1, 1u);
}

