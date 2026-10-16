// sub_800BAA28
int __fastcall sub_800BAA28(int a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int16 v6; // $s4
  __int16 v7; // $s3
  int v8; // $s1
  int v9; // $v1
  int result; // $v0
  __int16 v11; // $v0
  unsigned __int16 v12; // $v1
  unsigned __int16 v13; // $a0
  unsigned __int16 v14; // $a0
  unsigned __int16 v15; // $v1
  unsigned __int8 *v16; // $a0
  unsigned __int16 v17; // $v0
  unsigned __int16 v18; // $v1
  unsigned __int16 v19; // $v0
  char v20[8]; // [sp+10h] [-8h] BYREF

  v6 = *(_WORD *)(a1 + 470);
  v7 = *(_WORD *)(a1 + 462) & ~*(_WORD *)(a1 + 460);
  v8 = *(_WORD *)(a1 + 472) & 0xF000;
  sub_800BAD88(*(_WORD *)(a1 + 472) & 0xF000, v20);
  v9 = *a3;
  if ( v9 == 1 )
  {
    --a3[1];
    if ( *((char *)a3 + 2) >= 0 )
    {
      result = 0;
      if ( v8 == 0 )
        return result;
      v13 = a3[4];
      if ( *((unsigned __int8 *)&dword_800CB948 + (((_BYTE)v13 + 1) & 3)) == (unsigned __int8)v20[0] )
      {
        a3[5] = 1;
      }
      else
      {
        result = 0;
        if ( *((unsigned __int8 *)&dword_800CB948 + (((_BYTE)v13 - 1) & 3)) != (unsigned __int8)v20[0] )
          return result;
        a3[5] = -1;
      }
      v14 = a3[5];
      ++*a3;
      v15 = *((unsigned __int8 *)&dword_800CB948 + (((unsigned __int8)a3[4] + (_BYTE)v14) & 3));
      a3[1] = 12;
      a3[4] = v15;
      return 0;
    }
    goto LABEL_21;
  }
  if ( *a3 < 2u )
  {
    result = 0;
    if ( *a3 != 0 )
      return result;
    if ( v8 == 0x2000 )
    {
      a3[4] = 1;
    }
    else if ( v8 >= 8193 )
    {
      if ( v8 == 0x4000 )
      {
        a3[4] = 2;
      }
      else
      {
        if ( v8 != 0x8000 )
        {
          *a3 = 0;
          return 0;
        }
        a3[4] = 3;
      }
    }
    else
    {
      if ( v8 != 4096 )
      {
        *a3 = 0;
        return 0;
      }
      a3[4] = 0;
    }
    v11 = *a3;
    a3[5] = 0;
    a3[3] = 2;
    *a3 = v11 + 1;
    v12 = *a2;
    a3[1] = 12;
    a3[2] = v12;
    return 0;
  }
  if ( v9 == 2 )
  {
    --a3[1];
    if ( *((char *)a3 + 2) < 0 )
    {
LABEL_21:
      *a3 = 0;
      return 0;
    }
    if ( v8 == 0 )
      return 0;
    v16 = (unsigned __int8 *)&dword_800CB948 + (((unsigned __int8)a3[4] + (unsigned __int8)a3[5]) & 3);
    result = 0;
    if ( *v16 != (unsigned __int8)v20[0] )
      return result;
    v17 = *v16;
    v18 = a3[3];
    a3[1] = 12;
    a3[3] = --v18;
    a3[4] = v17;
    if ( v18 != 0 )
      return 0;
    v19 = a3[2] - 1;
    a3[2] = v19;
    if ( v19 != 0 )
    {
      *a3 = 1;
      a3[3] = 3;
      return 0;
    }
    ++*a3;
  }
  else
  {
    result = 0;
    if ( v9 != 3 )
      return result;
  }
  --a3[1];
  if ( *((char *)a3 + 2) < 0 )
    goto LABEL_21;
  if ( *(_BYTE *)(a1 + 514) != 0 )
    LOBYTE(v7) = 0;
  if ( (v6 & 0xB0) != 0 || (result = 0, (v7 & 0xB0) != 0) )
  {
    if ( *(_BYTE *)(a1 + 506) != 8 )
    {
      result = 0;
      if ( *(_WORD *)(a1 + 110) != 35 )
        return result;
      if ( sub_800BAE00(a1, (int)a2, (int)a3) != 0 )
      {
        sub_800BB1B8(a1, v6, v7);
        *a3 = 0;
        return 1;
      }
    }
    return 0;
  }
  return result;
}

