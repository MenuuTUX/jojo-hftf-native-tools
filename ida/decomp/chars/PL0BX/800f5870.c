// sub_800F5870
int __fastcall sub_800F5870(unsigned __int8 *a1)
{
  int v2; // $v1
  int v3; // $v1
  int result; // $v0

  sub_80026A04((int)a1);
  v2 = (char)a1[77];
  if ( v2 <= 0 )
  {
    result = -1;
    if ( v2 == -1 )
      return sub_800AF7EC((int)a1);
  }
  else
  {
    if ( v2 == 2 )
    {
      sub_800FC2C8(a1, 15);
      sub_80024104((int)a1, 291);
      sub_80029714(a1, 0xBu, 10);
    }
    v3 = sub_80025548(a1[310] + 4, 0, 2);
    result = 1;
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = 1;
    }
    a1[77] = 0;
  }
  return result;
}

