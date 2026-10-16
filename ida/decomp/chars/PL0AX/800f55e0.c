// sub_800F55E0
int __fastcall sub_800F55E0(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $a0
  bool v7; // dc
  char v8; // $v0
  int v9; // $v1
  int v10; // $a0
  int v11; // $a1
  int v12; // $v1
  int v13; // $v1

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( sub_800B2738(a1) )
      return sub_800B2744(a1);
LABEL_19:
    sub_800B428C((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( v2 != 1 )
      {
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          --*(_WORD *)(a1 + 12);
        }
        else if ( sub_800B2738(a1) )
        {
          return sub_800B2744(a1);
        }
        goto LABEL_19;
      }
      sub_80026A04(a1);
      v6 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
      result = *(_DWORD *)(a1 + 104) + v6;
      v7 = *(__int16 *)(a1 + 110) >= 4;
      *(_DWORD *)(a1 + 104) = result;
      if ( !v7 )
      {
        sub_8002B450(4, 3);
        *(_WORD *)(a1 + 12) = 30;
        *(_DWORD *)(a1 + 116) = 786432;
        v8 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 124) = -40960;
        v9 = *(unsigned __int8 *)(a1 + 11);
        v10 = 0x40000;
        *(_BYTE *)(a1 + 543) = v2;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        if ( v9 != 0 )
          v10 = -262144;
        *(_DWORD *)(a1 + 112) = v10;
        return sub_800268BC(a1, (int)off_800FFA4C);
      }
    }
    else
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v4 = -655360;
        *(_DWORD *)(a1 + 116) = -655360;
        v5 = *(unsigned __int8 *)(a1 + 11);
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
        if ( v5 != 0 )
          v4 = 655360;
        *(_DWORD *)(a1 + 112) = v4;
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    result = 4;
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      v13 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) = v13;
      v7 = !sub_800B2738(a1);
      result = 35;
      if ( !v7 )
      {
        *(_WORD *)(a1 + 110) = 35;
        sub_80024104(a1, 101);
        return sub_800AF7EC(a1);
      }
    }
    else
    {
      v11 = -393216;
      if ( *(_BYTE *)(a1 + 77) == 4 )
      {
        v12 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 8) = 1;
        result = -327680;
        *(_DWORD *)(a1 + 116) = -327680;
        if ( v12 != 0 )
          v11 = 393216;
        *(_DWORD *)(a1 + 112) = v11;
      }
    }
  }
  return result;
}

