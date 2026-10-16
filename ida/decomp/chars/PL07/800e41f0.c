// sub_800E41F0
int __fastcall sub_800E41F0(int a1)
{
  int v2; // $s3
  int v3; // $s6
  int v4; // $s5
  int result; // $v0
  int *v6; // $v1
  char v7; // $a0
  int v8; // $s1
  int v9; // $v1
  int v10; // $v0
  bool v11; // dc
  int v12; // $v0
  int v13; // $v0

  v2 = *(_DWORD *)(a1 + 264);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 376);
  result = 0;
  if ( *(_BYTE *)(a1 + 506) == 12 )
  {
    result = 0;
    if ( *(_WORD *)(a1 + 110) == 35 )
    {
      v6 = &dword_800EDF1C[32 * *(char *)(a1 + 310)];
      v7 = *(_BYTE *)(a1 + 310);
      if ( *(_BYTE *)v6 != 0 )
      {
        v8 = 0;
        v9 = 0;
        while ( 1 )
        {
          v10 = v8 + 1;
          if ( *((unsigned __int8 *)&dword_800EDF1C[32 * v7] + (v9 >> 24) + 1) == *(unsigned __int8 *)(a1 + 337) )
          {
            v11 = !sub_800C36F4(a1);
            v10 = v8 + 1;
            if ( !v11 )
              break;
          }
          v8 = v10;
          v7 = *(_BYTE *)(a1 + 310);
          v9 = v10 << 24;
          if ( (char)v10 >= (int)LOBYTE(dword_800EDF1C[32 * v7]) )
            return 0;
        }
        *(_BYTE *)(a1 + 8) = *(_BYTE *)(a1 + 519);
        sub_800E1BCC(a1, 9);
        v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
        if ( v12 != 0 )
          *(_DWORD *)(v12 + 128) = a1;
        v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 12);
        if ( v13 != 0 )
        {
          *(_DWORD *)(v13 + 128) = a1;
          *(_BYTE *)(v13 + 4) = 0;
        }
        sub_80024104(a1, 295);
        *(_BYTE *)(v2 + 325) = 30;
        *(_BYTE *)(v4 + 325) = 30;
        *(_BYTE *)(v3 + 325) = 30;
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

