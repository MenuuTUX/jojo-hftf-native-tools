// setjmp
int __fastcall setjmp(_DWORD *a1)
{
  int v1; // $s0
  int v2; // $s1
  int v3; // $s2
  int v4; // $s3
  int v5; // $s4
  int v6; // $s5
  int v7; // $s6
  int v8; // $s7
  int v9; // $gp
  int v10; // $fp
  int v11; // $ra
  int v13; // [sp+0h] [+0h] BYREF

  *a1 = v11;
  a1[11] = v9;
  a1[1] = &v13;
  a1[2] = v10;
  a1[3] = v1;
  a1[4] = v2;
  a1[5] = v3;
  a1[6] = v4;
  a1[7] = v5;
  a1[8] = v6;
  a1[9] = v7;
  a1[10] = v8;
  return 0;
}

