// sub_800F7548
int __fastcall sub_800F7548(int a1)
{
  int v2; // $s1
  _WORD *v3; // $s2
  int result; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $a1
  int v8; // $v1
  int v9; // $v1
  int v10; // $a0
  int v11; // $v1
  int v12; // $v1
  char v13; // $v0
  int v14; // $v1
  char v15; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = (_WORD *)(a1 + 730);
  if ( *(_BYTE *)(a1 + 8) == 0 && sub_800B9BEC(a1, (__int16 *)dword_800FAFA0, (_WORD *)(a1 + 730)) != 0 )
  {
    *(_BYTE *)(v2 + 519) = *(_BYTE *)(v2 + 520);
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 7) == 0 || *(_BYTE *)(a1 + 313) == 0 )
    goto LABEL_46;
  if ( *(_WORD *)(a1 + 14) == 0 )
  {
    *(_WORD *)(a1 + 14) = 1;
    sub_8002B450(4, 2);
  }
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
LABEL_46:
    result = -2146500608;
    switch ( *(_BYTE *)(a1 + 7) )
    {
      case 0:
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 282);
        *(_BYTE *)(a1 + 8) = 0;
        *v3 = 0;
        *(_WORD *)(a1 + 616) = 16;
        sub_800C7194(v2, 1u, 0);
        v5 = *(unsigned __int8 *)(a1 + 519);
        if ( v5 == 1 )
        {
          v8 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 112) = 786432;
          *(_DWORD *)(a1 + 120) = -32768;
          if ( v8 == 0 )
          {
            *(_DWORD *)(a1 + 112) = -786432;
            *(_DWORD *)(a1 + 120) = 0x8000;
          }
          v7 = off_800FE2A4;
        }
        else if ( *(unsigned __int8 *)(a1 + 519) >= 2u )
        {
          if ( v5 != 2 )
            goto LABEL_27;
          v9 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 112) = 786432;
          *(_DWORD *)(a1 + 120) = -32768;
          if ( v9 == 0 )
          {
            *(_DWORD *)(a1 + 112) = -786432;
            *(_DWORD *)(a1 + 120) = 0x8000;
          }
          v7 = off_800FE2A8;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 519) != 0 )
            goto LABEL_27;
          v6 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 112) = 393216;
          *(_DWORD *)(a1 + 120) = -32768;
          if ( v6 == 0 )
          {
            *(_DWORD *)(a1 + 112) = -393216;
            *(_DWORD *)(a1 + 120) = 0x8000;
          }
          v7 = off_800FE280;
        }
        sub_800268BC(a1, v7);
LABEL_27:
        if ( *(_BYTE *)(a1 + 518) != 0 )
        {
          result = sub_800BB2A4(a1, 52);
        }
        else
        {
          sub_800BB2A4(a1, 11);
          result = sub_800BB30C(a1);
        }
        break;
      case 1:
        goto LABEL_31;
      case 2:
        v10 = *(_DWORD *)(a1 + 112);
        v11 = v10 + *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 104) += v10;
        *(_DWORD *)(a1 + 112) = v11;
LABEL_31:
        sub_80026A04(a1);
        v12 = *(char *)(a1 + 77);
        if ( v12 == 2 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 7) = 3;
          v12 = *(char *)(a1 + 77);
        }
        if ( v12 == 1 )
        {
          v13 = *(_BYTE *)(a1 + 7);
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 7) = v13 + 1;
          sub_80024104(a1, 272);
        }
        v14 = *(char *)(a1 + 77);
        result = -1;
        if ( v14 != 3 )
          goto LABEL_42;
        *(_BYTE *)(a1 + 7) = 4;
        *(_BYTE *)(a1 + 77) = 0;
        goto LABEL_41;
      case 3:
        goto LABEL_39;
      case 4:
        if ( *(_BYTE *)(a1 + 8) != 0 )
        {
          *(_BYTE *)(a1 + 313) = 0;
          *(_WORD *)(a1 + 12) = 6;
          return sub_800F73CC(a1, 5);
        }
        else
        {
LABEL_39:
          sub_80026A04(a1);
          v14 = *(char *)(a1 + 77);
          result = -1;
          if ( v14 == 3 )
          {
            v15 = *(_BYTE *)(a1 + 7);
            *(_BYTE *)(a1 + 77) = 0;
            *(_BYTE *)(a1 + 7) = v15 + 1;
LABEL_41:
            v14 = *(char *)(a1 + 77);
            result = -1;
          }
LABEL_42:
          if ( v14 == -1 )
            return sub_800C1F38(a1);
        }
        return result;
      default:
        return result;
    }
  }
  return result;
}

