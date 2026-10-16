// sub_800BCD28
int __fastcall sub_800BCD28(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  char v6; // $v1
  int result; // $v0
  int v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    v5 = *(unsigned __int8 *)(a1 + 513);
    *(_BYTE *)(a1 + 8) = v4;
    if ( v5 != 0 )
      sub_800B4AD0(a1, 8u);
    else
      sub_800BCC04(a1, *((_BYTE *)dword_800CBC44 + *(unsigned __int8 *)(a1 + 7)));
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      result = 2;
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        v8 = *(unsigned __int8 *)(a1 + 513);
        *(_BYTE *)(a1 + 8) = 2;
        *(_WORD *)(a1 + 180) = 0;
        if ( v8 == 0 )
          return sub_800BCC04(a1, *((_BYTE *)dword_800CBC5C + *(unsigned __int8 *)(a1 + 7)));
      }
    }
    else
    {
      v6 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_WORD *)(a1 + 180) += v6;
      sub_80026A04(a1);
      result = *(unsigned __int8 *)(a1 + 325) - 1;
      *(_BYTE *)(a1 + 325) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 361);
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      if ( sub_800BF1E0(a1, *(_BYTE *)(a1 + 328)) != 0 )
        return sub_800BFC84(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

