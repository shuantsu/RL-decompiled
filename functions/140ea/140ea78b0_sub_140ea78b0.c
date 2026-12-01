/* sub_140ea78b0 @ 0x140ea78b0
 * 751 bytes, 47 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea78ed (indirect)
 *   0x140ea791f (indirect)
 *   0x140ea793d (indirect)
 *   0x140ea7974 sub_140324820
 *   0x140ea798a sub_140324820
 *   0x140ea79c9 sub_140324c10
 *   0x140ea79fc sub_1402d7bd0
 *   0x140ea7a1f sub_140324c10
 *   0x140ea7a6f (indirect)
 *   0x140ea7a8b (indirect)
 *   0x140ea7a95 sub_14038f7b0
 *   0x140ea7aa1 sub_14038f7b0
 *   0x140ea7adf (indirect)
 *   0x140ea7afd (indirect)
 *   0x140ea7b3f (indirect)
 *   0x140ea7b5b (indirect)
 *   0x140ea7b65 sub_14038f7b0
 *   0x140ea7b71 sub_14038f7b0
 * structure: 22 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea78b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ea78b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea78b0_1) == 16, "");

struct s_140ea78b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea78b0_0) == 84, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea78b0 sub_140ea78b0 (751 bytes)
// likely: the result (heuristic)
struct s_140ea78b0_0 *sub_140ea78b0(struct s_140ea78b0_0 *a1, struct s_140ea78b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v19, *v21, *v30, *v31;
    int32_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v24, v25, v26, v27, v32, v33, v34;
    uint64_t v11, v16, v17, v18, v20, v22, v23, v28, v29;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (void *)(a2->f0x0_64 + (int64_t)v5 * 40);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_14038f7b0(sub_14038f7b0(a1, v6 + 8), v6 + 24);
            v10 = v5 + 1;
            v5 = v10;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v11 = (uint64_t)&shadow_0[3];
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        v14 = *(uint32_u *)shadow_0;
        v15 = a2->f0x8_32;
        if (v15 >= 1) {
            v16 = 0;
            v17 = v15;
            do {
                v18 = a2->f0x0_64 + v16;
                *(uint64_u *)(v18 + 32) = 0;
                v19 = (void *)(v18 + 24);
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    *(uint64_u *)v19 = 0;
                }
                *(uint64_u *)(v18 + 16) = 0;
                v21 = (void *)(v18 + 8);
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    *(uint64_u *)v21 = 0;
                }
                v16 = v16 + 40;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v14) {
            a2->f0xc_32 = v14;
            v23 = a2->f0x0_64;
            if (v23 != 0 || v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v14 * 40), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v24 = 0;
        do {
            v25 = a2->f0x8_32;
            v26 = v25 + 1;
            a2->f0x8_32 = v26;
            v27 = a2->f0xc_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 40);
                a2->f0xc_32 = v28;
                v29 = a2->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 5) << 3, 8) /* likely */;
                }
            }
            v30 = (void *)(a2->f0x0_64 + (int64_t)v25 * 40);
            if (v30 != NULL) {
                *(uint64_u *)(v30 + 8) = 0;
                *(uint64_u *)(v30 + 16) = 0;
                *(uint64_u *)(v30 + 24) = 0;
                *(uint64_u *)(v30 + 32) = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v30, 4) /* likely */;
            } else {
                v31 = v30 + 3;
                v32 = 3;
                do {
                    VCALL(a1, 1)(a1, v31, 1) /* likely */;
                    v33 = v32 - 1;
                    v31 = v31 - 1;
                    v32 = v33;
                } while (v32 > -1);
            }
            sub_14038f7b0(sub_14038f7b0(a1, v30 + 8), v30 + 24);
            v34 = v24 + 1;
            v24 = v34;
        } while (v24 < *(int32_u *)shadow_0);
    }
    return a1;
}
