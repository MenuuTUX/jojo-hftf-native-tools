// sub_800FE37C
int __fastcall sub_800FE37C(int a1)
{
  int v2; // $s1
  char v3; // $v1
  char v4; // $v0
  bool v5; // dc
  char v6; // $v0
  char v7; // $v1
  char v8; // $v0
  unsigned int v9; // $v1
  int result; // $v0
  int v11; // $v1
  int v12; // $a0
  int v13; // $v0
  int v14; // $v1
  __int16 v15; // $v0
  int v16; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v7 = *(_BYTE *)(a1 + 228);
    *(_BYTE *)(a1 + 224) -= 6;
    v8 = *(_BYTE *)(a1 + 232);
    *(_BYTE *)(a1 + 228) = v7 + 1;
    v5 = *(unsigned __int8 *)(a1 + 224) >= 0x91u;
    *(_BYTE *)(a1 + 232) = v8 + 1;
    if ( v5 )
      goto LABEL_7;
    v6 = *(_BYTE *)(a1 + 7) - 1;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 228);
    *(_BYTE *)(a1 + 224) += 6;
    v4 = *(_BYTE *)(a1 + 232);
    *(_BYTE *)(a1 + 228) = v3 - 1;
    v5 = *(unsigned __int8 *)(a1 + 224) < 0xE0u;
    *(_BYTE *)(a1 + 232) = v4 - 1;
    if ( v5 )
      goto LABEL_7;
    v6 = *(_BYTE *)(a1 + 7) + 1;
  }
  *(_BYTE *)(a1 + 7) = v6;
LABEL_7:
  v9 = *(unsigned __int8 *)(a1 + 6);
  result = v9 < 2;
  if ( v9 == 1 )
  {
    if ( *(_BYTE *)(v2 + 517) == 0 )
      *(_BYTE *)(a1 + 6) = 2;
    result = 23;
    if ( *(_BYTE *)(v2 + 78) != 23 )
    {
      v13 = *(unsigned __int8 *)(a1 + 6);
      goto LABEL_19;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
  {
    result = 2;
    if ( v9 == 2 )
    {
      v14 = (*(__int16 *)(a1 + 114) + (*(unsigned __int16 *)(a1 + 114) >> 15)) >> 1;
      v15 = *(_WORD *)(a1 + 106);
      *(_WORD *)(a1 + 238) -= 16;
      *(_WORD *)(a1 + 106) = v15 - v14;
      v16 = *(char *)(a1 + 238);
      result = *(unsigned __int16 *)(a1 + 110) + 4;
      *(_WORD *)(a1 + 110) = result;
      if ( v16 < 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        return sub_80025A50(a1, 1u);
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v11 = *(unsigned __int16 *)(a1 + 114);
    *(_WORD *)(a1 + 238) += 32;
    v12 = *(char *)(a1 + 238);
    result = *(unsigned __int16 *)(a1 + 106) + v11;
    *(_WORD *)(a1 + 106) = result;
    if ( v12 < 0 )
    {
      v13 = *(unsigned __int8 *)(a1 + 6);
      *(_WORD *)(a1 + 238) = 127;
LABEL_19:
      result = v13 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

