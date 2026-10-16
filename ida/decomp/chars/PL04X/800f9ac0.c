// sub_800F9AC0
int __fastcall sub_800F9AC0(int a1)
{
  int v2; // $s1
  int v3; // $v1
  _BYTE *v4; // $a0
  char v5; // $v0
  bool v6; // dc
  int result; // $v0
  unsigned __int8 *v8; // $a0
  unsigned __int8 v9; // $a1
  __int16 v10; // $a2
  int v11; // $a0
  char v12; // $a1
  unsigned __int8 v13; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(char *)(a1 + 77);
  v4 = *(_BYTE **)(v2 + 384);
  if ( v3 != -1 )
  {
    if ( v3 < -1 || v3 >= 3 || v3 <= 0 )
      return sub_80026A04(a1);
    v5 = *(_BYTE *)(a1 + 406) + 1;
    *(_BYTE *)(a1 + 406) = v5;
    v6 = v5 == 0;
    result = -2147090432;
    if ( v6 )
      return result;
    *(_BYTE *)(a1 + 406) = 0;
    if ( byte_80066CC4 != 0 )
    {
      v12 = 79;
      if ( *(_BYTE *)(a1 + 398) == 4 )
      {
        sub_800BB2A4(a1, 5);
        v8 = (unsigned __int8 *)v2;
        v9 = 13;
        v10 = 30;
        goto LABEL_14;
      }
      v11 = a1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 398) == 4 )
      {
        sub_800BB2A4(a1, 31);
        v8 = (unsigned __int8 *)v2;
        v9 = 13;
        v10 = 30;
        goto LABEL_14;
      }
      v11 = a1;
      v12 = 32;
    }
    sub_800BB2A4(v11, v12);
    v8 = (unsigned __int8 *)v2;
    v9 = 11;
    v10 = 7;
LABEL_14:
    sub_80029714(v8, v9, v10);
    sub_800BB30C(a1);
    v13 = *(_BYTE *)(a1 + 398) + 1;
    *(_BYTE *)(a1 + 398) = v13;
    result = v13 < 5u;
    if ( result == 0 )
      *(_BYTE *)(a1 + 77) = 0;
    return result;
  }
  if ( byte_80066CC4 == 0 )
  {
    *(_BYTE *)(*(_DWORD *)(v2 + 380) + 516) = 1;
    if ( v4[517] != 0 || v4[311] == 8 )
      v4[516] = 1;
  }
  byte_801088E8 = 1;
  return sub_800C1F38(a1);
}

