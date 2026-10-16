// sub_80013350
int __fastcall sub_80013350(int a1)
{
  int result; // $v0
  int v3; // $v1

  if ( (*(_BYTE *)(a1 + 23) & 1) == 0 )
    goto LABEL_5;
  result = *(_DWORD *)(a1 + 16) & 0xA000;
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    sub_8002438C(138);
    *(_BYTE *)dword_80077E88 = 4;
    if ( *(_BYTE *)(a1 + 27) == 0 )
    {
      *(_BYTE *)(a1 + 30) = 0;
      sub_80015BBC(a1);
LABEL_5:
      result = *(unsigned __int8 *)(a1 + 2) + 1;
      *(_BYTE *)(a1 + 2) = result;
      return result;
    }
    *(_BYTE *)(a1 + 1) = -1;
    return sub_800155B4((_BYTE *)a1);
  }
  else if ( result != 0 )
  {
    sub_8002438C(137);
    v3 = *(unsigned __int8 *)(a1 + 27);
    *(_BYTE *)(a1 + 27) = 1 - v3;
    return 1 - v3;
  }
  return result;
}

