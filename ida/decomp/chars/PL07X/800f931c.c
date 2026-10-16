// sub_800F931C
int __fastcall sub_800F931C(int a1)
{
  int v2; // $s3
  unsigned int v3; // $v1
  _BYTE *v4; // $s1
  int result; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v0
  int v9; // $v0
  char v10; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v4 = *(_BYTE **)(v2 + 348);
  result = v3 < 2;
  if ( v3 == 1 )
  {
LABEL_8:
    sub_80026A04(a1);
    v6 = *(char *)(a1 + 77);
    if ( v6 == -1 )
    {
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        return sub_800C1F38(a1);
      }
      else
      {
        sub_800BB708(v2);
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)a1 = 0;
        return sub_800C102C(a1);
      }
    }
    else
    {
      if ( v6 == 2 )
      {
        v7 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 11) = v7 != 0;
      }
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        sub_80024104(a1, 279);
        sub_80024104((int)v4, 60);
        sub_80024104(a1, 297);
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 11);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 4) = 0;
        }
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 11);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = 1;
        }
        *(_BYTE *)(a1 + 77) = 0;
        sub_800BC384(a1, 16);
        v10 = *(_BYTE *)(a1 + 11);
        v4[7] = 22;
        v4[329] = 16;
        v4[6] = 1;
        v4[8] = 0;
        v4[330] = 6;
        v4[355] = 0;
        v4[262] = v10;
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v2 + 354) = 0;
        return 6;
      }
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 52);
    sub_800268BC(a1, (int)off_800FE390);
    goto LABEL_8;
  }
  result = 2;
  if ( v3 == 2 )
    *(_BYTE *)(a1 + 1) = 0;
  return result;
}

