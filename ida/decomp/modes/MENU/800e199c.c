// sub_800E199C
int __fastcall sub_800E199C(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v0
  int v6; // $a0
  __int16 v7; // $v1
  __int16 v8; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 5);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 5) = v4;
    v5 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 177) = 0;
    *(_BYTE *)(a1 + 184) = 0;
    v6 = *((unsigned __int16 *)&loc_800E1BCC + 2 * v5);
    v7 = *(_WORD *)((4 * *(unsigned __int8 *)(a1 + 3)) | 2);
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_BYTE *)(a1 + 232) = 0x80;
    *(_BYTE *)(a1 + 228) = 0x80;
    *(_BYTE *)(a1 + 224) = 0x80;
    *(_BYTE *)(a1 + 176) = 1;
    *(_WORD *)(a1 + 110) = v7;
    if ( v6 != 0 )
    {
      if ( v6 == 1 )
      {
        *(_BYTE *)(a1 + 50) = 10;
        *(_WORD *)(a1 + 30) = 42;
        v8 = 3;
        *(_BYTE *)(a1 + 29) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 50) = 11;
        v8 = *(unsigned __int8 *)(a1 + 3) + 2;
      }
      *(_WORD *)(a1 + 16) = v8;
    }
    else
    {
      *(_BYTE *)(a1 + 50) = 10;
      *(_WORD *)(a1 + 30) = 0;
      *(_BYTE *)(a1 + 29) = 0;
      *(_WORD *)(a1 + 16) = 0;
    }
    sub_800258F0(a1, 1u);
  }
  result = -2147090432;
  if ( *(_BYTE *)(a1 + 3) == 1 )
  {
    result = (unsigned __int16)word_80066C4A < 2u;
    if ( (unsigned __int16)word_80066C4A >= 2u )
    {
      sub_80025A50(a1, 1u);
      return sub_80025724(a1);
    }
  }
  return result;
}

