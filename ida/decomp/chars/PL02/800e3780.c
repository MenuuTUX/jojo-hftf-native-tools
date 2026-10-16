// sub_800E3780
int __fastcall sub_800E3780(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int result; // $v0
  char v5; // $a0
  int v6; // $v1

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 0;
    sub_800BB2A4(a1, 54);
    v2 = off_800ECA70;
    return sub_800268BC(a1, v2);
  }
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 == 1 )
  {
    if ( *(_BYTE *)(a1 + 313) != 0 )
      sub_80029714((unsigned __int8 *)a1, 0xEu, 4);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 281);
      sub_800BC074(a1, -30, 98);
      sub_800BB530(a1, 1u);
      v2 = off_800EC9C8;
      return sub_800268BC(a1, v2);
    }
  }
  else if ( v3 == 2 )
  {
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      v5 = *(_BYTE *)(a1 + 310);
      ++*(_BYTE *)(a1 + 7);
      result = sub_80025548(v5 + 2, 0, 6);
      v6 = result;
      if ( result != 0 )
      {
        *(_BYTE *)(result + 4) = 0;
        *(_DWORD *)(result + 128) = a1;
        result = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(v6 + 11) = result;
      }
    }
  }
  else
  {
    sub_80029714((unsigned __int8 *)a1, 0xDu, 2);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}

