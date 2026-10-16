// sub_80012E78
int __fastcall sub_80012E78(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0
  _BYTE *v5; // $a0
  char v6; // $v0
  unsigned int v7; // $v1

  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    dword_80077E8C = 0;
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    dword_80077E8C = sub_80045FA4(v2, (int)aBaslusp01060Jo, 1);
    sub_8004612C();
    v3 = sub_80045FA4(*(char *)(a1 + 26), (int)aBaslusp01060Jo_0, 1);
    *(_DWORD *)(a1 + 12) = v3;
    if ( v3 == 0 )
    {
      *(_BYTE *)(a1 + 30) = 1;
      sub_80015BBC(a1);
      result = sub_80046170((int)&unk_801EF800, 0, 0x2000);
      *(_BYTE *)(a1 + 21) = result;
      return result;
    }
    if ( v3 != 1 )
    {
      v6 = 2;
      if ( dword_80077E8C == 0 )
        v6 = 10;
      *(_BYTE *)(a1 + 30) = v6;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 2) = 4;
      *(_BYTE *)(a1 + 5) = -106;
      return -106;
    }
    v5 = (_BYTE *)a1;
    *(_BYTE *)(a1 + 22) = 1;
LABEL_19:
    v5[2] = 4;
    v5[5] = -106;
    v5[30] = 4;
    return sub_80015BBC((int)v5);
  }
  result = *(_DWORD *)(a1 + 12);
  if ( result == 0 )
    return result;
  sub_8004612C();
  v7 = *(_DWORD *)(a1 + 12);
  *(_BYTE *)(a1 + 21) = 0;
  if ( v7 == 3 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 26) == 0 )
    {
      dword_80055E60 = 1;
      result = 1;
    }
    *(_BYTE *)(a1 + 2) = 1;
  }
  else if ( v7 >= 4 )
  {
    result = 255;
    if ( v7 == 255 )
    {
      ++*(_BYTE *)(a1 + 2);
      return sub_80015A6C();
    }
  }
  else
  {
    result = 2;
    if ( v7 == 1 )
    {
      v5 = (_BYTE *)a1;
      *(_BYTE *)(a1 + 22) = 1;
      goto LABEL_19;
    }
    if ( v7 == 2 )
    {
      *(_BYTE *)(a1 + 2) = 4;
      *(_BYTE *)(a1 + 22) = 1;
      *(_BYTE *)(a1 + 5) = -106;
      *(_BYTE *)(a1 + 30) = 3;
      return sub_80015BBC(a1);
    }
  }
  return result;
}

