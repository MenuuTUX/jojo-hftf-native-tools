// sub_800E7EB8
int __fastcall sub_800E7EB8(int a1)
{
  int v1; // $v0
  int v3; // $s1
  int result; // $v0
  int v5; // $a1
  int v6; // $v1
  unsigned __int8 v7; // kr00_1
  int v8; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 == 0 || (result = sub_800BB784(*(_DWORD *)(a1 + 128))) == 0 )
  {
    v5 = *(__int16 *)(a1 + 12);
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( *(unsigned __int8 *)(a1 + 3) >= 3u )
        *(_WORD *)(a1 + 182) = *((char *)dword_800E8A5C + 7 * *(unsigned __int8 *)(a1 + 3) + v5);
      else
        *(_WORD *)(a1 + 180) = *((char *)dword_800E8A40 + 7 * *(unsigned __int8 *)(a1 + 3) + v5);
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      v6 = *(__int16 *)(a1 + 14);
      *(_BYTE *)(a1 + 6) = 2;
      *(_WORD *)(a1 + 180) = 0;
      *(_WORD *)(a1 + 182) = 0;
      result = *(__int16 *)(v3 + 14);
      if ( v6 != result )
      {
        result = *(char *)(v3 + 14);
        if ( result >= 0 )
        {
          v7 = *(_BYTE *)(a1 + 3);
          *(_BYTE *)(a1 + 6) = 4;
          *(_WORD *)(a1 + 12) = v7 % 3u;
          result = *(unsigned __int16 *)(v3 + 14);
          v8 = *(unsigned __int8 *)(a1 + 3);
          *(_WORD *)(a1 + 14) = result;
          if ( v8 == 0 )
            return sub_8002B450(6, 3);
        }
      }
    }
  }
  return result;
}

