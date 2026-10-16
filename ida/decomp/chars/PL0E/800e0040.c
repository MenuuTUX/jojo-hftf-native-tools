// sub_800E0040
int __fastcall sub_800E0040(int a1)
{
  bool v2; // dc
  int result; // $v0
  unsigned __int8 v4; // $a1
  __int16 v5; // $a2
  char v6; // $v0
  int v7; // $v0
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0

  v2 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        if ( *(_BYTE *)(a1 + 77) != 1 )
          return result;
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800C7194(a1, v4, v5);
      }
      result = 1;
      if ( *(_BYTE *)(a1 + 8) == 1 )
      {
        v7 = *(_DWORD *)(a1 + 104);
        v8 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 112) = v8 + *(_DWORD *)(a1 + 120);
        v9 = *(char *)(a1 + 77);
        *(_DWORD *)(a1 + 104) = v7 + v8;
        result = 2;
        if ( v9 == 2 )
        {
          v10 = *(unsigned __int8 *)(a1 + 8);
          *(_BYTE *)(a1 + 77) = 0;
          result = v10 + 1;
          *(_BYTE *)(a1 + 8) = result;
        }
      }
    }
    else
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 8) == 0 && *(_BYTE *)(a1 + 77) == 1 )
      {
        sub_80024104(a1, 104);
        *(_BYTE *)(a1 + 77) = 0;
        sub_8002B450(5, 2);
        ++*(_BYTE *)(a1 + 8);
        sub_800E2ABC(a1, 0, 0, 0, 0);
        return sub_800E3004(a1, 3, 0);
      }
    }
  }
  return result;
}

