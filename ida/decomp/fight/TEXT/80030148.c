// sub_80030148
int __fastcall sub_80030148(int a1)
{
  int v1; // $v1
  int result; // $v0
  int v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v7; // $v0

  v1 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = 2;
    if ( v1 == 1 )
    {
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result != 0 )
        return result;
    }
    else
    {
      if ( v1 != 2 )
        return result;
      if ( *(__int16 *)(a1 + 208) >= -191 )
      {
        v4 = *(_WORD *)(a1 + 212);
        *(_WORD *)(a1 + 208) -= 6;
        *(_WORD *)(a1 + 212) = v4 - 6;
      }
      if ( *(__int16 *)(a1 + 210) < 192 )
      {
        v5 = *(_WORD *)(a1 + 214);
        *(_WORD *)(a1 + 210) += 6;
        *(_WORD *)(a1 + 214) = v5 + 6;
      }
      if ( *(__int16 *)(a1 + 220) >= -127 )
      {
        v6 = *(_WORD *)(a1 + 222);
        *(_WORD *)(a1 + 220) -= 4;
        *(_WORD *)(a1 + 222) = v6 - 4;
      }
      if ( *(__int16 *)(a1 + 216) < 128 )
      {
        v7 = *(unsigned __int16 *)(a1 + 218);
        *(_WORD *)(a1 + 216) += 4;
        result = v7 + 4;
        *(_WORD *)(a1 + 218) = result;
        return result;
      }
    }
    result = *(unsigned __int8 *)(a1 + 6) + 1;
    *(_BYTE *)(a1 + 6) = result;
    return result;
  }
  result = *(unsigned __int8 *)(a1 + 6) + 1;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 128) + 8) != 0 )
  {
    *(_BYTE *)(a1 + 6) = result;
    *(_DWORD *)(a1 + 12) = 32;
    *(_WORD *)(a1 + 222) = 0;
    *(_WORD *)(a1 + 220) = 0;
    *(_WORD *)(a1 + 218) = 0;
    *(_WORD *)(a1 + 216) = 0;
    *(_WORD *)(a1 + 214) = 0;
    *(_WORD *)(a1 + 210) = 0;
    *(_WORD *)(a1 + 212) = 0;
    *(_WORD *)(a1 + 208) = 0;
    return 32;
  }
  return result;
}

