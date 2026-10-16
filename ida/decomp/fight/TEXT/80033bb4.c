// sub_80033BB4
int __fastcall sub_80033BB4(int a1)
{
  unsigned __int8 *v2; // $s0
  int result; // $v0
  char v4; // $v1
  unsigned __int8 v5; // $v1
  __int16 v6; // $v1
  __int16 v7; // $v1
  int v8; // $a0
  int v9; // $v0
  int v10; // $v1
  int v11; // $s0
  int v12; // $v0

  v2 = *(unsigned __int8 **)(a1 + 128);
  if ( v2[344] == 7 )
    return sub_80025724(a1);
  v4 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v4 + 1;
  v5 = v2[177];
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v5;
  v6 = 264;
  if ( v2[310] != 0 )
    v6 = 312;
  *(_WORD *)(a1 + 30) = v6;
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = 43;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 88;
  *(_WORD *)(a1 + 238) = 88;
  *(_WORD *)(a1 + 16) = v7;
  v8 = 0;
  if ( v2[311] != 9 )
    v8 = v2[11];
  *(_BYTE *)(a1 + 11) = v8;
  v9 = -4194304;
  if ( v8 != 0 )
    v9 = 29360128;
  *(_DWORD *)(a1 + 104) = v9;
  *(_DWORD *)(a1 + 108) = 7340032;
  *(_DWORD *)(a1 + 112) = 1572864;
  *(_WORD *)(a1 + 12) = 120;
  *(_BYTE *)(a1 + 1) = 1;
  byte_80066CB2 = 1;
  sub_80025834(a1, 1u);
  result = 2;
  if ( *(_BYTE *)(a1 + 4) == 0 )
  {
    v10 = v2[344];
    v11 = 0;
    if ( v10 == 2 )
    {
      do
      {
        v12 = sub_80025548(8u, 26, 11);
        if ( v12 != 0 )
        {
          *(_DWORD *)(v12 + 128) = a1;
          *(_BYTE *)(v12 + 18) = v11;
        }
        result = ++v11 < 2;
      }
      while ( v11 < 2 );
    }
  }
  return result;
}

