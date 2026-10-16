// sub_800C8BCC
int __fastcall sub_800C8BCC(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int result; // $v0
  int v6; // $v1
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
      result = *(_DWORD *)(a1 + 108) + v3;
      v6 = *(_DWORD *)(a1 + 200) + v4;
      *(_DWORD *)(a1 + 108) = result;
      *(_DWORD *)(a1 + 200) = v6;
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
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

