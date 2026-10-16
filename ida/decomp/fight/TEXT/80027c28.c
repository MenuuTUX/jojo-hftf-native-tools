// sub_80027C28
int *__fastcall sub_80027C28(char a1, char a2, _DWORD *a3, unsigned __int8 a4)
{
  int *v4; // $s0
  int v5; // $v1
  __int16 *v6; // $t0
  int v7; // $t4
  int v8; // $v0
  int v9; // $v0

  v4 = &dword_8006D238;
  v5 = 8;
  v6 = &word_8006D23E;
  while ( *(_BYTE *)v4 != 0 )
  {
    v6 += 9;
    --v5;
    v4 = (int *)((char *)v4 + 18);
    if ( v5 == 0 )
      return nullptr;
  }
  *(_BYTE *)v4 = 1;
  *((_BYTE *)v6 - 5) = a1;
  *((_BYTE *)v6 - 4) = a2;
  *((_BYTE *)v6 + 1) = a4;
  *((_BYTE *)v6 - 2) = 1;
  *((_BYTE *)v6 - 1) = 1;
  v7 = a3[1];
  *((_DWORD *)v6 + 1) = *a3;
  *((_DWORD *)v6 + 2) = v7;
  v8 = 32;
  if ( *((_BYTE *)v6 - 5) == 0 )
  {
    if ( *((_BYTE *)v6 - 4) != 0 )
      v6[1] = 0;
    else
      v6[1] = 128;
    v8 = 128;
  }
  *(_BYTE *)v6 = v8 / a4;
  if ( word_801FC500 != 0 )
  {
    v9 = dword_8006CED4 + 1;
  }
  else
  {
    sub_800108B8(2, (int)sub_800277F4);
    v9 = 1;
  }
  dword_8006CED4 = v9;
  return v4;
}

