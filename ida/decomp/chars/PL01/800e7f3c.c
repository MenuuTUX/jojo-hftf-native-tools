// sub_800E7F3C
int __fastcall sub_800E7F3C(int a1)
{
  int v1; // $s0
  int v2; // $v1
  int result; // $v0
  int v4; // $a1
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0
  char v10; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(_WORD *)(v2 + 30);
    v6 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 30) = v5;
    if ( v6 != 1 )
    {
      if ( v6 >= 2 )
      {
        result = 2;
        if ( v6 != 2 )
          return result;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          if ( (*(_DWORD *)(v4 + 4) & 0xFFFF00) != 0x100 )
          {
LABEL_16:
            v9 = *(_BYTE *)(v1 + 5);
            *(_BYTE *)(v1 + 1) = 0;
            *(_BYTE *)(v1 + 5) = v9 + 1;
            sub_80025A50(a1, 2u);
LABEL_17:
            result = *(unsigned __int16 *)(v1 + 12) - 1;
            v10 = *(_BYTE *)(v1 + 248) + 8;
            *(_WORD *)(v1 + 12) = result;
            *(_BYTE *)(v1 + 248) = v10;
            return result;
          }
          if ( sub_800E80D8(a1) == 0 && *(_BYTE *)(v1 + 313) == 0 )
            goto LABEL_17;
        }
        a1 = v1;
        goto LABEL_16;
      }
      *(_BYTE *)(a1 + 6) = 1;
      v7 = sub_80025548(*(_BYTE *)(v4 + 310) + 4, 2, 6);
      if ( v7 != 0 )
        *(_DWORD *)(v7 + 128) = v1;
    }
    result = *(unsigned __int16 *)(v1 + 14) - 1;
    if ( *(_WORD *)(v1 + 14) != 0 )
    {
      *(_WORD *)(v1 + 14) = result;
    }
    else
    {
      *(_WORD *)(v1 + 256) = 46;
      v8 = *(unsigned __int8 *)(v1 + 6);
      *(_BYTE *)(v1 + 316) = 1;
      *(_BYTE *)(v1 + 320) = 1;
      result = v8 + 1;
      *(_BYTE *)(v1 + 6) = result;
    }
  }
  return result;
}

