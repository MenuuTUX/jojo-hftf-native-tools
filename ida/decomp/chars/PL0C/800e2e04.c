// sub_800E2E04
void __fastcall sub_800E2E04(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $s3
  char v4; // $v0
  __int16 *v5; // $a1
  char v6; // $v0
  int v7; // $v0
  char v8; // $a0
  char v9; // $v0
  int v10; // $v1
  void *v11; // $a1
  char v12; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  v3 = a1 + 396;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      v2[543] = 0;
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 397) = 0;
      v5 = off_800E823C[0];
      goto LABEL_9;
    case 1:
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) != 1 )
        return;
      v6 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      goto LABEL_19;
    case 2:
      if ( v2[543] == 1 )
      {
        sub_800BC384(a1, 16);
        if ( *(_BYTE *)(a1 + 354) != 0 )
        {
          v7 = *(_DWORD *)(a1 + 348);
          *(_BYTE *)(v7 + 6) = 1;
          *(_WORD *)(v7 + 7) = 25;
          v8 = v2[11];
          *(_BYTE *)(v7 + 329) = 23;
          *(_BYTE *)(v7 + 330) = 9;
          *(_BYTE *)(v7 + 355) = 0;
          *(_BYTE *)(v7 + 262) = v8;
          *(_BYTE *)(a1 + 354) = 0;
          v2[354] = 0;
        }
        v9 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 2;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        v5 = off_800E8240;
LABEL_9:
        sub_800268BC(a1, (int)v5);
      }
      else
      {
        sub_80026A04(a1);
        v10 = *(unsigned __int8 *)(v3 + 1);
        if ( v10 == 1 )
        {
          v11 = off_800E8244[0];
        }
        else
        {
          if ( v10 != 2 )
          {
            *(_BYTE *)(v3 + 1) = 0;
            return;
          }
          v11 = off_800E8248;
        }
        sub_800268BC(a1, (int)v11);
        *(_BYTE *)(v3 + 1) = 0;
      }
      return;
    case 3:
      if ( v2[543] != 2 )
        return;
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        sub_800C1F38(a1);
      }
      else
      {
        v6 = *(_BYTE *)(a1 + 8);
LABEL_19:
        *(_BYTE *)(a1 + 8) = v6 + 1;
      }
      return;
    case 4:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v12 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 8) = v12 + 1;
        v2[507] = 0;
        *(_BYTE *)(a1 + 517) = 0;
        v2[517] = 0;
        *(_BYTE *)(a1 + 1) = 0;
      }
      return;
    default:
      return;
  }
}

