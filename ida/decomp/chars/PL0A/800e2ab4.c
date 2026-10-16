// sub_800E2AB4
int __fastcall sub_800E2AB4(int a1)
{
  int v2; // $v1
  int v4; // $a2

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  if ( v2 == 1 )
  {
    v4 = *((char *)&loc_800DF000 + *(unsigned __int8 *)(a1 + 519));
    *(_BYTE *)(a1 + 77) = 0;
    sub_800E78D0(a1, 0, v4);
  }
  return sub_80026A04(a1);
}

