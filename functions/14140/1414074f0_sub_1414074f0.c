/* sub_1414074f0 @ 0x1414074f0
 * 600 bytes, 11 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414074f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414074f0 sub_1414074f0 (600 bytes)
// likely: that there is no result (heuristic)
void sub_1414074f0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v10, v13, v16, v19, v20, v22, v25, v36;
    void *v2, *v5, *v8, *v12, *v15, *v18, *v21, *v24, *v27, *v31, *v34, *v35;
    uint64_t v6, v7, v9, v11, v14, v17, v23, v26, v29, v32, v37;
    uint8_t v28, v30, v33, v38;

    if (a3 < 2) {
        v1 = (uint32_t)(a2 << 1) & 0x1e;
        v2 = a1 + (a2 >> 4 << 2);
        *(uint32_u *)v2 = (~shl32(3, (uint8_t)v1) & *(uint32_u *)v2) | shl32(1, v1);
        return;
    }
    if (a3 == 2) {
        v3 = a2 << 1;
        v4 = 2;
        v5 = a1 + (a2 >> 4 << 2);
    } else {
        v6 = a3 - 3;
        if (v6 > 2) {
            v7 = a2 >> 4;
            if (a3 > 37) {
                v8 = a1 + (v7 << 2);
                v9 = a2 << 1;
                v10 = (uint32_t)3 << ((uint8_t)v9 & 0x1e);
                v11 = a2 + 1;
                *(uint32_u *)v8 = (~v10 & *(uint32_u *)v8) | v10;
                v12 = a1 + (v11 >> 4 << 2);
                v13 = (uint32_t)3 << (((uint8_t)v11 << 1) & 0x1e);
                v14 = a2 + 2;
                *(uint32_u *)v12 = (~v13 & *(uint32_u *)v12) | v13;
                v15 = a1 + (v14 >> 4 << 2);
                v16 = (uint32_t)3 << (((uint8_t)v14 << 1) & 0x1e);
                *(uint32_u *)v15 = (~v16 & *(uint32_u *)v15) | v16;
                *(uint32_u *)(a1 + ((v9 + 37) >> 5 << 2)) = a3;
                v17 = a3 - 1 + a2;
                v18 = a1 + (v17 >> 4 << 2);
                v19 = (uint32_t)(v17 << 1) & 0x1e;
                *(uint32_u *)v18 = (~shl32(3, (uint8_t)v19) & *(uint32_u *)v18) | shl32(1, v19);
                return;
            }
            v20 = a3 - 6;
            v21 = a1 + (v7 << 2);
            v22 = (uint32_t)3 << (((uint8_t)a2 << 1) & 0x1e);
            v23 = a2 + 1;
            *(uint32_u *)v21 = (~v22 & *(uint32_u *)v21) | v22;
            v24 = a1 + (v23 >> 4 << 2);
            v25 = (uint32_t)3 << (((uint8_t)v23 << 1) & 0x1e);
            *(uint32_u *)v24 = (~v25 & *(uint32_u *)v24) | v25;
            v26 = a2 + 2;
            v27 = a1 + (v26 >> 4 << 2);
            v28 = (uint32_t)(v26 << 1) & 0x1e;
            v29 = a2 + 3;
            *(uint32_u *)v27 = (~shl32(3, v28) & *(uint32_u *)v27) | shl32(v20 >> 4, v28);
            v30 = (uint32_t)(v29 << 1) & 0x1e;
            v31 = a1 + (v29 >> 4 << 2);
            v32 = a2 + 4;
            *(uint32_u *)v31 = shl32((v20 >> 2) & 3, v30) | (~shl32(3, v30) & *(uint32_u *)v31);
            v33 = (uint32_t)(v32 << 1) & 0x1e;
            v34 = a1 + (v32 >> 4 << 2);
            *(uint32_u *)v34 = (~shl32(3, v33) & *(uint32_u *)v34) | shl32(v20 & 3, v33);
            v17 = a3 - 1 + a2;
            v18 = a1 + (v17 >> 4 << 2);
            v19 = (uint32_t)(v17 << 1) & 0x1e;
            *(uint32_u *)v18 = (~shl32(3, (uint8_t)v19) & *(uint32_u *)v18) | shl32(1, v19);
            return;
        }
        v35 = a1 + (a2 >> 4 << 2);
        v36 = (uint32_t)3 << (((uint8_t)a2 << 1) & 0x1e);
        *(uint32_u *)v35 = (~v36 & *(uint32_u *)v35) | v36;
        v37 = a2 + 1;
        v3 = v37 << 1;
        v4 = v6;
        v5 = a1 + (v37 >> 4 << 2);
    }
    v38 = v3 & 0x1e;
    *(uint32_u *)v5 = (~shl32(3, v38) & *(uint32_u *)v5) | shl32(v4, v38);
    v17 = a3 - 1 + a2;
    v18 = a1 + (v17 >> 4 << 2);
    v19 = (uint32_t)(v17 << 1) & 0x1e;
    *(uint32_u *)v18 = (~shl32(3, (uint8_t)v19) & *(uint32_u *)v18) | shl32(1, v19);
    return;
}
