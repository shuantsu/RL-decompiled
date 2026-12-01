/* sub_14127f370 @ 0x14127f370
 * 543 bytes, 23 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f385 __chkstk
 *   0x14127f39c sub_14129ffe0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14127f370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14127f370 sub_14127f370 (543 bytes)
// likely: that there is no result (heuristic)
void sub_14127f370(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v14, v15, v24, v25, v27, v29;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23;
    void *v4, *v5, *v16, *v26, *v28;
    uint32_t v6;

    v1 = a5;
    __chkstk();
    v2 = sub_14129ffe0(a1, a2, a3, (uint32_t)a4);
    if (v1 == 0) {
        return;
    }
    v3 = (int64_t)a4 << 3;
    v4 = a1 + v3;
    if (v1 <= -1) {
        v5 = a3 + v3;
        v6 = v1;
        for (;;) {
            v7 = *(uint64_u *)v5;
            *(uint64_u *)v4 = -(v7 + v2);
            v8 = v7 != 0 ? 1 : v2;
            if ((int32_t)(v6 + 1) > -1) {
                return;
            }
            v9 = *(uint64_u *)(v5 + 8);
            *(uint64_u *)(v4 + 8) = -(v9 + v8);
            v10 = v9 != 0 ? 1 : v8;
            if ((int32_t)(v6 + 2) > -1) {
                return;
            }
            v11 = *(uint64_u *)(v5 + 16);
            *(uint64_u *)(v4 + 16) = -(v11 + v10);
            v12 = v11 != 0 ? 1 : v10;
            if ((int32_t)(v6 + 3) > -1) {
                return;
            }
            v13 = *(uint64_u *)(v5 + 24);
            *(uint64_u *)(v4 + 24) = -(v13 + v12);
            v14 = v6 + 4;
            if (v14 > -1) {
                return;
            }
            v5 = v5 + 32;
            v2 = v13 != 0 ? 1 : v12;
            v4 = v4 + 32;
            v6 = v14;
        }
    }
    v15 = v1;
    v16 = a2 + v3;
    while (v2 != 0) {
        v17 = *(uint64_u *)v16;
        *(uint64_u *)v4 = v17 - v2;
        v18 = v17 == 0 ? v2 : 0;
        if (v15 - 1 < 1) {
            return;
        }
        v19 = *(uint64_u *)(v16 + 8);
        *(uint64_u *)(v4 + 8) = v19 - v18;
        v20 = v19 == 0 ? v18 : 0;
        if (v15 - 2 < 1) {
            return;
        }
        v21 = *(uint64_u *)(v16 + 16);
        *(uint64_u *)(v4 + 16) = v21 - v20;
        v22 = v21 == 0 ? v20 : 0;
        if (v15 - 3 < 1) {
            return;
        }
        v23 = *(uint64_u *)(v16 + 24);
        *(uint64_u *)(v4 + 24) = v23 - v22;
        v24 = v15 - 4;
        if (v24 < 1) {
            return;
        }
        v2 = v23 == 0 ? v22 : 0;
        v15 = v24;
        v16 = v16 + 32;
        v4 = v4 + 32;
    }
    if (v15 < 1) {
        return;
    }
    v25 = v15 - 1;
    *(uint64_u *)v4 = *(uint64_u *)v16;
    if (v25 < 1) {
        return;
    }
    v26 = v16 + 16;
    v27 = v25;
    v28 = v4 + 16;
    do {
        *(uint64_u *)(v28 - 8) = *(uint64_u *)(v26 - 8);
        if (v27 - 1 < 1) break;
        *(uint64_u *)v28 = *(uint64_u *)v26;
        if (v27 - 2 < 1) break;
        *(uint64_u *)(v28 + 8) = *(uint64_u *)(v26 + 8);
        if (v27 - 3 < 1) break;
        v29 = v27 - 4;
        *(uint64_u *)(v28 + 16) = *(uint64_u *)(v28 + ((uint64_t)v16 - (uint64_t)v4) + 16);
        v26 = v26 + 32;
        v27 = v29;
        v28 = v28 + 32;
    } while (v27 > 0);
    return;
}
