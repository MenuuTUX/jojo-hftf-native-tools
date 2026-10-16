// sub_800143E0
int __fastcall sub_800143E0(int a1)
{
  int v2; // $a0
  int result; // $v0
  unsigned int v4; // $s0
  unsigned __int8 v5; // $a0

  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    *(_BYTE *)(a1 + 30) = 8;
    sub_80015BBC(a1);
    sub_80015848(word_80079206);
    sub_800158F8();
    sub_80015960(word_80079206);
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    result = sub_800467B0(v2, (int)aBaslusp01060Jo_0, a1 + 44, 0, 0x2000);
    *(_BYTE *)(a1 + 21) = result;
    return result;
  }
  result = *(_DWORD *)(a1 + 12);
  if ( result != 0 )
  {
    *(_BYTE *)(a1 + 21) = 0;
    sub_8004612C();
    v4 = *(_DWORD *)(a1 + 12);
    if ( v4 == 3 )
    {
      if ( *(_BYTE *)(a1 + 26) == 0 )
        dword_80055E60 = 1;
      *(_BYTE *)(a1 + 2) = 2;
      *(_BYTE *)(a1 + 6) = 0;
      v5 = word_80079206;
      byte_80077E91 = 0;
      return sub_800159BC(v5);
    }
    if ( v4 < 4 )
    {
      if ( v4 == 1 )
      {
        *(_BYTE *)(a1 + 30) = 4;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 24) = 1;
        *(_BYTE *)(a1 + 22) = 1;
        *(_BYTE *)(a1 + 5) = 0;
LABEL_21:
        v5 = word_80079206;
        return sub_800159BC(v5);
      }
      result = 1;
      if ( v4 != 2 )
        return result;
LABEL_20:
      *(_BYTE *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 5) = 1;
      *(_BYTE *)(a1 + 33) = 1;
      *(_BYTE *)(a1 + 1) = -1;
      goto LABEL_21;
    }
    if ( v4 == 255 )
    {
      *(_BYTE *)(a1 + 30) = 12;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 5) = 0;
      return 1;
    }
    if ( v4 >= 0x100 )
    {
      result = 1;
      if ( v4 == -1 )
        goto LABEL_20;
    }
    else
    {
      result = 1;
      if ( v4 == 5 )
        goto LABEL_20;
    }
  }
  return result;
}

