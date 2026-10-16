// sub_800E0848
int __fastcall sub_800E0848(int a1)
{
  int v2; // $v1
  int v3; // $v1
  char v4; // $v0
  char v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
    goto LABEL_7;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, off_800E7860);
LABEL_7:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 292);
      sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
      v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 6);
      if ( v3 != 0 )
      {
        *(_BYTE *)(a1 + 399) = 1;
        *(_DWORD *)(v3 + 128) = a1;
        *(_BYTE *)(v3 + 4) = 3;
      }
    }
    sub_80026A04(a1);
  }
  else if ( v2 != 2 )
  {
    if ( v2 == 3 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      sub_800AF7EC(a1);
    }
    return sub_80026A04(a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_DWORD *)(a1 + 116) = -145408;
    v4 = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(a1 + 124) = -32768;
    *(_BYTE *)(a1 + 8) = v4 + 1;
  }
  return sub_80026A04(a1);
}

