// sub_80011020
int __fastcall sub_80011020(int a1, _BYTE *a2, int a3)
{
  int result; // $v0
  __int16 v6; // $a0
  __int16 v7; // $v0
  __int16 v8; // $a2
  __int16 v9; // $v1
  __int16 v10; // $a1
  __int16 v11; // $v0
  int State; // $s2
  int *v13; // $s0
  __int16 v14; // $v0
  __int16 v15; // $v1

  if ( *a2 != 0 )
  {
    result = *(unsigned __int16 *)(a3 + 2);
    v6 = *(_WORD *)(a3 + 6);
    *(_BYTE *)a3 = -1;
    *(_WORD *)(a3 + 2) = 0;
    *(_WORD *)(a3 + 6) = 0;
    *(_WORD *)(a3 + 4) = result;
    *(_WORD *)(a3 + 8) = v6;
  }
  else
  {
    v7 = (unsigned __int8)a2[2];
    v8 = (unsigned __int8)a2[3];
    v9 = *(_WORD *)(a3 + 2);
    v10 = *(_WORD *)(a3 + 6);
    *(_BYTE *)a3 = a1 >> 4;
    v11 = ~((v7 << 8) | v8);
    *(_WORD *)(a3 + 4) = v9;
    *(_WORD *)(a3 + 2) = v11;
    *(_WORD *)(a3 + 8) = v10;
    *(_WORD *)(a3 + 6) = v11 & ~v9;
    State = PadGetState();
    v13 = &dword_80073CD8[4 * (a1 >> 4) + (a1 & 3)];
    if ( State == 1 )
    {
      *((_BYTE *)v13 + 3) = 0;
      v14 = *(_WORD *)(a3 + 2);
      v15 = *(_WORD *)(a3 + 6);
      *(_WORD *)(a3 + 2) = 0;
      *(_WORD *)(a3 + 6) = 0;
      *(_WORD *)(a3 + 4) = v14;
      *(_WORD *)(a3 + 8) = v15;
    }
    result = *((unsigned __int8 *)v13 + 3);
    if ( *((_BYTE *)v13 + 3) == 0 )
    {
      sub_8004DCEC(a1, (int)v13 + 1, 2);
      result = 6;
      if ( State == 2 || State == 6 && (result = sub_8004DC6C(a1, (int)dword_80055E88)) != 0 )
        *((_BYTE *)v13 + 3) = 1;
    }
  }
  return result;
}

