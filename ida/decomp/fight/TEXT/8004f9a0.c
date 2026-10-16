// sub_8004F9A0
int __fastcall sub_8004F9A0(int a1)
{
  int v2; // $s4
  int v3; // $s0
  int v4; // $s2
  char v5; // $v0
  int result; // $v0
  int v7; // $s0
  BOOL v8; // $a0
  int *v9; // $s2
  int v10; // $s3
  int v11; // $a0
  int v12; // $v1
  int v13; // $a0
  int v14; // $v0
  unsigned __int8 v15; // $v0
  unsigned __int8 v16; // $v0
  bool v17; // dc
  int v18; // $v1

  if ( dword_80063604 != 0 )
    dword_8006358C(a1);
  v2 = dword_80063604;
  v3 = -1;
  if ( dword_80063604 == 0 )
  {
LABEL_11:
    v7 = 0;
    v8 = dword_800635C0 == 0;
    if ( dword_800635F8 < 2 )
    {
LABEL_28:
      if ( --dword_800635F8 <= 0 )
      {
LABEL_33:
        sub_8004EADC();
        v18 = *(unsigned __int8 *)(a1 + 68);
        *(_BYTE *)(a1 + 68) = v18 + 1;
        *(_BYTE *)(v18 + *(_DWORD *)(a1 + 60)) = *(_BYTE *)dword_800635FC;
        dword_80063580(0);
        return 0;
      }
      else
      {
        while ( 1 )
        {
          v16 = dword_80063588(a1, v2);
          result = sub_8004E5C4(a1, v16);
          if ( result < 0 )
            break;
          if ( *(__int16 *)((char *)&JOY_BAUD + dword_800635FC - 528486464) != 34 )
          {
            setRC2wait(60);
            v17 = sub_8004EA4C() == 0;
            result = -3;
            if ( v17 )
              break;
          }
          if ( --dword_800635F8 <= 0 )
            goto LABEL_33;
        }
      }
      return result;
    }
    v9 = &dword_800635D8[v8];
    v10 = 240 * v8;
    while ( 1 )
    {
      v11 = *v9;
      if ( *v9 < 0 )
        goto LABEL_28;
      if ( v11 > 0 )
      {
        v7 = *(_DWORD *)(v10 + dword_800635B4 + 12) + 240 * v11 - 240;
        dword_800635A0(v7);
      }
      v12 = *v9;
      if ( *v9 == 3 )
        break;
      if ( v12 < 4 )
      {
        v13 = a1;
        if ( (unsigned int)v12 > 1 )
          goto LABEL_24;
        v7 = dword_800635B4 + v10;
        dword_800635A0(dword_800635B4 + v10);
        dword_800635A4(v7);
        v14 = -1;
        goto LABEL_23;
      }
      v13 = a1;
      if ( v12 == 4 )
        *v9 = 3;
LABEL_24:
      v15 = dword_80063588(v13, v2);
      result = sub_8004E5C4(a1, v15);
      if ( result < 0 )
        return result;
      setRC2wait(60);
      if ( sub_8004EA4C() == 0 )
        return -3;
      if ( --dword_800635F8 < 2 )
        goto LABEL_28;
    }
    dword_800635A0(v7 - 240);
    v14 = 1;
LABEL_23:
    *v9 = v14;
    v13 = a1;
    goto LABEL_24;
  }
  v4 = -240;
  while ( 1 )
  {
    if ( --dword_800635F8 <= 0 )
      goto LABEL_11;
    if ( v3 >= 0 )
      dword_8006358C(*(_DWORD *)(a1 + 12) + v4);
    v5 = dword_80063588(a1, 1);
    result = sub_8004E7D4(a1, v5);
    if ( result < 0 )
      return result;
    setRC2wait(60);
    ++v3;
    if ( sub_8004EA4C() == 0 )
      return -3;
    v4 += 240;
    if ( v3 >= 4 )
      goto LABEL_11;
  }
}

