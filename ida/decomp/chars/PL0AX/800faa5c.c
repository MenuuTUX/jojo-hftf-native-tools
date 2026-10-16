// sub_800FAA5C
int __fastcall sub_800FAA5C(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int result; // $v0
  char v6; // $v0
  int v7; // $v0
  int v8; // $v1
  char v9; // $v0
  __int16 v10; // $v1
  char v11; // $v0
  bool v12; // dc

  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 515) != 0 )
  {
    *(_BYTE *)(v4 + 32) = 0;
    return sub_800C1F38(a1);
  }
  else
  {
    result = -2146500608;
    switch ( *(_BYTE *)(a1 + 7) )
    {
      case 0:
        *(_WORD *)(a1 + 12) = 3;
        v6 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 182) = 0;
        *(_WORD *)(a1 + 180) = 0;
        *(_BYTE *)(a1 + 263) = 80;
        *(_BYTE *)(a1 + 7) = v6 + 1;
        sub_800268BC(a1, off_8010284C);
        goto LABEL_5;
      case 1:
LABEL_5:
        v7 = *(unsigned __int16 *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          *(_WORD *)(a1 + 12) = v7;
          if ( v7 << 16 == 0 )
            sub_80024104(a1, 260);
        }
        if ( v2[6] != 0 )
          goto LABEL_17;
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          ++*(_BYTE *)(a1 + 7);
          sub_80024104(a1, 298);
          result = sub_800268BC(a1, off_80102850);
        }
        break;
      case 2:
        if ( v2[6] != 0 )
          goto LABEL_17;
        sub_80026A04(a1);
        v8 = *(char *)(a1 + 77);
        result = -1;
        if ( v8 == 1 )
        {
          sub_80024104(a1, 292);
          sub_800BC074((int)v2, -36, 48);
          sub_800BB530(a1, 1u);
          v8 = *(char *)(a1 + 77);
          result = -1;
        }
        if ( v8 == -1 )
        {
          v9 = *(_BYTE *)(a1 + 7);
          *(_BYTE *)(a1 + 507) = 2;
          *(_BYTE *)(a1 + 7) = v9 + 1;
          v2[507] = 2;
          *(_BYTE *)(a1 + 356) = 3;
          v10 = *(_WORD *)(v3 + 106);
          *(_WORD *)(a1 + 110) = -45;
          *(_WORD *)(a1 + 106) = v10;
          sub_800FD0D0(a1, 5, 0);
          sub_800FD0D0(a1, 5, 1);
          sub_800268BC(a1, (int)off_801028B8);
          result = sub_800BB2A4(a1, 16);
        }
        break;
      case 3:
        if ( v2[6] != 0 )
        {
LABEL_17:
          *(_BYTE *)(a1 + 7) = 4;
          sub_800268BC(a1, off_801027E0);
          *(_WORD *)(a1 + 110) = 35;
          result = 35;
        }
        else
        {
          sub_80026A04(a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
          {
            *(_WORD *)(a1 + 110) = 35;
            v11 = *(_BYTE *)(a1 + 7);
            *(_WORD *)(a1 + 12) = 10;
            *(_BYTE *)(a1 + 7) = v11 + 1;
            result = (int)sub_80024104(a1, 109);
          }
        }
        break;
      case 4:
        sub_800FCF5C(a1);
        *(_WORD *)(a1 + 240) += 4;
        v12 = *(__int16 *)(a1 + 240) < 128;
        *(_WORD *)(a1 + 238) -= 7;
        if ( !v12 )
          *(_WORD *)(a1 + 238) = 127;
        result = *(char *)(a1 + 238);
        if ( result < 0 )
        {
          sub_800FCEF4(a1);
          *(_BYTE *)(v4 + 32) = 0;
          v2[543] = 119;
          result = 119;
        }
        break;
      default:
        return result;
    }
  }
  return result;
}

