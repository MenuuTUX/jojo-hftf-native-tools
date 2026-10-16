// sub_80015218
int __fastcall sub_80015218(int a1)
{
  int v2; // $a0
  int result; // $v0
  unsigned int v4; // $v1

  if ( *(_BYTE *)(a1 + 21) != 0 )
  {
    result = *(_DWORD *)(a1 + 12);
    if ( result != 0 )
    {
      *(_BYTE *)(a1 + 21) = 0;
      sub_8004612C();
      sub_80052DC4(*(char *)(a1 + 26));
      sub_800510BC(0, nullptr, nullptr);
      v4 = *(_DWORD *)(a1 + 12);
      if ( v4 == 3 )
      {
        result = 2;
        if ( *(_BYTE *)(a1 + 26) == 0 )
        {
          dword_80055E60 = 1;
          result = 2;
        }
        *(_BYTE *)(a1 + 2) = 2;
      }
      else if ( v4 >= 4 )
      {
        if ( v4 == 255 )
        {
          *(_BYTE *)(a1 + 22) = 1;
          *(_BYTE *)(a1 + 1) = 1;
          *(_BYTE *)(a1 + 5) = 1;
          *(_BYTE *)(a1 + 33) = 1;
          return 1;
        }
        else
        {
          result = 5;
          if ( v4 == 5 )
          {
            *(_BYTE *)(a1 + 22) = 1;
            *(_BYTE *)(a1 + 1) = -1;
            *(_BYTE *)(a1 + 5) = 1;
            *(_BYTE *)(a1 + 33) = 1;
            return -1;
          }
        }
      }
      else if ( v4 == 1 )
      {
        *(_BYTE *)(a1 + 30) = 4;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 22) = 1;
        *(_BYTE *)(a1 + 1) = -1;
        *(_BYTE *)(a1 + 5) = 0;
        return -1;
      }
      else
      {
        result = -1;
        if ( v4 == 2 )
        {
          *(_BYTE *)(a1 + 22) = 1;
          *(_BYTE *)(a1 + 1) = -1;
          *(_BYTE *)(a1 + 5) = 1;
          *(_BYTE *)(a1 + 33) = 1;
        }
      }
    }
  }
  else
  {
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    sub_80052C94(v2, 1, 30);
    sub_800510BC(0, nullptr, nullptr);
    *(_BYTE *)(a1 + 21) = sub_800467B0(*(char *)(a1 + 26), (int)aBaslusp01060Jo, (int)&unk_801D3800, 0, 106496);
    *(_BYTE *)(a1 + 30) = 6;
    return sub_80015BBC(a1);
  }
  return result;
}

