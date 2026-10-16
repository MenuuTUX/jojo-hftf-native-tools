// sub_800BCF74
int __fastcall sub_800BCF74(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  char v6; // $v1
  char v7; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    sub_800BCC04(a1, 61);
  }
  v5 = *(unsigned __int8 *)(a1 + 8);
  if ( v5 == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      if ( *(_BYTE *)(a1 + 361) == 0 )
        *(_BYTE *)(a1 + 8) = result;
    }
    else
    {
      v6 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v7 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v7 - 1;
      result = *(unsigned __int16 *)(a1 + 106) + v6;
      *(_WORD *)(a1 + 106) = result;
    }
  }
  else
  {
    if ( v5 == 2 )
    {
      result = 128;
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      if ( *(unsigned __int8 *)(a1 + 77) == 128 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024564(a1);
        sub_800C7374(a1, 0);
        sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
      }
      if ( sub_800BF1E0(a1, *(_BYTE *)(a1 + 328)) != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
        return result;
      }
    }
    else
    {
      result = 128;
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      if ( *(unsigned __int8 *)(a1 + 77) == 128 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024564(a1);
        sub_800C7374(a1, 0);
        sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
      }
      result = 36;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_WORD *)(a1 + 7) = 36;
        return result;
      }
    }
    return sub_80026A04(a1);
  }
  return result;
}

