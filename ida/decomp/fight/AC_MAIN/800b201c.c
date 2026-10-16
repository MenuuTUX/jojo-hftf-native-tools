// sub_800B201C
int __fastcall sub_800B201C(int a1, int a2, int a3, int a4)
{
  int v4; // $s0
  int v5; // $s1
  int v6; // $v1
  int v7; // $s2
  int result; // $v0
  int v9; // $v1
  int v10; // $v1

  v4 = a1;
  v5 = *(_DWORD *)(a1 + 380);
  v6 = *(unsigned __int8 *)(a1 + 7);
  v7 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 2;
    *(_BYTE *)(a1 + 335) = 0;
    if ( !sub_800B3348(a1) )
    {
      if ( sub_800B09DC(v4) == 0 )
      {
        result = sub_800B0160(v4);
        if ( result == 0 )
          return result;
        return sub_800B0174(v4);
      }
      return sub_800B0ABC(v4);
    }
    return sub_800C0AF4(v4);
  }
  if ( v6 == 1 )
  {
    v9 = *(char *)(a1 + 311);
    if ( v9 == 19 || v9 == 25 )
    {
      if ( (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(a1 + 300) + 96))(a1, a2, a3, a4) != 0 )
      {
        if ( *(_BYTE *)(v5 + 507) != 0 )
          *(_BYTE *)(v7 + 325) = 30;
        *(_BYTE *)(v5 + 325) = 30;
        return 30;
      }
      a1 = v4;
    }
    *(_WORD *)(v4 + 486) = 0;
    *(_WORD *)(v4 + 484) = 0;
    sub_80026A04(a1);
    result = sub_800BF1E0(v4, *(_BYTE *)(v4 + 328));
    if ( result != 0 )
    {
      result = *(unsigned __int8 *)(v4 + 7) + 1;
      *(_BYTE *)(v4 + 7) = result;
    }
  }
  else if ( v6 == 2 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 52) != 0 )
      sub_800B4B58(a1, 0x1Bu, 0x1Eu);
    else
      sub_800B4BA0(a1, 0x1Bu, 0x1Eu);
    if ( sub_800B3348(v4) )
      return sub_800C0AF4(v4);
    if ( sub_800B09DC(v4) != 0 )
      return sub_800B0ABC(v4);
    if ( sub_800B0160(v4) )
      return sub_800B0174(v4);
    if ( sub_800B1698(v4) == 0 )
      ++*(_BYTE *)(v4 + 7);
    return sub_80026A04(v4);
  }
  else
  {
    v10 = *(unsigned __int8 *)(a1 + 508);
    *(_BYTE *)(a1 + 527) = 5;
    if ( v10 == 1 )
    {
      if ( sub_800B12C0(a1) )
        return sub_800B12D4((_BYTE *)v4);
    }
    else
    {
      if ( sub_800B1094(a1) )
        return sub_800B10C0(v4);
      if ( sub_800AFCE8(v4) != 0 )
        return sub_800AFDF8(v4);
    }
    sub_80026A04(v4);
    return sub_800AF7EC(v4);
  }
  return result;
}

