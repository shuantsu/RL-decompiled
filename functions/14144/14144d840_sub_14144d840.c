/* sub_14144d840 @ 0x14144d840
 * 1035 bytes, 11 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14144d840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14144d840 sub_14144d840 (1035 bytes)
// likely: that there is no result (heuristic)
void sub_14144d840(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v14, v17, v20, v23, v26, v30, v33, v40, v45, v51, v54, v56, v60;
    void *v2, *v6, *v9, *v12, *v15, *v18, *v22, *v25, *v28, *v31, *v35, *v37, *v39, *v42, *v43, *v49,
        *v52, *v55, *v57, *v58, *v62;
    uint32_t v4, v7, v10, v11, v13, v16, v27, v36, v44, v46, v47, v48, v50, v53;
    uint8_t v19, v21, v24, v29, v32, v34, v38, v41, v59, v61;

    if (a3 > 7) {
        v1 = a2 >> 4;
        if (a3 > 37) {
            v2 = a1 + (v1 << 2);
            v3 = a2 << 1;
            v4 = (uint32_t)3 << ((uint8_t)v3 & 0x1e);
            v5 = a2 + 1;
            *(uint32_u *)v2 = (~v4 & *(uint32_u *)v2) | v4;
            v6 = a1 + (v5 >> 4 << 2);
            v7 = (uint32_t)3 << (((uint8_t)v5 << 1) & 0x1e);
            v8 = a2 + 2;
            *(uint32_u *)v6 = (~v7 & *(uint32_u *)v6) | v7;
            v9 = a1 + (v8 >> 4 << 2);
            v10 = (uint32_t)3 << (((uint8_t)v8 << 1) & 0x1e);
            *(uint32_u *)v9 = (~v10 & *(uint32_u *)v9) | v10;
            *(uint32_u *)(a1 + ((v3 + 37) >> 5 << 2)) = a3;
        } else {
            v11 = a3 - 6;
            v12 = a1 + (v1 << 2);
            v13 = (uint32_t)3 << (((uint8_t)a2 << 1) & 0x1e);
            v14 = a2 + 1;
            *(uint32_u *)v12 = (~v13 & *(uint32_u *)v12) | v13;
            v15 = a1 + (v14 >> 4 << 2);
            v16 = (uint32_t)3 << (((uint8_t)v14 << 1) & 0x1e);
            *(uint32_u *)v15 = (~v16 & *(uint32_u *)v15) | v16;
            v17 = a2 + 2;
            v18 = a1 + (v17 >> 4 << 2);
            v19 = (uint32_t)(v17 << 1) & 0x1e;
            v20 = a2 + 3;
            *(uint32_u *)v18 = (~shl32(3, v19) & *(uint32_u *)v18) | shl32(v11 >> 4, v19);
            v21 = (uint32_t)(v20 << 1) & 0x1e;
            v22 = a1 + (v20 >> 4 << 2);
            v23 = a2 + 4;
            *(uint32_u *)v22 = shl32((v11 >> 2) & 3, v21) | (~shl32(3, v21) & *(uint32_u *)v22);
            v24 = (uint32_t)(v23 << 1) & 0x1e;
            v25 = a1 + (v23 >> 4 << 2);
            *(uint32_u *)v25 = (~shl32(3, v24) & *(uint32_u *)v25) | shl32(v11 & 3, v24);
        }
        v26 = a3 - 3 + a2;
        v27 = (uint32_t)(a4 << 1) | 1;
        v28 = a1 + (v26 >> 4 << 2);
        v29 = (uint32_t)(v26 << 1) & 0x1e;
        *(uint32_u *)v28 = (~shl32(3, v29) & *(uint32_u *)v28) | shl32(v27 >> 4, v29);
        v30 = a3 - 2 + a2;
        v31 = a1 + (v30 >> 4 << 2);
        v32 = (uint32_t)(v30 << 1) & 0x1e;
        v33 = a3 - 1 + a2;
        *(uint32_u *)v31 = shl32((v27 >> 2) & 3, v32) | (~shl32(3, v32) & *(uint32_u *)v31);
        v34 = (uint32_t)(v33 << 1) & 0x1e;
        v35 = a1 + (v33 >> 4 << 2);
        *(uint32_u *)v35 = (~shl32(3, v34) & *(uint32_u *)v35) | shl32(v27 & 3, v34);
        return;
    }
    switch (a3) {
    case 0: case 1:
        v36 = (uint32_t)(a2 << 1) & 0x1e;
        v37 = a1 + (a2 >> 4 << 2);
        *(uint32_u *)v37 = (~shl32(3, (uint8_t)v36) & *(uint32_u *)v37) | shl32(1, v36);
        return;
    case 2:
        v38 = (uint32_t)(a2 << 1) & 0x1e;
        v39 = a1 + (a2 >> 4 << 2);
        v40 = a2 + 1;
        *(uint32_u *)v39 = (~shl32(3, v38) & *(uint32_u *)v39) | shl32(2, v38);
        v41 = (uint32_t)(v40 << 1) & 0x1e;
        v42 = a1 + (v40 >> 4 << 2);
        *(uint32_u *)v42 = (~shl32(3, v41) & *(uint32_u *)v42) | shl32((uint32_t)(a4 + 1), v41);
        return;
    case 3: case 4: case 5:
        v43 = a1 + (a2 >> 4 << 2);
        v44 = (uint32_t)3 << (((uint8_t)a2 << 1) & 0x1e);
        *(uint32_u *)v43 = (~v44 & *(uint32_u *)v43) | v44;
        v45 = a2 + 1;
        v46 = v45 << 1;
        v47 = a3 - 3;
        v48 = 3;
        break;
    case 6: case 7:
        v49 = a1 + (a2 >> 4 << 2);
        v50 = (uint32_t)3 << (((uint8_t)a2 << 1) & 0x1e);
        v51 = a2 + 1;
        *(uint32_u *)v49 = (~v50 & *(uint32_u *)v49) | v50;
        v52 = a1 + (v51 >> 4 << 2);
        v53 = (uint32_t)3 << (((uint8_t)v51 << 1) & 0x1e);
        v54 = a2 + 2;
        *(uint32_u *)v52 = (~v53 & *(uint32_u *)v52) | v53;
        v55 = a1 + (v54 >> 4 << 2);
        v56 = a2 + 3;
        *(uint32_u *)v55 = *(uint32_u *)v55 & ~((uint32_t)3 << (((uint8_t)v54 << 1) & 0x1e));
        v57 = a1 + (v56 >> 4 << 2);
        *(uint32_u *)v57 = *(uint32_u *)v57 & ~((uint32_t)3 << (((uint8_t)v56 << 1) & 0x1e));
        v45 = a2 + 4;
        v46 = v45 << 1;
        v47 = a3 - 6;
        v48 = 3;
        break;
    default:
        __unreachable();
    }
    v58 = a1 + (v45 >> 4 << 2);
    v59 = v46 & 0x1e;
    v60 = a3 - 1 + a2;
    *(uint32_u *)v58 = (~shl32(v48, v59) & *(uint32_u *)v58) | shl32(v47, v59);
    v61 = (uint32_t)(v60 << 1) & 0x1e;
    v62 = a1 + (v60 >> 4 << 2);
    *(uint32_u *)v62 = (~shl32(v48, v61) & *(uint32_u *)v62) | shl32((uint32_t)(a4 + 1), v61);
    return;
}
