// sub_800F8A34
int __fastcall sub_800F8A34(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $a1
  int v7; // $v1
  int v8; // $v1
  int v9; // $a0
  int v10; // $v1
  int v11; // $v1
  char v12; // $v0
  int v13; // $v1
  char v14; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 313) != 0 && *(_WORD *)(a1 + 14) == 0 )
  {
    *(_WORD *)(a1 + 14) = 1;
    *(_BYTE *)(a1 + 313) = 0;
    sub_8002B450(4, 2);
  }
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800C7194(v2, 1u, 0);
      v4 = *(unsigned __int8 *)(a1 + 519);
      if ( v4 == 1 )
      {
        v7 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = 786432;
        *(_DWORD *)(a1 + 120) = -32768;
        if ( v7 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -786432;
          *(_DWORD *)(a1 + 120) = 0x8000;
        }
        sub_800BB2A4(a1, 50);
        v6 = off_800FE2A4;
      }
      else if ( *(unsigned __int8 *)(a1 + 519) >= 2u )
      {
        if ( v4 != 2 )
          return sub_800BB30C(a1);
        v8 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = 786432;
        *(_DWORD *)(a1 + 120) = -32768;
        if ( v8 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -786432;
          *(_DWORD *)(a1 + 120) = 0x8000;
        }
        sub_800BB2A4(a1, 11);
        v6 = off_800FE2A8;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 519) != 0 )
          return sub_800BB30C(a1);
        v5 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = 393216;
        *(_DWORD *)(a1 + 120) = -32768;
        if ( v5 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -393216;
          *(_DWORD *)(a1 + 120) = 0x8000;
        }
        sub_800BB2A4(a1, 11);
        v6 = off_800FE280;
      }
      sub_800268BC(a1, v6);
      return sub_800BB30C(a1);
    case 1:
      goto LABEL_23;
    case 2:
      v9 = *(_DWORD *)(a1 + 112);
      v10 = v9 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v9;
      *(_DWORD *)(a1 + 112) = v10;
LABEL_23:
      sub_80026A04(a1);
      v11 = *(char *)(a1 + 77);
      result = 1;
      if ( v11 == 2 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = 3;
        v11 = *(char *)(a1 + 77);
        result = 1;
      }
      if ( v11 == 1 )
      {
        v12 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v12 + 1;
        return (int)sub_80024104(a1, 272);
      }
      return result;
    case 3:
      goto LABEL_29;
    case 4:
      if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        --*(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 313) = 0;
        *(_WORD *)(a1 + 12) = 6;
        return sub_800F73CC(a1, 12);
      }
      else
      {
LABEL_29:
        sub_80026A04(a1);
        v13 = *(char *)(a1 + 77);
        result = -1;
        if ( v13 == 3 )
        {
          v14 = *(_BYTE *)(a1 + 7);
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 7) = v14 + 1;
          v13 = *(char *)(a1 + 77);
          result = -1;
        }
        if ( v13 == -1 )
          return sub_800C1F38(a1);
      }
      return result;
    default:
      return result;
  }
}

