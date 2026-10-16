// sub_800BEA60
int __fastcall sub_800BEA60(int a1)
{
  int v2; // $v1
  char v3; // $v1
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 263) = 1;
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800BCC04(a1, 96);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_WORD *)(a1 + 180) = 0;
      return 2;
    }
    else
    {
      v3 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v4 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v4 - 1;
      result = *(unsigned __int16 *)(a1 + 180) + v3;
      *(_WORD *)(a1 + 180) = result;
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024564(a1);
    }
    if ( *(char *)(a1 + 77) == -1 )
      *(_WORD *)(a1 + 7) = 37;
    return sub_80026A04(a1);
  }
  return result;
}

