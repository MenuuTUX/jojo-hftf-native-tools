// _SpuSetAnyVoice
int __fastcall SpuSetAnyVoice(int a1, int a2, int a3, int a4)
{
  int *v5; // $a0
  int v6; // $t2
  int v7; // $v1
  _WORD *v8; // $a0
  int v9; // $v1
  _WORD *v10; // $a0
  int v11; // $v1
  _WORD *v12; // $v1

  v5 = dword_80098588;
  if ( (dword_800629CC & 1) == 0 )
    v5 = (int *)dword_800629E0;
  v6 = *((unsigned __int16 *)v5 + a3) | ((unsigned __int8)*((_WORD *)v5 + a4) << 16);
  if ( a1 == 1 )
  {
    v7 = 2 * a3;
    if ( (dword_800629CC & 1) != 0 )
    {
      *(_WORD *)((char *)dword_80098588 + v7) |= a2;
      *((_WORD *)dword_80098588 + a4) |= BYTE2(a2);
      dword_80062998 |= 1 << ((a3 - 198) >> 1);
    }
    else
    {
      v8 = (_WORD *)(2 * a4 + dword_800629E0);
      *(_WORD *)(v7 + dword_800629E0) |= a2;
      *v8 |= BYTE2(a2);
    }
    v6 |= a2 & 0xFFFFFF;
  }
  else if ( a1 >= 2 )
  {
    if ( a1 == 8 )
    {
      v11 = 2 * a4;
      if ( (dword_800629CC & 1) != 0 )
      {
        *((_WORD *)dword_80098588 + a3) = a2;
        *(_WORD *)((char *)dword_80098588 + v11) = BYTE2(a2);
        dword_80062998 |= 1 << ((a3 - 198) >> 1);
      }
      else
      {
        v12 = (_WORD *)(v11 + dword_800629E0);
        *(_WORD *)(2 * a3 + dword_800629E0) = a2;
        *v12 = BYTE2(a2);
      }
      v6 = a2 & 0xFFFFFF;
    }
  }
  else if ( a1 == 0 )
  {
    v9 = 2 * a3;
    if ( (dword_800629CC & 1) != 0 )
    {
      *(_WORD *)((char *)dword_80098588 + v9) &= ~(_WORD)a2;
      *((_WORD *)dword_80098588 + a4) &= ~BYTE2(a2);
      dword_80062998 |= 1 << ((a3 - 198) >> 1);
    }
    else
    {
      v10 = (_WORD *)(2 * a4 + dword_800629E0);
      *(_WORD *)(v9 + dword_800629E0) &= ~(_WORD)a2;
      *v10 &= ~BYTE2(a2);
    }
    v6 &= ~(a2 & 0xFFFFFF);
  }
  return v6 & 0xFFFFFF;
}

