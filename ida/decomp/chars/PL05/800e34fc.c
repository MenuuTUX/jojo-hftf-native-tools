// sub_800E34FC
int __fastcall sub_800E34FC(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int result; // $v0
  char v5; // $v0
  __int16 v6; // $v1

  v2 = *(unsigned __int8 *)(a1 + 397);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 4 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(_BYTE *)(a1 + 8) == 1 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 8) = 2;
          v6 = *(_WORD *)(v3 + 106);
          *(_WORD *)(a1 + 110) = 35;
          *(_WORD *)(a1 + 106) = v6;
          sub_800268BC(a1, (int)off_800EEC6C);
        }
      }
      else if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 397) &= ~4u;
        sub_800C1F38(a1);
      }
      return sub_80026A04(a1);
    }
    else
    {
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = *(__int16 *)(a1 + 110) < 3;
      if ( *(__int16 *)(a1 + 110) < 3 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        sub_80024104(a1, 303);
        return sub_800268BC(a1, off_800EEBEC);
      }
    }
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800C33D4(a1);
  }
  return result;
}

