// sub_80013730
int __fastcall sub_80013730(int a1)
{
  char v2; // $a0
  char v3; // $v0
  int result; // $v0
  _BYTE *v5; // $a0
  bool v6; // dc
  int v7; // $v1

  v2 = *(_BYTE *)(a1 + 5);
  if ( v2 != 0 )
  {
    switch ( v2 )
    {
      case 1:
        if ( word_80066C52 == 0 )
        {
          *(_BYTE *)(a1 + 5) = v2 + 1;
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 21) = 0;
          *(_BYTE *)(a1 + 29) = 0;
          *(_BYTE *)(a1 + 27) = 1;
          return 0;
        }
        result = 0;
        if ( (*(_DWORD *)(a1 + 16) & 0x10) == 0 )
          return result;
        sub_8002438C(141);
        v5 = (_BYTE *)a1;
        *(_BYTE *)(a1 + 22) = 0;
        *(_BYTE *)(a1 + 1) = -1;
        break;
      case 2:
        v6 = sub_800154D4(a1) == 0;
        result = 0;
        if ( v6 )
          return result;
        if ( sub_80014978(a1) != 0 )
        {
          *(_BYTE *)(a1 + 30) = 8;
          sub_80015BBC(a1);
          dword_80077E88 = sub_80025548(0, 24, 5);
          *(_BYTE *)(dword_80077E88 + 4) = 1;
          *(_BYTE *)(a1 + 5) = 3;
          *(_BYTE *)(a1 + 27) = 1;
        }
        return 0;
      case 3:
        v7 = *(_DWORD *)(a1 + 16);
        if ( (v7 & 0x40) != 0 )
        {
          if ( *(_BYTE *)(a1 + 27) == 0 )
          {
            sub_8002438C(138);
            *(_BYTE *)(a1 + 30) = 6;
            sub_80015BBC(a1);
            ++*(_BYTE *)(a1 + 5);
            *(_BYTE *)dword_80077E88 = 4;
            sub_800156FC();
            sub_80015794(0);
            return 0;
          }
          sub_8002438C(138);
          *(_BYTE *)(a1 + 30) = 9;
          sub_80015BBC(a1);
          ++*(_BYTE *)(a1 + 5);
          *(_BYTE *)dword_80077E88 = 4;
        }
        else if ( (v7 & 0xA000) != 0 )
        {
          *(_BYTE *)(a1 + 27) = 1 - *(_BYTE *)(a1 + 27);
          sub_8002438C(137);
          return 0;
        }
        return 0;
      default:
        result = 0;
        if ( (*(_DWORD *)(a1 + 16) & 0x8FF) == 0 )
          return result;
        sub_8002438C(138);
        v5 = (_BYTE *)a1;
        *(_BYTE *)(a1 + 22) = 0;
        break;
    }
    sub_800155B4(v5);
    return *(char *)(a1 + 1);
  }
  *(_BYTE *)(a1 + 30) = 7;
  sub_80015BBC(a1);
  v3 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 5) = v3 + 1;
  word_80066C52 = 1;
  return 0;
}

