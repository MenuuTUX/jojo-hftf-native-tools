// sub_800C8E2C
int __fastcall sub_800C8E2C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int result; // $v0
  __int16 v7; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v2;
    if ( v2 << 16 != 0 )
    {
      v3 = *(_DWORD *)(a1 + 116);
      v4 = *(_DWORD *)(a1 + 192);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v5 = *(_DWORD *)(a1 + 200) + v4;
      *(_DWORD *)(a1 + 108) += v3;
      *(_DWORD *)(a1 + 200) = v5;
    }
    else
    {
      ++*(_BYTE *)(a1 + 5);
    }
    result = *(__int16 *)(a1 + 12) < 16;
    if ( *(__int16 *)(a1 + 12) < 16 )
    {
      result = *(unsigned __int8 *)(a1 + 228) - 8;
      *(_BYTE *)(a1 + 228) = result;
      *(_BYTE *)(a1 + 232) = result;
      *(_BYTE *)(a1 + 224) = result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 1;
    result = *(unsigned __int16 *)(a1 + 208) - *(unsigned __int16 *)(a1 + 114);
    v7 = *(_WORD *)(a1 + 216) - *(_WORD *)(a1 + 118);
    *(_WORD *)(a1 + 210) = result;
    *(_WORD *)(a1 + 218) = v7;
  }
  return result;
}

