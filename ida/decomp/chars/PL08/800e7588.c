// sub_800E7588
int __fastcall sub_800E7588(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v0
  char v6; // $v0
  char v7; // $v1
  int v8; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(char *)(a1 + 78);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  if ( v2 != *(char *)(v1 + 78) || *(_BYTE *)(v1 + 517) == 0 )
    goto LABEL_9;
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    result = *(char *)(v1 + 325);
    if ( *(_BYTE *)(v1 + 325) == 0 )
    {
      if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        v4 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v4;
        result = v4 << 16;
        if ( result == 0 )
        {
          v5 = *(unsigned __int8 *)(a1 + 6);
          *(_BYTE *)(a1 + 184) = 0x80;
          result = v5 + 1;
          *(_BYTE *)(a1 + 6) = result;
        }
        return result;
      }
      v6 = *(_BYTE *)(a1 + 224) - 14;
      *(_BYTE *)(a1 + 224) = v6;
      *(_BYTE *)(a1 + 228) = v6;
      v7 = *(_BYTE *)(a1 + 224);
      v8 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v8;
      result = v8 << 16;
      *(_BYTE *)(a1 + 232) = v7;
      if ( result != 0 )
        return result;
LABEL_9:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

