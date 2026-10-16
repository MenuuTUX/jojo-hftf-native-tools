// sub_800E7E44
int __fastcall sub_800E7E44(int a1, char a2)
{
  int v2; // $v1
  __int16 v3; // $v0
  char v4; // $v1
  char v5; // $v0
  char v6; // $v0
  __int16 v7; // $a1
  __int16 v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( a2 == 0 )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v3 = *(_WORD *)(v2 + 106) + 4;
    else
      v3 = *(_WORD *)(v2 + 106) - 4;
    *(_WORD *)(a1 + 106) = v3;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 69;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  }
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v6 = *(_BYTE *)(a1 + 10);
    *(_BYTE *)(a1 + 248) = v6;
    v5 = v6 + 10;
  }
  else
  {
    v4 = 0x80 - *(_BYTE *)(a1 + 10);
    *(_BYTE *)(a1 + 248) = v4;
    v5 = v4 - 10;
  }
  v7 = 64 - (v5 & 0x7F);
  if ( ((64 - (v5 & 0x7F)) & 0x8000) != 0 )
    v7 = (v5 & 0x7F) - 64;
  v8 = *((unsigned __int8 *)dword_800EA690 + (v7 >> 1));
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = v8;
  return 63;
}

