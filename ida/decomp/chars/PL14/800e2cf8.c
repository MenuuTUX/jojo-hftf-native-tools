// sub_800E2CF8
int __fastcall sub_800E2CF8(int a1)
{
  bool v2; // dc
  int v3; // $v1

  v2 = *(__int16 *)(a1 + 110) < 155;
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 )
    goto LABEL_4;
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 != 9 )
  {
    sub_800E3A84();
LABEL_4:
    v3 = *(unsigned __int8 *)(a1 + 7);
  }
  return ((int (__fastcall *)(int))off_800E87C8[v3])(a1);
}

