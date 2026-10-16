// sub_800E06F0
int __fastcall sub_800E06F0(int a1)
{
  unsigned int v2; // $v1
  unsigned __int8 v3; // $a2
  __int16 v4; // $v0
  __int16 v5; // $v0
  int v6; // $a0
  __int16 v7; // $v0
  __int16 v8; // $v0
  char v9; // $v0
  int v10; // $a0
  char v11; // $v0
  int v12; // $v0
  char v13; // $v1
  bool v14; // dc
  BOOL v15; // $v0
  int result; // $v0
  int v17; // $v1

  v2 = (unsigned int)&dword_8006CEB8 | HIWORD(dword_8006FC90[220]);
  v3 = 0;
  if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)a1) & 0x1000) != 0 )
  {
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      sub_8002438C(260);
      v3 = 1;
      v4 = 24;
LABEL_21:
      *(_WORD *)(a1 + 14) = v4;
      goto LABEL_22;
    }
  }
  else
  {
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)a1) & 0x4000) == 0 )
    {
      if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)a1) & 0xA000) != 0 )
      {
        sub_8002438C(a1);
        v4 = 24;
      }
      else if ( (v2 & 0x1000) != 0 )
      {
        v5 = *(_WORD *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v5;
        v6 = 0;
        if ( (v5 & 0x8000) == 0 )
          goto LABEL_23;
        sub_8002438C(260);
        v3 = 1;
        v4 = 10;
      }
      else if ( (v2 & 0x4000) != 0 )
      {
        v7 = *(_WORD *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v7;
        v6 = 0;
        if ( (v7 & 0x8000) == 0 )
          goto LABEL_23;
        sub_8002438C(260);
        v3 = 2;
        v4 = 10;
      }
      else
      {
        v4 = 32;
        if ( (v2 & 0xA000) != 0 )
        {
          v8 = *(_WORD *)(a1 + 14) - 1;
          *(_WORD *)(a1 + 14) = v8;
          v6 = 0;
          if ( (v8 & 0x8000) == 0 )
            goto LABEL_23;
          v2 = *(char *)(a1 + 36);
          v3 = 3;
          if ( v2 != 3 )
          {
            sub_8002438C(260);
            v3 = 3;
          }
          v4 = 10;
        }
      }
      goto LABEL_21;
    }
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      sub_8002438C(260);
      v3 = 2;
      v4 = 24;
      goto LABEL_21;
    }
  }
  *(_WORD *)(a1 + 14) = 0;
LABEL_22:
  v6 = v3;
LABEL_23:
  switch ( v6 )
  {
    case 1:
      *(_BYTE *)(a1 + 36) = v2 - 1;
      if ( *(_BYTE *)(a1 + 36) == 7 )
      {
        v9 = 6;
LABEL_38:
        *(_BYTE *)(a1 + 36) = v9;
      }
      break;
    case 2:
      v10 = *(char *)(a1 + 36);
      if ( v10 == 3 )
      {
        *(_BYTE *)(a1 + 36) = 0;
      }
      else
      {
        v11 = *(_BYTE *)(a1 + 36) + 1;
        if ( v10 == 7 )
          v11 = 4;
        *(_BYTE *)(a1 + 36) = v11;
      }
      if ( *(_BYTE *)(a1 + 36) == 7 )
      {
        v9 = 4;
        goto LABEL_38;
      }
      break;
    case 3:
      v12 = *(char *)(a1 + 36);
      v13 = *(_BYTE *)(a1 + 36);
      v14 = v12 == 3;
      v15 = v12 < 4;
      if ( !v14 )
      {
        v14 = v15;
        v9 = v13 + 4;
        if ( !v14 )
          v9 = v13 - 4;
        goto LABEL_38;
      }
      break;
    default:
      break;
  }
  result = -2147024896;
  if ( (unsigned __int8)dword_8006CEB8 == 255 )
  {
    v17 = *(unsigned __int8 *)(a1 + 36);
    result = v3;
    if ( *(char *)(a1 + 36) == -2147024896 )
    {
      result = v17 - 1;
      if ( v3 == -2147024896 )
        result = v17 + 1;
      *(_BYTE *)(a1 + 36) = result;
    }
  }
  return result;
}

