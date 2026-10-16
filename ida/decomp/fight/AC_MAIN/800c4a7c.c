// sub_800C4A7C
int __fastcall sub_800C4A7C(int a1, int a2)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $s1
  bool v5; // dc
  int result; // $v0
  int v7; // $a0
  unsigned __int16 v8; // $a1
  int v9; // $v1
  int v10; // $v1

  v2 = a1;
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 335) = 0;
    *(_BYTE *)(a1 + 7) = 2;
    *(_BYTE *)(a1 + 521) = 0;
    if ( !sub_800B3348(a1) )
    {
      if ( !sub_800C36F4(v2) )
      {
        v5 = sub_800B0160(v2);
        result = 1;
        if ( !v5 )
        {
          *(_BYTE *)(v2 + 521) = 1;
          return result;
        }
        return sub_800C2CFC(v2);
      }
      return sub_800C3EF8(v2);
    }
    return sub_800C102C(v2);
  }
  if ( v3 == 1 )
  {
    if ( *(_BYTE *)(a1 + 311) == 7 )
    {
      result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)(a1 + 300) + 96))(a1, a2, 1);
      if ( result != 0 )
        return result;
      a1 = v2;
    }
    *(_WORD *)(v2 + 486) = 0;
    *(_WORD *)(v2 + 484) = 0;
    sub_80026A04(a1);
    result = sub_800BF1E0(v2, *(_BYTE *)(v2 + 328));
    if ( result != 0 )
    {
      result = *(unsigned __int8 *)(v2 + 7) + 1;
      *(_BYTE *)(v2 + 7) = result;
    }
    return result;
  }
  if ( v3 != 2 )
  {
    *(_BYTE *)(a1 + 527) = 5;
    result = sub_800B46A4(a1);
    if ( result == 0 )
    {
      *(_WORD *)(v4 + 30) = *(_WORD *)(v4 + 132);
      v10 = *(char *)(v2 + 77);
      *(_WORD *)(v2 + 30) = *(_WORD *)(v2 + 132);
      if ( v10 == -1 )
        return sub_800C1F38(v2);
      else
        return sub_80026A04(v2);
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 368);
    if ( (*(_WORD *)(v2 + 460) & 0x4000) == 0 )
    {
      v8 = 27;
      *(_BYTE *)(v4 + 508) = 0;
      *(_BYTE *)(v2 + 508) = 0;
      goto LABEL_18;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 368);
    if ( (*(_WORD *)(v2 + 460) & 0x4000) != 0 )
    {
      v8 = 30;
      *(_BYTE *)(v4 + 508) = 1;
      *(_BYTE *)(v2 + 508) = 1;
LABEL_18:
      sub_800B4AD0(v7, v8);
    }
  }
  sub_80026A04(v2);
  *(_BYTE *)(v2 + 521) = 0;
  if ( sub_800B3348(v2) )
    return sub_800C102C(v2);
  if ( sub_800C36F4(v2) )
    return sub_800C3EF8(v2);
  if ( sub_800B0160(v2) )
    return sub_800C2CFC(v2);
  *(_BYTE *)(v2 + 521) = 1;
  result = sub_800B1698(v2);
  if ( result == 0 )
  {
    v9 = *(unsigned __int8 *)(v2 + 508);
    ++*(_BYTE *)(v2 + 7);
    if ( v9 == 1 )
      return sub_800B4AD0(v2, 0x36u);
    else
      return sub_800B4AD0(v2, 0x33u);
  }
  return result;
}

