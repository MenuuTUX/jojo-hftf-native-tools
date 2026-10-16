// sub_800E0D2C
int __fastcall sub_800E0D2C(int a1)
{
  char v1; // $s1
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int i; // $s1
  int v8; // $v0
  int result; // $v0

  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
    goto LABEL_10;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_22:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 14) = 0;
    sub_800BB2A4(a1, 44);
    sub_800268BC(a1, off_800E7928);
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 6);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = v1;
    }
LABEL_10:
    v5 = *(char *)(a1 + 77);
    if ( v5 == 2 )
    {
      sub_80024104(a1, 292);
      sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 12);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 4) = *(_BYTE *)(a1 + 396);
        *(_BYTE *)(v6 + 136) = *(_BYTE *)(a1 + 14);
        ++*(_WORD *)(a1 + 14);
      }
    }
    else if ( v5 == 3 )
    {
      ++*(_BYTE *)(a1 + 8);
    }
    return sub_80026A04(a1);
  }
  if ( v3 == 2 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      sub_80024104(a1, 277);
      sub_800BC074(a1, -81, 131);
      sub_800BB530(a1, 1u);
    }
    return sub_80026A04(a1);
  }
  if ( v3 != 3 )
    goto LABEL_22;
  *(_BYTE *)(a1 + 8) = 4;
  for ( i = 0; i < 4; result = i < 4 )
  {
    v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 5);
    if ( v8 != 0 )
    {
      *(_DWORD *)(v8 + 128) = a1;
      *(_BYTE *)(v8 + 4) = (16 * *(_BYTE *)(a1 + 396)) | i;
      *(_BYTE *)(a1 + 398) = 1;
    }
    ++i;
  }
  return result;
}

