// sub_800E36DC
int __fastcall sub_800E36DC(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  char v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
    goto LABEL_10;
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 != 3 )
        return result;
      goto LABEL_14;
    }
    sub_800B42D0((_DWORD *)a1);
LABEL_10:
    v5 = *(char *)(a1 + 77);
    if ( v5 == 1 )
    {
      v6 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      sub_80024104(a1, 272);
      v5 = *(char *)(a1 + 77);
    }
    if ( v5 == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = 3;
    }
LABEL_14:
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
    return result;
  }
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = 393216;
  *(_BYTE *)(a1 + 7) = 1;
  *(_DWORD *)(a1 + 120) = -32768;
  if ( v4 == 0 )
  {
    *(_DWORD *)(a1 + 112) = -393216;
    *(_DWORD *)(a1 + 120) = 0x8000;
  }
  sub_800BB2A4(a1, 11);
  sub_800268BC(a1, off_800E8A80);
  return sub_800BB30C(a1);
}

