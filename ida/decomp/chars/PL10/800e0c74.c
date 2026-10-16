// sub_800E0C74
int __fastcall sub_800E0C74(int a1)
{
  char v2; // $v0
  int v3; // $v0
  int result; // $v0
  int v5; // $v0
  int v6; // $v0
  char v7; // $v0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 400) = 0;
      *(_BYTE *)(a1 + 8) = v2 + 1;
      sub_800268BC(a1, off_800E7AB8);
      v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 8);
      if ( v3 != 0 )
        *(_DWORD *)(v3 + 128) = a1;
      goto LABEL_4;
    case 1:
LABEL_4:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 261);
        sub_800BC074(a1, 28, 67);
        sub_800BB530(a1, 1u);
      }
      return sub_80026A04(a1);
    case 2:
      if ( *(_BYTE *)(a1 + 400) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 4;
        return sub_800268BC(a1, (int)off_800E7AD8);
      }
      else if ( *(char *)(a1 + 77) == -1 )
      {
        v5 = *(unsigned __int8 *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 20;
        result = v5 + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 77) != 0 )
        {
          v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, 0);
          if ( v6 != 0 )
          {
            *(_DWORD *)(v6 + 128) = a1;
            *(_BYTE *)(v6 + 4) = *(_BYTE *)(a1 + 12);
          }
          sub_8002B450(0, 2);
          sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
          ++*(_WORD *)(a1 + 12);
        }
        return sub_80026A04(a1);
      }
      return result;
    case 3:
      v7 = -1;
      if ( *(_WORD *)(a1 + 12) == 0 )
        goto LABEL_20;
      if ( *(_BYTE *)(a1 + 400) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800E7AD8);
      }
      --*(_WORD *)(a1 + 12);
      return sub_80026A04(a1);
    case 4:
      if ( *(_BYTE *)(a1 + 400) != 0 )
        return sub_80026A04(a1);
      v7 = *(_BYTE *)(a1 + 8) + 1;
LABEL_20:
      *(_BYTE *)(a1 + 8) = v7;
      sub_800268BC(a1, off_800E7AD4);
      return sub_80026A04(a1);
    default:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
  }
}

