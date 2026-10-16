// sub_8003CF1C
int __fastcall sub_8003CF1C(int a1, int a2)
{
  char v2; // $a2
  int *v3; // $v1
  int v4; // $a3
  int result; // $v0
  int *v7; // $a1
  int *v8; // $a1

  v2 = a1;
  v3 = &dword_80062794[a1];
  v4 = *v3;
  result = *v3;
  if ( a2 != *v3 )
  {
    if ( a2 != 0 )
    {
      v7 = (int *)dword_80062790;
      *v3 = a2;
      *v7 = *v7 & 0xFFFFFF | (1 << (v2 + 16)) | 0x800000;
    }
    else
    {
      v8 = (int *)dword_80062790;
      *v3 = 0;
      *v8 = (*v8 & 0x7FFFFF | 0x800000) & ~(1 << (v2 + 16));
    }
    return v4;
  }
  return result;
}

