// sub_800E1330
int __fastcall sub_800E1330(int a1)
{
  int v2; // $a1
  int v3; // $v1
  _BYTE *v4; // $a0
  char v5; // $v0
  bool v6; // dc
  int result; // $v0
  int v8; // $v1
  char v9; // $a1
  unsigned __int8 *v10; // $a0
  unsigned __int8 v11; // $a1
  __int16 v12; // $a2
  unsigned __int8 v13; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(char *)(a1 + 77);
  v4 = *(_BYTE **)(a1 + 384);
  if ( v3 == -1 )
  {
    if ( byte_80066CC4 == 0 )
    {
      *(_BYTE *)(v2 + 516) = 1;
      if ( v4[517] != 0 || v4[311] == 8 )
        v4[516] = 1;
      byte_800F30E4 = 1;
    }
    return sub_800AF7EC(a1);
  }
  else if ( v3 < -1 || v3 >= 3 || v3 <= 0 )
  {
    return sub_80026A04(a1);
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 397) + 1;
    *(_BYTE *)(a1 + 397) = v5;
    v6 = v5 == 0;
    result = 4;
    if ( !v6 )
    {
      v8 = *(unsigned __int8 *)(a1 + 398);
      *(_BYTE *)(a1 + 397) = 0;
      if ( v8 == 4 )
      {
        v9 = 3;
        if ( byte_80066CC4 == 0 )
          v9 = 29;
        sub_800BB2A4(a1, v9);
        v10 = (unsigned __int8 *)a1;
        v11 = 13;
        v12 = 30;
      }
      else
      {
        sub_800BB2A4(a1, 28);
        v10 = (unsigned __int8 *)a1;
        v11 = 11;
        v12 = 7;
      }
      sub_80029714(v10, v11, v12);
      sub_800BB30C(a1);
      v13 = *(_BYTE *)(a1 + 398) + 1;
      *(_BYTE *)(a1 + 398) = v13;
      result = v13 < 5u;
      if ( result == 0 )
        *(_BYTE *)(a1 + 77) = 0;
    }
  }
  return result;
}

