// sub_80014D44
int __fastcall sub_80014D44(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  int v5; // $v1
  int v6; // $v0
  unsigned int v7; // [sp+10h] [-8h] BYREF

  if ( *(_BYTE *)(a1 + 21) != 0 )
  {
    v4 = sub_800154D4(a1) == 0;
    result = 3;
    if ( !v4 )
    {
      v5 = *(_DWORD *)(a1 + 12);
      result = 4;
      if ( v5 == 3 )
      {
        result = 4;
        if ( *(_BYTE *)(a1 + 26) == 0 )
        {
          dword_80055E60 = 1;
          v5 = *(_DWORD *)(a1 + 12);
          result = 4;
        }
      }
      if ( v5 == 4 )
      {
        v6 = (*(_BYTE *)(a1 + 20) + 1) & 1;
        *(_BYTE *)(a1 + 20) = v6;
        if ( v6 != 0 )
        {
          *(_BYTE *)(a1 + 21) = 1;
          *(_BYTE *)(a1 + 6) = 0;
          return 1;
        }
        else
        {
          *(_BYTE *)(a1 + 30) = 13;
          sub_80015BBC(a1);
          *(_BYTE *)(a1 + 2) = 9;
          *(_BYTE *)(a1 + 27) = 1;
          *(_BYTE *)(a1 + 3) = 0;
          *(_BYTE *)(a1 + 5) = 0;
          *(_BYTE *)(a1 + 33) = -106;
          return 150;
        }
      }
    }
  }
  else
  {
    sub_80053214(*(char *)(a1 + 26));
    sub_800510BC(0, nullptr, &v7);
    if ( v7 == 2 )
    {
      result = (*(_BYTE *)(a1 + 20) + 1) & 1;
      *(_BYTE *)(a1 + 20) = result;
      if ( result != 0 )
        return result;
      *(_BYTE *)(a1 + 30) = 4;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 22) = 1;
      result = -1;
      goto LABEL_11;
    }
    result = 3;
    if ( v7 < 3 )
    {
      if ( v7 == 0 )
      {
        *(_BYTE *)(a1 + 30) = 0;
        sub_80015BBC(a1);
        v3 = *(unsigned __int8 *)(a1 + 2);
        *(_BYTE *)(a1 + 6) = 0;
        *(_BYTE *)(a1 + 27) = 0;
        result = v3 + 1;
        *(_BYTE *)(a1 + 2) = result;
        return result;
      }
      *(_BYTE *)(a1 + 30) = 4;
      sub_80015BBC(a1);
      result = -1;
      *(_BYTE *)(a1 + 22) = 1;
LABEL_11:
      *(_BYTE *)(a1 + 1) = -1;
      *(_BYTE *)(a1 + 5) = 0;
      return result;
    }
    if ( v7 == 3 )
    {
      if ( *(_BYTE *)(a1 + 26) == 0 )
        dword_80055E60 = 1;
      *(_BYTE *)(a1 + 2) = 2;
      *(_BYTE *)(a1 + 6) = 0;
      return sub_800154D4(a1);
    }
  }
  return result;
}

