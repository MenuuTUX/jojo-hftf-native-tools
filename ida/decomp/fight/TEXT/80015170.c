// sub_80015170
int __fastcall sub_80015170(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x40) != 0 )
  {
    sub_8002438C(138);
    if ( *(_BYTE *)(a1 + 27) == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 2) + 1;
      *(_BYTE *)(a1 + 2) = result;
      return result;
    }
    goto LABEL_6;
  }
  result = *(_DWORD *)(a1 + 16) & 0xA000;
  if ( (v2 & 0x10) != 0 )
  {
    sub_8002438C(141);
LABEL_6:
    *(_BYTE *)(a1 + 1) = -1;
    return sub_800155B4((_BYTE *)a1);
  }
  if ( (v2 & 0xA000) != 0 )
  {
    sub_8002438C(137);
    v4 = *(unsigned __int8 *)(a1 + 27);
    *(_BYTE *)(a1 + 27) = 1 - v4;
    return 1 - v4;
  }
  return result;
}

