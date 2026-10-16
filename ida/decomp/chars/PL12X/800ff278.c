// sub_800FF278
int __fastcall sub_800FF278(int a1)
{
  char v2; // $a0
  int v3; // $s2
  int v4; // $s3
  int v5; // $a0
  int result; // $v0
  int v7; // $v1
  char v8; // $v0
  int v9; // $v1
  char v10; // $v0
  __int16 v11; // $s0
  int i; // $s0
  int v13; // $v0
  int v14; // $v0

  v2 = *(_BYTE *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(_DWORD *)(v3 + 380);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 6) = v2 + 1;
        *(_WORD *)(a1 + 12) = 60;
      }
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
    }
    else if ( v2 == 2 )
    {
      if ( *(_WORD *)(a1 + 12) == 0 )
        *(_BYTE *)(a1 + 6) = v2 + 1;
      --*(_WORD *)(a1 + 12);
      *(_WORD *)(a1 + 180) = *((char *)dword_80100528 + (sub_80025BF8() & 7));
      v8 = sub_80025BF8();
      v9 = *(unsigned __int8 *)(a1 + 4);
      result = *((char *)dword_80100528 + (v8 & 7));
      *(_WORD *)(a1 + 182) = result;
      if ( v9 == 0 )
      {
        if ( (*(_WORD *)(a1 + 12) & 7) == 0 )
          sub_80024104(v4, 12);
        result = *(unsigned __int8 *)(a1 + 4);
        if ( *(_BYTE *)(a1 + 4) == 0 )
        {
          result = *(_WORD *)(a1 + 12) & 3;
          if ( result == 0 )
          {
            v11 = (sub_80025BF8() & 0x7F) - 64;
            v10 = sub_80025BF8();
            sub_800C80F8(a1, 1, v11, (v10 & 0x7F) - 64, 12);
            sub_80029714((unsigned __int8 *)v3, 0xBu, 8);
            return sub_800C7CE0(1, 0xFFFFFF, 12);
          }
        }
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 4) == 0 )
      {
        *(_BYTE *)(v3 + 543) = 1;
        sub_80024104(v3, 288);
        for ( i = 0; i < 5; ++i )
        {
          v13 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 3);
          if ( v13 != 0 )
          {
            *(_DWORD *)(v13 + 128) = v3;
            *(_BYTE *)(v13 + 4) = i;
          }
        }
      }
      v14 = *(unsigned __int8 *)(a1 + 5);
      *(_WORD *)(a1 + 182) = 0;
      *(_WORD *)(a1 + 180) = 0;
      result = v14 + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else if ( *(__int16 *)(a1 + 110) >= 128 )
  {
    *(_BYTE *)(a1 + 6) = v2 + 1;
    *(_WORD *)(a1 + 110) = 128;
    *(_WORD *)(a1 + 12) = 120;
    return 120;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 116);
    result = *(_DWORD *)(a1 + 108) + v5;
    v7 = v5 + *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) = result;
    *(_DWORD *)(a1 + 116) = v7;
  }
  return result;
}

