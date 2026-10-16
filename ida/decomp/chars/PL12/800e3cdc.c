// sub_800E3CDC
int __fastcall sub_800E3CDC(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $a0
  int v5; // $v1
  int result; // $v0
  int v7; // $v0
  bool v8; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      sub_80024104(a1, 298);
      v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 128) = a1;
        *(_BYTE *)(v7 + 4) = *(_BYTE *)(a1 + 519);
        *(_BYTE *)(a1 + 401) |= 1 << *(_BYTE *)(a1 + 519);
      }
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v3 = *(_DWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 543) = 0;
      v4 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 112) = v3 / 16;
      *(_DWORD *)(a1 + 120) = 0;
      v5 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 116) = v4 / 8;
      *(_DWORD *)(a1 + 124) = v5 / 16;
      return sub_800268BC(a1, (int)off_800EE4F4[0]);
    }
    goto LABEL_14;
  }
  if ( v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_DWORD *)(a1 + 116) = -145408;
      *(_BYTE *)(a1 + 8) = 3;
      *(_DWORD *)(a1 + 124) = -32768;
      sub_800B4AD0(a1, 0xBu);
    }
    return sub_80026A04(a1);
  }
LABEL_14:
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B0F10(a1) )
    return sub_800C3564(a1);
  if ( sub_800C2DB4(a1) )
    return sub_800C2DE0(a1);
  v8 = !sub_800B2738(a1);
  result = 1;
  if ( !v8 )
  {
    *(_BYTE *)(a1 + 543) = 1;
    return sub_800C33D4(a1);
  }
  return result;
}

