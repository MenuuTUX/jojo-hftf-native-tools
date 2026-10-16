// sub_800C9CAC
int __fastcall sub_800C9CAC(int a1)
{
  int v1; // $v1
  _BYTE *v2; // $a1
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v1
  int v6; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  v2 = *(_BYTE **)(v1 + 264);
  LOBYTE(v1) = v2[177];
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = v1;
  v3 = (char)v2[311];
  if ( v3 == 7 )
  {
    v4 = 123;
    goto LABEL_6;
  }
  v4 = 254;
  if ( v3 != 3 )
  {
LABEL_6:
    *(_WORD *)(a1 + 16) = v4;
    v5 = 193;
    if ( v2[310] == 0 )
      v5 = 169;
    goto LABEL_8;
  }
  *(_WORD *)(a1 + 16) = 188;
  v5 = 194;
  if ( v2[310] == 0 )
    v5 = 170;
LABEL_8:
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  v6 = *((unsigned __int8 *)dword_800CC958 + *(unsigned __int8 *)(a1 + 4));
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v6 = -v6;
  *(_BYTE *)(a1 + 248) = v6;
  return sub_800258F0(a1, 1u);
}

