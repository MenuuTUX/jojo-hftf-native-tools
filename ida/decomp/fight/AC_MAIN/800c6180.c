// sub_800C6180
int __fastcall sub_800C6180(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $s2
  int (*v5)(void); // $v0
  int v6; // $s3
  int v7; // $fp
  int v8; // $s0
  int v9; // $s1
  char v10; // $v0
  int v11; // $s2
  int v12; // $s0
  int v13; // $s1
  char v14; // $v0
  int v15; // $s2
  int v16; // $s0
  int v17; // $s1
  char v18; // $v0
  __int16 v19; // [sp+10h] [-8h] BYREF
  __int16 v20; // [sp+12h] [-6h]
  __int16 v21; // [sp+14h] [-4h]
  char v22; // [sp+16h] [-2h]
  char v23; // [sp+17h] [-1h]

  result = (unsigned __int8)byte_80066C6F;
  if ( byte_80066C6F == 0 )
    return result;
  v3 = *(char *)(a1 + 311);
  v4 = 0;
  if ( v3 == 7 && *(_BYTE *)(a1 + 5) != 0 )
  {
    v5 = *(int (**)(void))(*(_DWORD *)(*(_DWORD *)(a1 + 368) + 300) + 100);
LABEL_10:
    result = v5();
    v4 = result;
    goto LABEL_11;
  }
  if ( v3 == 19 && *(_BYTE *)(a1 + 5) != 0
    || (result = 25, *(_BYTE *)(a1 + 311) == 25) && (result = *(unsigned __int8 *)(a1 + 5), *(_BYTE *)(a1 + 5) != 0) )
  {
    v5 = *(int (**)(void))(*(_DWORD *)(a1 + 300) + 100);
    goto LABEL_10;
  }
LABEL_11:
  v6 = 0;
  if ( v4 != 0 )
  {
    v7 = 56;
    if ( *(_BYTE *)(a1 + 310) != 0 )
      v7 = 280;
    v8 = 0;
    if ( v4 / 10 > 0 )
    {
      v9 = v7;
      do
      {
        v19 = v9;
        v9 += 8;
        ++v6;
        byte_800DAE68 = -10;
        byte_800DAE69 = 0;
        v20 = 24;
        v10 = *(_BYTE *)(a1 + 310);
        ++v8;
        v22 = 0;
        v23 = 0;
        v21 = v10 + 20;
        sub_800121F0((int)&v19, &byte_800DAE68);
      }
      while ( v8 < v4 / 10 );
    }
    v11 = v4 % 10;
    v12 = 0;
    if ( v11 / 5 > 0 )
    {
      v13 = 8 * v6 + v7;
      do
      {
        v19 = v13;
        v13 += 8;
        ++v6;
        byte_800DAE68 = -9;
        byte_800DAE69 = 0;
        v20 = 24;
        v14 = *(_BYTE *)(a1 + 310);
        ++v12;
        v22 = 0;
        v23 = 0;
        v21 = v14 + 20;
        sub_800121F0((int)&v19, &byte_800DAE68);
      }
      while ( v12 < v11 / 5 );
    }
    result = 5 * (v11 / 5);
    v15 = v11 % 5;
    v16 = 0;
    if ( v15 > 0 )
    {
      v17 = 8 * v6 + v7;
      do
      {
        v19 = v17;
        v17 += 8;
        byte_800DAE68 = -8;
        byte_800DAE69 = 0;
        v20 = 24;
        v18 = *(_BYTE *)(a1 + 310);
        ++v16;
        v22 = 0;
        v23 = 0;
        v21 = v18 + 20;
        sub_800121F0((int)&v19, &byte_800DAE68);
        result = v16 < v15;
      }
      while ( v16 < v15 );
    }
  }
  return result;
}

