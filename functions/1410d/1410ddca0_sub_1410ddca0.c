/* sub_1410ddca0 @ 0x1410ddca0
 * 703 bytes, 29 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * interface:
 *   signature: i8@rax sub_1410ddca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410dd980_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410ddca0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddca0_0) == 28, "");

// 0x1410ddca0 sub_1410ddca0 (703 bytes)
// likely: the result (heuristic)
int8_t sub_1410ddca0(struct s_1410ddca0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v11, v12, v18, v20, v30, v34, v35, v40, v42, v49;
    void *v4, *v7, *v9, *v10, *v14, *v16, *v17, *v21, *v23, *v25, *v26, *v28, *v32, *v36, *v37, *v38,
        *v39, *v43, *v44, *v45, *v46, *v47;
    uint64_t v8, v19, v29, v33, v41, v48;
    uint128_t v13, v15;
    float v22, v24, v27;
    bool v31;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    v2 = a1->f0x18_32;
    if (v2 > a1->f0x0_32 - v1) {
        return 0;
    }
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x10_64;
    v5 = a1->f0x0_32 - v3;
    v6 = v2 >= v5 ? v5 : v2;
    v7 = v4 + ((uint64_t)v3 << 2);
    if (v6 != 0) {
        if (v6 < 16) {
            v8 = 0;
            v9 = a2;
        } else {
            v10 = a2;
            v11 = 0;
            do {
                v12 = v11 + 16;
                v13 = *(uint128_u *)(v10 + 16);
                *(uint128_u *)v7 = v_fadd32x4(*(uint128_u *)v7, *(uint128_u *)v10);
                v14 = v7 + 16;
                v15 = *(uint128_u *)(v10 + 32);
                v9 = v10 + 64;
                *(uint128_u *)v14 = v_fadd32x4(*(uint128_u *)v14, v13);
                v16 = v7 + 32;
                *(uint128_u *)v16 = v_fadd32x4(*(uint128_u *)v16, v15);
                v17 = v7 + 48;
                *(uint128_u *)v17 = v_fadd32x4(*(uint128_u *)v17, *(uint128_u *)(v10 + 48));
                v7 = v7 + 64;
                v10 = v9;
                v11 = v12;
            } while (v11 < (v6 & 0xfffffff0));
            if (v12 >= v6) goto L_b13;
            v8 = v12;
        }
        v18 = v6 - (uint32_t)v8;
        if (v18 >= 4) {
            v19 = ((v18 - 4) >> 2) + 1;
            v20 = v8 + (v19 << 2);
            do {
                v21 = v7 + 4;
                v22 = *(float_u *)(v9 + 4) + *(float_u *)v21;
                *(float_u *)v7 = *(float_u *)v9 + *(float_u *)v7;
                v23 = v7 + 8;
                v24 = *(float_u *)(v9 + 8) + *(float_u *)v23;
                *(float_u *)v21 = v22;
                v25 = v9 + 16;
                v26 = v7 + 12;
                v27 = *(float_u *)(v9 + 12) + *(float_u *)v26;
                *(float_u *)v23 = v24;
                *(float_u *)v26 = v27;
                v7 = v7 + 16;
                v9 = v25;
                v19 = v19 - 1;
            } while (v19 != 0);
            if (v20 >= v6) goto L_b13;
            v9 = v25;
            v8 = v20;
        }
        v28 = v7;
        v29 = v6 - (uint32_t)v8;
        do {
            *(float_u *)v28 = *(float_u *)(v9 - (uint64_t)v7 + (uint64_t)v28) + *(float_u *)v28;
            v28 = v28 + 4;
            v29 = v29 - 1;
        } while (v29 != 0);
    L_b13:;
    }
    v30 = v2 - v6;
    v31 = v2 == v6;
    if (!v31) {
        v32 = a2 + ((uint64_t)v6 << 2);
        if (!v31) {
            if (v30 < 16) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 + 16;
                    *(uint128_u *)v4 = v_fadd32x4(*(uint128_u *)v32, *(uint128_u *)v4);
                    v36 = v4 + 16;
                    *(uint128_u *)v36 = v_fadd32x4(*(uint128_u *)(v32 + 16), *(uint128_u *)v36);
                    v37 = v4 + 32;
                    v38 = v32 + 64;
                    *(uint128_u *)v37 = v_fadd32x4(*(uint128_u *)(v32 + 32), *(uint128_u *)v37);
                    v39 = v4 + 48;
                    *(uint128_u *)v39 = v_fadd32x4(*(uint128_u *)v39, *(uint128_u *)(v32 + 48));
                    v4 = v4 + 64;
                    v32 = v38;
                    v34 = v35;
                } while (v34 < (v30 & 0xfffffff0));
                if (v35 >= v30) goto L_b26;
                v33 = v35;
                v32 = v38;
            }
            v40 = v30 - (uint32_t)v33;
            if (v40 >= 4) {
                v41 = ((v40 - 4) >> 2) + 1;
                v42 = v33 + (v41 << 2);
                do {
                    *(float_u *)v4 = *(float_u *)v32 + *(float_u *)v4;
                    v43 = v4 + 4;
                    *(float_u *)v43 = *(float_u *)(v32 + 4) + *(float_u *)v43;
                    v44 = v4 + 8;
                    *(float_u *)v44 = *(float_u *)(v32 + 8) + *(float_u *)v44;
                    v45 = v32 + 16;
                    v46 = v4 + 12;
                    *(float_u *)v46 = *(float_u *)(v32 + 12) + *(float_u *)v46;
                    v4 = v4 + 16;
                    v32 = v45;
                    v41 = v41 - 1;
                } while (v41 != 0);
                if (v42 >= v30) goto L_b26;
                v32 = v45;
                v33 = v42;
            }
            v47 = v4;
            v48 = v30 - (uint32_t)v33;
            do {
                *(float_u *)v47 = *(float_u *)(v32 - (uint64_t)v4 + (uint64_t)v47) + *(float_u *)v47;
                v47 = v47 + 4;
                v48 = v48 - 1;
            } while (v48 != 0);
        }
    }
L_b26:
    v49 = (v3 + a3) % a1->f0x0_32;
    a1->f0xc_32 = a3 + v1;
    a1->f0x4_32 = v49;
    return 1;
}
