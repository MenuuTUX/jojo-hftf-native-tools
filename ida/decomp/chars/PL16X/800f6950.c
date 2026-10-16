// sub_800F6950
int __fastcall sub_800F6950(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $a1
  int v5; // $v1
  int v6; // $v0
  char v7; // $v0

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        v3 = *(_WORD *)(a1 + 460) & 0x4000;
        ++*(_BYTE *)(a1 + 8);
        if ( v3 != 0 )
          v4 = off_800FC428;
        else
          v4 = off_800FC424;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        v4 = off_800FC42C;
      }
      return sub_800268BC(a1, v4);
    case 1:
      v5 = *(char *)(a1 + 77);
      if ( v5 == -1 )
        goto LABEL_18;
      goto LABEL_12;
    case 0x10:
      v5 = *(char *)(a1 + 77);
      if ( v5 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
      }
      else
      {
LABEL_12:
        if ( v5 != 0 )
        {
          sub_80024104(a1, 296);
          v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
          if ( v6 != 0 )
          {
            ++*(_BYTE *)(a1 + 403);
            *(_DWORD *)(v6 + 128) = a1;
            *(_BYTE *)(v6 + 4) = *(_BYTE *)(a1 + 396);
          }
        }
      }
      goto LABEL_19;
    case 0x11:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        goto LABEL_19;
      v7 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      result = sub_800B4AD0(a1, 0x10u);
      break;
    case 0x12:
      if ( *(char *)(a1 + 77) == -1 )
LABEL_18:
        sub_800AF7EC(a1);
LABEL_19:
      result = sub_80026A04(a1);
      break;
    default:
      return result;
  }
  return result;
}

