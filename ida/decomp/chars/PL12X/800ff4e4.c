// sub_800FF4E4
int __fastcall sub_800FF4E4(int a1)
{
  int v2; // $a2
  char v3; // $a1
  int v4; // $a3
  int v5; // $v1
  int v6; // $v0
  int result; // $v0
  int v8; // $v0
  int v9; // $a0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v1
  int v13; // $a0
  __int16 v14; // $v0
  int v15; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(a1 + 6);
  v4 = *(_DWORD *)(v2 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  if ( v3 != 0 )
  {
    if ( v3 == 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 6) = v3 + 1;
    }
    else if ( v3 == 2 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v8 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v8 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v8;
      v9 = *(_DWORD *)(a1 + 116);
      v10 = v9 + *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) += v9;
      *(_DWORD *)(a1 + 116) = v10;
      if ( v10 <= 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        sub_80024104(v2, 303);
        sub_800268BC(a1, off_80103B58);
      }
    }
    else
    {
      if ( *(char *)(a1 + 238) <= 0 || *(__int16 *)(a1 + 110) <= 0 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        *(_BYTE *)(v2 + 543) = 1;
        return result;
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v11 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v11;
      v12 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 108) += v12;
      v13 = *(unsigned __int16 *)(a1 + 238);
      *(_DWORD *)(a1 + 116) = v12 + *(_DWORD *)(a1 + 124);
      if ( v13 != 0 )
      {
        v14 = *(_WORD *)(a1 + 240) - 4;
        *(_WORD *)(a1 + 238) = v14;
        v15 = *(char *)(a1 + 238);
        *(_WORD *)(a1 + 240) = v14;
        if ( v15 < 0 )
        {
          *(_WORD *)(a1 + 240) = 0;
          *(_WORD *)(a1 + 238) = 0;
        }
      }
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 1;
    *(_BYTE *)(a1 + 1) = 1;
    *(_DWORD *)(a1 + 124) = -14336;
    *(_DWORD *)(a1 + 116) = 458752;
    v5 = *(_DWORD *)(a1 + 104);
    v6 = *(_DWORD *)(v4 + 104) - v5;
    if ( v6 < 0 )
      v6 = v5 - *(_DWORD *)(v4 + 104);
    *(_DWORD *)(a1 + 112) = v6 / 48;
    return v6 >> 31;
  }
}

