/* sub_140729500 @ 0x140729500
 * 838 bytes, 55 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072953d (indirect)
 *   0x14072956f (indirect)
 *   0x14072958d (indirect)
 *   0x1407295c3 sub_140324820
 *   0x140729603 sub_140324c10
 *   0x14072963c sub_1402d7bd0
 *   0x14072965f sub_140324c10
 *   0x1407296af (indirect)
 *   0x1407296cb (indirect)
 *   0x1407296f0 (indirect)
 *   0x140729709 (indirect)
 *   0x140729713 sub_140300940
 *   0x14072974f (indirect)
 *   0x14072976d (indirect)
 *   0x1407297af (indirect)
 *   0x1407297cb (indirect)
 *   0x1407297f0 (indirect)
 *   0x140729809 (indirect)
 *   0x140729813 sub_140300940
 * structure: 25 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140729500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140729500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729500_1) == 16, "");

struct s_140729500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729500_0) == 84, "");

// 0x140729500 sub_140729500 (838 bytes)
// likely: the result (heuristic)
struct s_140729500_0 *sub_140729500(struct s_140729500_0 *a1, struct s_140729500_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v10, *v22, *v31, *v32, *v35;
    int32_t v3, v4, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18, v25, v26, v27, v28, v33, v34, v36,
        v37, v38;
    uint64_t v14, v19, v20, v21, v23, v24, v29, v30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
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
            v6 = (void *)(a2->f0x0_64 + (int64_t)v5 * 24);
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
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            sub_140300940(a1, v6 + 8);
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v14 = (uint64_t)&shadow_0[3];
            v15 = 3;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = *(uint32_u *)shadow_0;
        v18 = a2->f0x8_32;
        if (v18 >= 1) {
            v19 = 0;
            v20 = v18;
            do {
                v21 = a2->f0x0_64 + v19;
                *(uint64_u *)(v21 + 16) = 0;
                v22 = (void *)(v21 + 8);
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    *(uint64_u *)v22 = 0;
                }
                v19 = v19 + 24;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v17) {
            a2->f0xc_32 = v17;
            v24 = a2->f0x0_64;
            if (v24 != 0 || v17 >= 1) {
                a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v17 * 24), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v25 = 0;
        do {
            v26 = a2->f0x8_32;
            v27 = v26 + 1;
            a2->f0x8_32 = v27;
            v28 = a2->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                a2->f0xc_32 = v29;
                v30 = a2->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = (void *)(a2->f0x0_64 + (int64_t)v26 * 24);
            if (v31 != NULL) {
                *(uint64_u *)(v31 + 8) = 0;
                *(uint64_u *)(v31 + 16) = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v31, 4) /* likely */;
            } else {
                v32 = v31 + 3;
                v33 = 3;
                do {
                    VCALL(a1, 1)(a1, v32, 1) /* likely */;
                    v34 = v33 - 1;
                    v32 = v32 - 1;
                    v33 = v34;
                } while (v33 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v31 + 4, 4) /* likely */;
            } else {
                v35 = v31 + 7;
                v36 = 3;
                do {
                    VCALL(a1, 1)(a1, v35, 1) /* likely */;
                    v37 = v36 - 1;
                    v35 = v35 - 1;
                    v36 = v37;
                } while (v36 > -1);
            }
            sub_140300940(a1, v31 + 8);
            v38 = v25 + 1;
            v25 = v38;
        } while (v25 < *(int32_u *)shadow_0);
    }
    return a1;
}
