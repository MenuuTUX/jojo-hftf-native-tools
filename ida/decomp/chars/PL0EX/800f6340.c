// sub_800F6340
int __fastcall sub_800F6340(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  int v4; // $v1
  int v5; // $v0
  char v6; // $v0
  int result; // $v0
  int v8; // $a1
  char v9; // $v1
  bool v10; // dc
  char v11; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
  {
    v4 = *(char *)(a1 + 77);
    if ( v4 == 4 )
    {
      v5 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v5 != 0 )
      {
        v6 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 10) = 0;
        *(_BYTE *)(a1 + 7) = v6 + 1;
        return sub_800268BC(a1, (int)off_800FC714);
      }
      v4 = *(char *)(a1 + 77);
    }
    switch ( v4 )
    {
      case 1:
        *(_BYTE *)(a1 + 77) = 0;
        sub_800F8804(a1, 0, 0);
        break;
      case 2:
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 296);
        break;
      case 3:
        v8 = *(unsigned __int8 *)(a1 + 12);
        *(_BYTE *)(a1 + 77) = 0;
        sub_800F831C(a1, v8);
        sub_800F8804(a1, 2, 0);
        sub_800F8804(a1, 2, 1);
        sub_80024104(a1, 295);
        *(_WORD *)(a1 + 14) = 1;
        break;
      default:
        goto LABEL_18;
    }
LABEL_20:
    sub_80026A04(a1);
    goto LABEL_21;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 10) = 0;
    *(_WORD *)(a1 + 12) = v3;
    sub_800268BC(a1, off_800FC710);
    goto LABEL_21;
  }
  if ( v2 == 2 )
  {
    v4 = *(char *)(a1 + 77);
    if ( v4 == 5 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 295);
      sub_800F84E0(a1, *(unsigned __int8 *)(a1 + 519));
      v4 = *(char *)(a1 + 77);
    }
LABEL_18:
    if ( v4 == -1 )
      return sub_800AF7EC(a1);
    goto LABEL_20;
  }
LABEL_21:
  if ( *(_BYTE *)(a1 + 310) != 0 )
    v9 = byte_800CE673;
  else
    v9 = byte_800CE672;
  if ( byte_80066CA2 == 0 || (result = v9, *(__int16 *)(a1 + 14) < v9) )
  {
    result = *(unsigned __int8 *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v10 = sub_800B9BEC(a1, (__int16 *)dword_800FBF30, (_WORD *)(a1 + 786)) == 0;
      result = 1;
      if ( !v10 )
      {
        v11 = *(_BYTE *)(a1 + 520);
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 519) = v11;
      }
    }
  }
  return result;
}

