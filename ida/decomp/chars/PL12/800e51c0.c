// sub_800E51C0
int __fastcall sub_800E51C0(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0
  char v8; // $v0
  bool v9; // dc
  int v10; // $v0
  char v11; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( v2 )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(v3 + 611) = 0;
      v5 = *(__int16 *)(a1 + 110);
      *(_BYTE *)(a1 + 611) = 0;
      *(_BYTE *)(a1 + 598) = 12;
      *(_BYTE *)(a1 + 400) = 12;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      if ( v5 < 36 )
      {
        sub_800BB5A0(a1, *(_BYTE *)(a1 + 610));
      }
      else
      {
        sub_80024104(a1, 272);
        sub_800E5FA8(a1);
      }
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    case 1:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        if ( sub_800B0160(a1) )
        {
          sub_800C2E80(a1);
          *(_BYTE *)(a1 + 543) = 1;
          return 1;
        }
      }
      else if ( sub_800C2DB4(a1) )
      {
        return sub_800C2DE0(a1);
      }
      v6 = *(unsigned __int8 *)(a1 + 598);
      *(_BYTE *)(a1 + 598) = v6 - 1;
      if ( v6 << 24 <= 0 )
      {
        if ( *(__int16 *)(a1 + 110) < 36 )
        {
          ++*(_BYTE *)(a1 + 8);
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 4;
          sub_800B4AD0(a1, 0xBu);
          sub_800E5F98(a1);
          *(_BYTE *)(a1 + 400) = 12;
        }
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 598) = 4;
      }
      goto LABEL_22;
    case 2:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2E80(a1);
      v7 = *(unsigned __int8 *)(a1 + 598);
      *(_BYTE *)(a1 + 598) = v7 - 1;
      if ( v7 << 24 <= 0 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v8 + 1;
      }
LABEL_22:
      sub_80026A04(a1);
      return sub_800BB648((_DWORD *)a1);
    case 3:
      v9 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v9 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
        else
          return sub_80026A04(a1);
      }
      return result;
    case 4:
      v10 = *(unsigned __int8 *)(a1 + 400);
      v9 = v10 == 0;
      v11 = v10 - 1;
      if ( !v9 )
        *(_BYTE *)(a1 + 400) = v11;
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0F10(a1) && *(_BYTE *)(a1 + 400) == 0 )
        return sub_800C3564(a1);
      if ( sub_800C2DB4(a1) )
        return sub_800C2DE0(a1);
      sub_800BB648((_DWORD *)a1);
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800C33D4(a1);
      return result;
    default:
      return result;
  }
}

