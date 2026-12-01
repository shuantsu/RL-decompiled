/* sub_14009d3b0 @ 0x14009d3b0
 * 900 bytes, 35 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009d44f (indirect)
 *   0x14009d4d0 sub_14009d3b0
 *   0x14009d4f0 memset (import)
 *   0x14009d513 sub_14009c7c0
 *   0x14009d52a sub_14009c650
 *   0x14009d625 sub_14009c650
 * tail calls:
 *   (through a pointer)
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251ddb0 g_14251ddb0 read 8
 * interface:
 *   signature: void sub_14009d3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009d3b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009d3b0_1) == 32, "");

// 0x14009d3b0 sub_14009d3b0 (900 bytes)
// likely: that there is no result (heuristic)
void sub_14009d3b0(void *a1, struct s_14009d3b0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25,
        v26, v28, v29, v32, v33, v34, v36, v37, v39, v42;
    void *v11, *v12, *v19, *v21, *v31, *v43, *v44, *v45, *v47, *v49, *v50, *v54;
    uint128_t v13, v40, v41, v46, v48, v51, v52;
    bool v27;
    uint32_t v30, v35, v38, v53;

    if (a4 == 2) {
        v1 = *(uint64_u *)a3;
        v2 = (uint32_t)v1 & 7;
        v3 = (2 - v2 * v1) * v2;
        v4 = (2 - v3 * v1) * v3;
        v5 = (2 - v4 * v1) * v4;
        v6 = (2 - v5 * v1) * v5;
        a2->f0x0_64 = (2 - v1 * v6) * v6;
        a2->f0x8_64 = 0;
        ((fn_t)*(uint64_u *)&g_14251ddb0)((void *)a2 + 16) /* likely */;
        v7 = a2->f0x10_64;
        v8 = a2->f0x18_64;
        a2->f0x10_64 = v7 - 1;
        if (v7 == 0) {
            v8 = v8 - 1;
            a2->f0x18_64 = v8;
        }
        a2->f0x18_64 = ~v8;
        a2->f0x10_64 = 2 - v7;
        if (-v7 >= 0xfffffffffffffffe) {
            a2->f0x18_64 = -v8;
        }
        ((fn_t)*(uint64_u *)&g_14251ddb0)(a1, a2, (void *)a2 + 16) /* likely */; return;
    }
    v9 = a4 >> 1;
    sub_14009d3b0(a1, a2, a3, v9) /* likely */;
    a2->f0x0_64 = 1;
    if (v9 != 1) {
        memset((void *)a2 + 8, 0, (v9 << 3) - 8) /* likely */;
    }
    v10 = v9 << 3;
    v11 = (void *)a2 + v10;
    v12 = a1 + v10;
    sub_14009c7c0(v12, v11, a2, a1, a3, v9);
    sub_14009c650(a2, v11, a1, a3 + v10, v9, /*out xmm0*/ &v13);
    if (v9 == 0) {
        a2->f0x0_64 = a2->f0x0_64 - 1;
    } else {
        v14 = 0;
        v15 = 0;
        do {
            v16 = v14 << 3;
            v17 = (uint64_t)v12 + 8 + v16;
            v18 = *(uint64_u *)(v17 - 8);
            v19 = (void *)a2 + v16;
            v20 = *(uint64_u *)v19;
            v21 = v19 + 8;
            v22 = *(uint64_u *)v21;
            v23 = v20 + v18;
            v24 = add_carry_u64(v23, v15);
            *(uint64_u *)v19 = v23 + v15;
            v25 = *(uint64_u *)v17;
            v26 = v25 + v22;
            v27 = add_carry_u64(v20, v18);
            *(uint64_u *)v21 = v24 + v26 + v27;
            v14 = v14 + 2;
            v15 = adc_carry_u64(v24, v26, v27) + (uint64_t)add_carry_u64(v22, v25);
        } while (v14 < v9);
        v28 = a2->f0x0_64;
        a2->f0x0_64 = v28 - 1;
        if (a4 >= 4 && v28 == 0) {
            v29 = 1;
            v30 = 2;
            do {
                v31 = (void *)a2 + (v29 << 3);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v31 = v32 - 1;
                if (v32 != 0) break;
                v29 = v30;
                v30 = v30 + 1;
            } while (v9 > v29);
        }
        v33 = v9 > 1 ? v9 : 1;
        if (v33 > 3) {
            v34 = v33 - 1;
            if ((uint32_t)v34 == -1) {
                v35 = 0;
                v36 = 0;
            } else if (v34 >> 32 != 0) {
                v35 = 0;
                v36 = 0;
            } else {
                v36 = v33 & 0x7ffffffffffffffc;
                v37 = (v36 - 4) >> 2;
                v38 = (uint32_t)(v37 + 1) & 1;
                if (v36 == 4) {
                    if (v38 == 0) goto L_b30;
                    v39 = 0;
                    v40 = __clobbered_xmm2;
                } else {
                    v41 = v_eq32x4(v13, v13);
                    v39 = 0;
                    v42 = (uint64_t)v38 - 1 - v37;
                    do {
                        v43 = (void *)a2 + (v39 << 3);
                        v44 = v43 + 16;
                        v45 = v43 + 32;
                        v46 = *(uint128_u *)v45;
                        v47 = v43 + 48;
                        v48 = *(uint128_u *)v47;
                        v40 = *(uint128_u *)v44 ^ v41;
                        *(uint128_u *)v43 = *(uint128_u *)v43 ^ v41;
                        *(uint128_u *)v44 = v40;
                        *(uint128_u *)v45 = v46 ^ v41;
                        *(uint128_u *)v47 = v48 ^ v41;
                        v39 = v39 + 8;
                        v42 = v42 + 2;
                    } while (v42 != 0);
                    if (v38 == 0) goto L_b30;
                }
                v49 = (void *)a2 + (v39 << 3);
                v50 = v49 + 16;
                v51 = v_eq32x4(v40, v40);
                v52 = *(uint128_u *)v50 ^ v51;
                *(uint128_u *)v49 = *(uint128_u *)v49 ^ v51;
                *(uint128_u *)v50 = v52;
            L_b30:
                if (v33 == v36) goto L_b22;
                v35 = v36;
            }
        } else {
            v35 = 0;
            v36 = 0;
        }
        v53 = v35 + 1;
        do {
            v54 = (void *)a2 + (v36 << 3);
            *(uint64_u *)v54 = ~*(uint64_u *)v54;
            v36 = v53;
            v53 = v53 + 1;
        } while (v9 > v36);
    }
L_b22:
    sub_14009c650(v12, v11, a1, a2, v9);
    return;
}
