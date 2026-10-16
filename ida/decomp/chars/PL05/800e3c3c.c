// sub_800E3C3C
int __fastcall sub_800E3C3C(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int *v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0
  __int16 *v8; // $a1
  int v10; // $v0
  int v11; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 288);
      *(_BYTE *)(a1 + 398) = *(_BYTE *)(a1 + 519);
      sub_800BB2A4(a1, 52);
      sub_800BB30C(a1);
      sub_800268BC(a1, (int)off_800EEC70);
      if ( *(_BYTE *)(a1 + 507) != 0 || *(_BYTE *)(a1 + 515) != 0 )
      {
        v3 = *(unsigned __int8 *)(a1 + 398);
        v4 = &dword_800E9B40;
      }
      else
      {
        v3 = *(unsigned __int8 *)(a1 + 398);
        v4 = &dword_800E9B44;
      }
      *(_WORD *)(a1 + 12) = *((char *)v4 + v3);
      goto LABEL_7;
    case 1:
LABEL_7:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v5 = *(unsigned __int8 *)(a1 + 507);
        ++*(_BYTE *)(a1 + 8);
        if ( v5 != 0 )
          sub_800C7194(a1, 1u, 0);
      }
      return sub_80026A04(a1);
    case 2:
      v6 = *(unsigned __int8 *)(a1 + 11);
      --*(_WORD *)(a1 + 12);
      if ( v6 != 0 )
        v7 = *(_DWORD *)(a1 + 104) + dword_800E9B48[*(unsigned __int8 *)(a1 + 398)];
      else
        v7 = *(_DWORD *)(a1 + 104) - dword_800E9B48[*(unsigned __int8 *)(a1 + 398)];
      *(_DWORD *)(a1 + 104) = v7;
      if ( *(_BYTE *)(a1 + 507) != 0 || *(_BYTE *)(a1 + 515) != 0 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          v8 = off_800EECB0[0];
          return sub_800268BC(a1, (int)v8);
        }
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          *(_BYTE *)(a1 + 8) += 2;
          v8 = off_800EECB4;
          return sub_800268BC(a1, (int)v8);
        }
      }
      else if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 5;
        sub_800268BC(a1, (int)off_800EECAC[0]);
      }
      return sub_80026A04(a1);
    case 3:
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = *(_DWORD *)(a1 + 104) - dword_800E9B48[*(unsigned __int8 *)(a1 + 398)] / 12;
      else
        v10 = *(_DWORD *)(a1 + 104) + dword_800E9B48[*(unsigned __int8 *)(a1 + 398)] / 12;
      *(_DWORD *)(a1 + 104) = v10;
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800C1F38(a1);
    case 4:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800C1F38(a1);
    default:
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v11 = *(_DWORD *)(a1 + 104) + (dword_800E9B48[*(unsigned __int8 *)(a1 + 398)] >> 2);
      else
        v11 = *(_DWORD *)(a1 + 104) - (dword_800E9B48[*(unsigned __int8 *)(a1 + 398)] >> 2);
      *(_DWORD *)(a1 + 104) = v11;
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_80024104(a1, 109);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(v2 + 517) = 0;
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      }
      return sub_80026A04(a1);
  }
}

