// sub_800F97D0
int __fastcall sub_800F97D0(int a1)
{
  unsigned int v2; // $v1
  _BYTE *v3; // $s0
  int result; // $v0
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int *v8; // $a1
  char v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_BYTE **)(*(_DWORD *)(a1 + 128) + 380);
  result = v2 < 2;
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 346) = 1;
    v5 = v3[50];
    v3[185] = 0;
    *(_BYTE *)(a1 + 50) = v5 - 1;
    sub_800FA228(a1, 0, 0);
    sub_800268BC(a1, off_800FCB68);
LABEL_9:
    v3[185] = 0;
    sub_80026A04(a1);
    v6 = *(char *)(a1 + 77);
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800BC384(a1, 5);
      sub_8002B450(7, 2);
      sub_80024104(a1, 4);
      sub_80024104(a1, 104);
      v6 = *(char *)(a1 + 77);
    }
    if ( v6 == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_8002B450(7, 1);
      sub_800BC384(a1, 5);
      sub_80024104(a1, 4);
      sub_80024104(a1, 104);
    }
    v7 = *(char *)(a1 + 77);
    if ( v7 == 3 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800BC384(a1, 8);
      sub_8002B450(7, 2);
      sub_80024104(a1, 4);
      sub_80024104(a1, 104);
      v7 = *(char *)(a1 + 77);
    }
    if ( v7 == -1 || (result = (unsigned __int8)byte_80066CAD[1], byte_80066CAD[1] != 0) )
    {
      ++*(_BYTE *)(a1 + 8);
      v8 = (int *)off_800FCB8C;
      return sub_800268BC(a1, (int)v8);
    }
    return result;
  }
  result = 3;
  if ( v2 == 2 )
  {
    v3[185] = 0;
    sub_80026A04(a1);
    result = 22;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    v3[7] = 22;
    v3[329] = 5;
    v3[262] = 0;
    v3[6] = 1;
    v3[8] = 0;
    v3[330] = 8;
    v3[516] = 1;
    v3[325] = 0;
    v3[355] = 0;
    v3[345] = 1;
    v3[344] = 1;
    v3[185] = 0;
    v9 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 354) = 0;
    *(_BYTE *)(a1 + 346) = 0;
    *(_BYTE *)(a1 + 8) = v9 + 1;
    sub_800BC384(a1, 1);
    v8 = (int *)off_800FCB70;
    return sub_800268BC(a1, (int)v8);
  }
  if ( v2 == 3 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      return sub_800FA184(a1);
    }
  }
  return result;
}

