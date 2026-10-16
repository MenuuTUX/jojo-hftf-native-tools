// sub_800E8120
int __fastcall sub_800E8120(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $a2
  int v7; // $v1
  char v8; // $a1
  int result; // $v0
  int v10; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v2 + 517) == 0 )
    goto LABEL_21;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
  if ( v3 == 6 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) += 50;
    if ( v4 != 0 )
      v5 = *(_WORD *)(a1 + 106) + 30;
    else
      v5 = *(_WORD *)(a1 + 106) - 30;
    *(_WORD *)(a1 + 106) = v5;
  }
  v6 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      v7 = *(char *)(v2 + 77);
      v8 = *(_BYTE *)(v2 + 77);
      if ( v7 == -2 )
      {
        *(_BYTE *)(a1 + 6) = v6 + 1;
        return v6 + 1;
      }
      if ( v7 != -1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 8);
        if ( v7 == v10 + 1 )
        {
          *(_BYTE *)(a1 + 8) = v8;
          return sub_80026AFC(a1);
        }
        if ( v7 != v10 )
          ++*(_BYTE *)(a1 + 5);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( *(_BYTE *)(v2 + 77) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 6) = v6 + 1;
      *(_BYTE *)(a1 + 8) = *(_BYTE *)(v2 + 77);
    }
  }
  result = 2;
  if ( *(_BYTE *)(a1 + 6) == 2 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
LABEL_21:
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

