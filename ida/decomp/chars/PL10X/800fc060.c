// sub_800FC060
int __fastcall sub_800FC060(int a1)
{
  int v2; // $s1
  int v3; // $v1
  char v4; // $a0
  int v5; // $v0
  int result; // $v0
  __int16 v7; // $v1
  char v8; // $a0
  __int16 v9; // $a1
  __int16 v10; // $a2
  __int16 v11; // $a3

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(unsigned __int8 *)(v2 + 5) >= 2u )
    {
LABEL_7:
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
    ++*(_BYTE *)(a1 + 6);
    v3 = *(char *)(a1 + 136);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110);
    *(_WORD *)(a1 + 194) = *(unsigned __int8 *)(v2 + 248);
    *(_WORD *)(a1 + 122) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 126) = *(_WORD *)(v2 + 110);
    *(_WORD *)(a1 + 198) = *(unsigned __int8 *)(v2 + 248);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 106);
    v4 = *(_BYTE *)(v2 + 248);
    *(_BYTE *)(a1 + 1) = 1;
    *(_WORD *)(a1 + 16) = 8196;
    *(_BYTE *)(a1 + 248) = v4;
    if ( v3 < 3 )
    {
      v5 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 2);
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 128) = a1;
    }
  }
  if ( *(unsigned __int8 *)(v2 + 5) >= 2u )
    goto LABEL_7;
  v7 = *(_WORD *)(a1 + 126);
  v8 = *(_BYTE *)(a1 + 198);
  v9 = *(_WORD *)(a1 + 114);
  v10 = *(_WORD *)(a1 + 118);
  v11 = *(_WORD *)(a1 + 194);
  *(_WORD *)(a1 + 106) = *(_WORD *)(a1 + 122);
  *(_WORD *)(a1 + 110) = v7;
  *(_BYTE *)(a1 + 248) = v8;
  *(_WORD *)(a1 + 122) = v9;
  *(_WORD *)(a1 + 126) = v10;
  *(_WORD *)(a1 + 198) = v11;
  *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 194) = *(unsigned __int8 *)(v2 + 248);
  result = 8195;
  if ( v8 == *(_BYTE *)(v2 + 248) )
    result = 8196;
  *(_WORD *)(a1 + 16) = result;
  return result;
}

