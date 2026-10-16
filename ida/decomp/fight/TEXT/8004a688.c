// sub_8004A688
int sub_8004A688()
{
  int v0; // $v0
  int result; // $v0
  int *v2; // $a0
  int v3; // $v0
  char v4; // $a0
  char v5[8]; // [sp+10h] [-8h] BYREF

  v0 = dword_800630E4 - 1;
  if ( dword_800630E4 > 0 )
  {
    --dword_800630E4;
    if ( v0 == 0 )
      return sub_8004A958();
  }
  v2 = &dword_800630E0;
  if ( dword_800630E0 > 0 )
    --dword_800630E0;
  if ( dword_800630EC > 0 )
    --dword_800630EC;
  if ( dword_800630C0[0] != 2 || dword_800630C4 == 11 )
    goto LABEL_44;
  if ( dword_800630C4 == 12 )
  {
    if ( dword_800631F4 != 0 )
    {
      v5[0] = 0;
      if ( dword_800630E4 <= 0 )
      {
        dword_800630BC = 32;
        CdSetDebug(14, v5);
      }
      dword_800631F4 = 0;
    }
    else
    {
      if ( dword_800630E4 <= 0 )
      {
        dword_800630BC = 32;
        CdSetDebug(1, nullptr);
      }
      dword_800631F4 = 1;
    }
    goto LABEL_44;
  }
  if ( dword_800630C4 == 13 )
  {
    v3 = dword_800630E4;
    dword_800631F4 = 0;
    goto LABEL_41;
  }
  if ( dword_800630C4 != 14 )
  {
    switch ( dword_800630C4 )
    {
      case 15:
        if ( dword_800630E0 != 0 )
          goto LABEL_44;
        dword_800630C0[0] = 1;
        goto LABEL_39;
      case 16:
        if ( (_BYTE)dword_800630D4 != 0 )
        {
          dword_800630C0[0] = 1;
LABEL_39:
          dword_800630C4 = 11;
          goto LABEL_44;
        }
        break;
      case 17:
        if ( BYTE2(dword_800630D4) != 0 )
        {
          dword_800630C0[0] = 1;
          goto LABEL_39;
        }
        break;
      default:
        goto LABEL_44;
    }
LABEL_40:
    v3 = dword_800630E4;
LABEL_41:
    if ( v3 > 0 )
      goto LABEL_44;
    goto LABEL_42;
  }
  switch ( dword_800630C8 )
  {
    case 21:
      goto LABEL_40;
    case 22:
      ++dword_800630D8;
      if ( dword_800630E4 > 0 )
        break;
LABEL_42:
      dword_800630BC = 32;
      v4 = 1;
LABEL_43:
      CdSetDebug(v4, nullptr);
      break;
    case 23:
      if ( dword_800630E4 > 0 )
        break;
      dword_800630BC = 32;
      v4 = 19;
      goto LABEL_43;
    case 24:
      goto LABEL_40;
    default:
      break;
  }
LABEL_44:
  if ( dword_80098D30 != nullptr && dword_800630A0 != 0 )
    dword_80098D30(v2);
  result = 3;
  if ( dword_800630C0[0] == 1 && (result = 3, HIBYTE(dword_800630D4) == 0) || dword_800630C0[0] == 3 )
  {
    result = 33;
    if ( dword_800630E4 <= 0 )
    {
      dword_800630BC = 33;
      return CdSetDebug(1, nullptr);
    }
  }
  return result;
}

