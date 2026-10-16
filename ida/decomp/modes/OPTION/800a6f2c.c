// sub_800A6F2C
int __fastcall sub_800A6F2C(int a1)
{
  int v2; // $a0
  int v3; // $v0
  __int16 v4; // $v1
  int result; // $v0
  unsigned int v6; // $v1
  int v7; // $v0
  bool v8; // dc

  v2 = *(unsigned __int8 *)(a1 + 5);
  if ( (_BYTE)v2 != 0 )
  {
    if ( (unsigned __int8)v2 == 1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 3);
      result = v6 < 3;
      if ( v6 < 3 )
      {
        if ( *(_BYTE *)(a1 + 3) != 0 )
          v7 = byte_800959E9;
        else
          v7 = (unsigned __int8)byte_800959E4;
        v8 = v7 != 0;
        result = v2 + 1;
        if ( !v8 )
          *(_BYTE *)(a1 + 5) = result;
      }
    }
    else
    {
      sub_80025A50(a1, 1u);
      return sub_80025724(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 5) = v2 + 1;
    *(_BYTE *)(a1 + 176) = 0;
    *(_WORD *)(a1 + 106) = v2 + 1;
    v3 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 177) = 0;
    v4 = *((_WORD *)&loc_800A7BF8 + v3);
    *(_BYTE *)(a1 + 50) = 0;
    *(_BYTE *)(a1 + 50) = 5;
    *(_BYTE *)(a1 + 184) = 0;
    *(_WORD *)(a1 + 110) = v4;
    sub_800268BC(a1, loc_800E25E0);
    *(_DWORD *)(a1 + 172) = &loc_800E25E4;
    return sub_800258F0(a1, 1u);
  }
  return result;
}

