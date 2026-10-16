// sub_800FF248
int __fastcall sub_800FF248(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $s1
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  int *v8; // $a1
  int result; // $v0
  int v10; // $v1
  __int16 v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(v2 + 517);
  v4 = *(_DWORD *)(v2 + 368);
  if ( *(unsigned __int8 *)(a1 + 138) != v3 )
  {
    *(_BYTE *)(a1 + 138) = v3;
    sub_800FCAF0(v2, 14, *(_BYTE *)(v2 + 517));
    if ( *(_BYTE *)(v2 + 517) != 0 )
      sub_800FCAF0(v4, 13, 0);
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
  if ( *(_BYTE *)(v4 + 517) != 0 )
  {
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
    v10 = *(char *)(v4 + 78);
    if ( v10 == 11 || v10 == 27 || (result = 1, v10 == 28) )
    {
      v11 = 219;
      if ( *(_BYTE *)(v4 + 310) != 0 )
        v11 = 243;
      *(_WORD *)(v4 + 30) = v11;
      result = *(unsigned __int8 *)(a1 + 8);
      if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 0;
        return (int)sub_80024104(v4, 292);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 1;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 0;
      sub_80024104(v4, 292);
    }
    v5 = *(unsigned __int8 *)(a1 + 6);
    v6 = v5 != 0;
    v7 = v5 + 1;
    if ( !v6 )
    {
      *(_BYTE *)(a1 + 6) = v7;
      if ( *(_BYTE *)(v4 + 78) == 28 )
        v8 = off_80102CFC;
      else
        v8 = (int *)off_80102CF8;
      sub_800268BC(a1, (int)v8);
    }
    sub_80026A04(a1);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) + 1;
    v6 = sub_800FF3EC(v4) == 0;
    result = 1;
    *(_BYTE *)(a1 + 1) = v6;
  }
  return result;
}

