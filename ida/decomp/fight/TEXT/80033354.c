// sub_80033354
int __fastcall sub_80033354(int a1)
{
  int v2; // $v0
  char v3; // $v1
  char v4; // $a1
  char v5; // $v0
  char v6; // $v0
  char v7; // $a0
  char v8; // $v1
  char v9; // $v1
  char v10; // $a1
  char v11; // $v0
  int v12; // $v0
  int v13; // $a0
  char v14; // $v1
  int result; // $v0
  char v16; // $v1
  char v17; // $v0
  char v18; // $v0
  char v19; // $a0
  char v20; // $v1
  char v21; // $v1
  char v22; // $a1
  char v23; // $v0
  int v24; // $v0
  int v25; // $a0
  char v26; // $v1
  char v27; // $v1
  char v28; // $a1
  char v29; // $v0
  char v30; // $v0
  char v31; // $a0
  char v32; // $v1
  char v33; // $v1
  char v34; // $a1
  char v35; // $v0
  int v36; // $v0
  int v37; // $a0
  char v38; // $v1
  char v39; // $v1
  char v40; // $v0
  char v41; // $v0
  char v42; // $a0
  char v43; // $v1
  char v44; // $v1
  char v45; // $a1
  char v46; // $v0
  int v47; // $v0
  int v48; // $a0
  char v49; // $v1
  int v50; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 != 0 )
  {
    if ( (*(_BYTE *)(a1 + 24) & 2) != 0 )
    {
      v27 = *(_BYTE *)(a1 + 229);
      v28 = *(_BYTE *)(a1 + 118);
      if ( *(_BYTE *)(a1 + 79) != 0 )
      {
        v29 = *(_BYTE *)(a1 + 225) + *(_BYTE *)(a1 + 114);
        *(_BYTE *)(a1 + 225) = v29;
        *(_BYTE *)(a1 + 224) = v29;
        v30 = *(_BYTE *)(a1 + 233);
        v31 = *(_BYTE *)(a1 + 194);
        v32 = v27 + v28;
        *(_BYTE *)(a1 + 229) = v32;
        *(_BYTE *)(a1 + 228) = v32;
        v33 = *(_BYTE *)(a1 + 227);
        v34 = *(_BYTE *)(a1 + 114);
        v35 = v30 + v31;
        *(_BYTE *)(a1 + 233) = v35;
        *(_BYTE *)(a1 + 232) = v35;
        v36 = *(unsigned __int8 *)(a1 + 231);
        v37 = *(unsigned __int8 *)(a1 + 118);
        v38 = v33 - v34;
        *(_BYTE *)(a1 + 227) = v38;
        *(_BYTE *)(a1 + 226) = v38;
        result = v36 - v37;
        v39 = *(_BYTE *)(a1 + 235) - *(_BYTE *)(a1 + 194);
      }
      else
      {
        v40 = *(_BYTE *)(a1 + 225) - *(_BYTE *)(a1 + 114);
        *(_BYTE *)(a1 + 225) = v40;
        *(_BYTE *)(a1 + 224) = v40;
        v41 = *(_BYTE *)(a1 + 233);
        v42 = *(_BYTE *)(a1 + 194);
        v43 = v27 - v28;
        *(_BYTE *)(a1 + 229) = v43;
        *(_BYTE *)(a1 + 228) = v43;
        v44 = *(_BYTE *)(a1 + 227);
        v45 = *(_BYTE *)(a1 + 114);
        v46 = v41 - v42;
        *(_BYTE *)(a1 + 233) = v46;
        *(_BYTE *)(a1 + 232) = v46;
        v47 = *(unsigned __int8 *)(a1 + 231);
        v48 = *(unsigned __int8 *)(a1 + 118);
        v49 = v44 + v45;
        *(_BYTE *)(a1 + 227) = v49;
        *(_BYTE *)(a1 + 226) = v49;
        result = v47 + v48;
        v39 = *(_BYTE *)(a1 + 235) + *(_BYTE *)(a1 + 194);
      }
      *(_BYTE *)(a1 + 231) = result;
      *(_BYTE *)(a1 + 230) = result;
      *(_BYTE *)(a1 + 235) = v39;
      *(_BYTE *)(a1 + 234) = v39;
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 230);
      v4 = *(_BYTE *)(a1 + 118);
      if ( *(_BYTE *)(a1 + 79) != 0 )
      {
        v5 = *(_BYTE *)(a1 + 226) + *(_BYTE *)(a1 + 114);
        *(_BYTE *)(a1 + 226) = v5;
        *(_BYTE *)(a1 + 224) = v5;
        v6 = *(_BYTE *)(a1 + 234);
        v7 = *(_BYTE *)(a1 + 194);
        v8 = v3 + v4;
        *(_BYTE *)(a1 + 230) = v8;
        *(_BYTE *)(a1 + 228) = v8;
        v9 = *(_BYTE *)(a1 + 227);
        v10 = *(_BYTE *)(a1 + 114);
        v11 = v6 + v7;
        *(_BYTE *)(a1 + 234) = v11;
        *(_BYTE *)(a1 + 232) = v11;
        v12 = *(unsigned __int8 *)(a1 + 231);
        v13 = *(unsigned __int8 *)(a1 + 118);
        v14 = v9 - v10;
        *(_BYTE *)(a1 + 227) = v14;
        *(_BYTE *)(a1 + 225) = v14;
        result = v12 - v13;
        v16 = *(_BYTE *)(a1 + 235) - *(_BYTE *)(a1 + 194);
      }
      else
      {
        v17 = *(_BYTE *)(a1 + 226) - *(_BYTE *)(a1 + 114);
        *(_BYTE *)(a1 + 226) = v17;
        *(_BYTE *)(a1 + 224) = v17;
        v18 = *(_BYTE *)(a1 + 234);
        v19 = *(_BYTE *)(a1 + 194);
        v20 = v3 - v4;
        *(_BYTE *)(a1 + 230) = v20;
        *(_BYTE *)(a1 + 228) = v20;
        v21 = *(_BYTE *)(a1 + 227);
        v22 = *(_BYTE *)(a1 + 114);
        v23 = v18 - v19;
        *(_BYTE *)(a1 + 234) = v23;
        *(_BYTE *)(a1 + 232) = v23;
        v24 = *(unsigned __int8 *)(a1 + 231);
        v25 = *(unsigned __int8 *)(a1 + 118);
        v26 = v21 + v22;
        *(_BYTE *)(a1 + 227) = v26;
        *(_BYTE *)(a1 + 225) = v26;
        result = v24 + v25;
        v16 = *(_BYTE *)(a1 + 235) + *(_BYTE *)(a1 + 194);
      }
      *(_BYTE *)(a1 + 231) = result;
      *(_BYTE *)(a1 + 229) = result;
      *(_BYTE *)(a1 + 235) = v16;
      *(_BYTE *)(a1 + 233) = v16;
    }
  }
  else
  {
    v50 = *(unsigned __int8 *)(a1 + 79);
    *(_WORD *)(a1 + 12) = 8;
    result = v50 ^ 1;
    *(_BYTE *)(a1 + 79) = result;
  }
  return result;
}

