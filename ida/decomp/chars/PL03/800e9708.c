// sub_800E9708
int __fastcall sub_800E9708(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  char v8; // $v0
  int v9; // $v0
  int v10; // $a0
  int v11; // $v1
  int v12; // $v0
  char v13; // $v0
  __int16 v14; // $v0
  int v15; // $v0
  int v16; // $a0
  int v17; // $v1

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 1 )
  {
    v5 = *(_DWORD *)(a1 + 116);
    v6 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    result = v7 << 16;
    *(_DWORD *)(a1 + 108) = v6 + v5;
    if ( result == 0 )
    {
      v8 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 16;
      *(_BYTE *)(a1 + 6) = v8 + 1;
      v9 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 116) = v5 >> 4;
      result = v9 >> 3;
      *(_DWORD *)(a1 + 112) = result;
    }
  }
  else
  {
    result = 2;
    if ( v2 < 2 )
    {
      if ( *(_BYTE *)(v3 + 77) == 2 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_WORD *)(a1 + 12) = 8;
        return sub_800258F0(a1, 1u);
      }
    }
    else
    {
      result = 3;
      if ( v2 == 2 )
      {
        v10 = *(_DWORD *)(a1 + 116);
        v11 = *(_DWORD *)(a1 + 108);
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        v12 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v12;
        result = v12 << 16;
        *(_DWORD *)(a1 + 108) = v11 + v10;
        if ( result == 0 )
        {
          ++*(_BYTE *)(a1 + 6);
          v13 = sub_80025BF8();
          sub_800268BC(a1, *((_DWORD *)&off_800ED6F8 + (v13 & 3)));
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v14 = *(_WORD *)(a1 + 106) - LOWORD(dword_800EA694[*(unsigned __int8 *)(a1 + 4)]);
          else
            v14 = *(_WORD *)(a1 + 106) + LOWORD(dword_800EA694[*(unsigned __int8 *)(a1 + 4)]);
          *(_WORD *)(a1 + 106) = v14;
          result = *(unsigned __int16 *)(a1 + 110) + HIWORD(dword_800EA694[*(unsigned __int8 *)(a1 + 4)]);
          *(_WORD *)(a1 + 110) = result;
        }
      }
      else if ( v2 == 3 )
      {
        sub_80026A04(a1);
        v15 = *(_DWORD *)(a1 + 104);
        v16 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
        v17 = *(char *)(a1 + 77);
        *(_DWORD *)(a1 + 104) = v15 + v16;
        result = -1;
        if ( v17 == -1 )
        {
          ++*(_BYTE *)(a1 + 5);
          return sub_80025A50(a1, 1u);
        }
      }
    }
  }
  return result;
}

