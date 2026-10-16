// sub_800BDE10
int __fastcall sub_800BDE10(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v1
  char v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 361);
    if ( *(_BYTE *)(a1 + 361) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = v2 + 1;
    *(_WORD *)(a1 + 12) = 0;
    sub_800BCC04(a1, 82);
    v2 = *(unsigned __int8 *)(a1 + 8);
  }
  if ( v2 == 1 )
  {
    result = *(unsigned __int8 *)(a1 + 361);
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      if ( *(char *)(a1 + 325) <= 0 )
      {
        *(_BYTE *)(a1 + 8) = 2;
        *(_WORD *)(a1 + 180) = 0;
        return 2;
      }
      else
      {
        v4 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v5 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v5 - 1;
        result = *(unsigned __int16 *)(a1 + 180) + v4;
        *(_WORD *)(a1 + 180) = result;
      }
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 361);
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      if ( sub_800BF1E0(a1, 7) != 0 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

