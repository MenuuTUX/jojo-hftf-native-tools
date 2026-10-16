// sub_800BE8E4
int __fastcall sub_800BE8E4(int a1)
{
  int v2; // $v1
  char v3; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 263) = 1;
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800BCC04(a1, 5);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 2;
        *(_WORD *)(a1 + 180) = 0;
        return sub_800BCC04(a1, 65);
      }
    }
    else
    {
      v3 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_WORD *)(a1 + 180) += v3;
      sub_80026A04(a1);
      result = *(unsigned __int8 *)(a1 + 325) - 1;
      *(_BYTE *)(a1 + 325) = result;
    }
  }
  else
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        *(_WORD *)(a1 + 7) = 37;
      return sub_80026A04(a1);
    }
  }
  return result;
}

