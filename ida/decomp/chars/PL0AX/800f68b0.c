// sub_800F68B0
int __fastcall sub_800F68B0(_BYTE *a1)
{
  int v2; // $v1
  int result; // $v0

  a1[263] = 2;
  sub_80026A04((int)a1);
  v2 = (char)a1[77];
  if ( v2 == 1 )
  {
    a1[77] = 0;
    a1[543] = 1;
    sub_80024104((int)a1, 279);
    v2 = (char)a1[77];
  }
  result = -2146435072;
  if ( v2 == -1 )
  {
    sub_800268BC((int)a1, off_800FFAD4);
    result = (unsigned __int8)a1[7] + 1;
    a1[7] = result;
  }
  return result;
}

