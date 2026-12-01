/* sub_1408f3850 @ 0x1408f3850
 * 976 bytes, 61 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f3882 (indirect)
 *   0x1408f38bf (indirect)
 *   0x1408f38dd (indirect)
 *   0x1408f390c sub_140324c10
 *   0x1408f3947 sub_1402d7bd0
 *   0x1408f3968 sub_140324c10
 *   0x1408f39ba sub_1408efb20
 *   0x1408f39f3 (indirect)
 *   0x1408f3a0f (indirect)
 *   0x1408f3a3f (indirect)
 *   0x1408f3a5b (indirect)
 *   0x1408f3a80 (indirect)
 *   0x1408f3a99 (indirect)
 *   0x1408f3aef (indirect)
 *   0x1408f3b0b (indirect)
 *   0x1408f3b35 sub_1408efb20
 *   0x1408f3b63 (indirect)
 *   0x1408f3b7f (indirect)
 *   0x1408f3ba0 (indirect)
 *   0x1408f3bbd (indirect)
 *   0x1408f3bef (indirect)
 *   0x1408f3c08 (indirect)
 * structure: 26 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f3850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f3850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3850_1) == 16, "");

struct s_1408f3850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3850_0) == 84, "");

struct s_1408f3850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3850_32) == 84, "");

struct s_1408f3850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3850_33) == 84, "");

// 0x1408f3850 sub_1408f3850 (976 bytes)
// likely: the result (heuristic)
struct s_1408f3850_0 *sub_1408f3850(struct s_1408f3850_0 *a1, struct s_1408f3850_1 *a2)
{
    uint32_t v1;
    void *v2, *v30, *v32, *v35, *v38;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v17, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v33, v34, v36, v37, v39, v40, v41;
    uint64_t v6, v8, v11, v14, v18, v23, v29;
    struct s_1408f3850_33 *v7;
    struct s_1408f3850_32 *v31;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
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
            v6 = ((int64_t)v5 << 5) + a2->f0x0_64;
            v7 = (struct s_1408f3850_33 *)sub_1408efb20(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 24, 4) /* likely */;
            } else {
                v8 = v6 + 27;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 28, 2) /* likely */;
            } else {
                v11 = v6 + 29;
                v12 = 1;
                do {
                    VCALL(a1, 1)(a1, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 30, 2) /* likely */;
            } else {
                v14 = v6 + 31;
                v15 = 1;
                do {
                    VCALL(a1, 1)(a1, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            v17 = v5 + 1;
            v5 = v17;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v18 = (uint64_t)&shadow_0[3];
            v19 = 3;
            do {
                VCALL(a1, 1)(a1, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        v21 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v21) {
            v22 = v21;
        } else {
            a2->f0xc_32 = v21;
            v23 = a2->f0x0_64;
            if (v23 != 0 || v21 >= 1) {
                a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v21 << 5), 8) /* likely */;
                v22 = *(uint32_u *)shadow_0;
            } else {
                v22 = v21;
            }
        }
        if (v22 < 1) {
            return a1;
        }
        v24 = 0;
        do {
            v25 = a2->f0x8_32;
            v26 = a2->f0xc_32;
            v27 = v25 + 1;
            a2->f0x8_32 = v27;
            if (v27 > v26) {
                v28 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 32);
                a2->f0xc_32 = v28;
                v29 = a2->f0x0_64;
                if (v29 != 0 || v28 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 5), 8) /* likely */;
                }
            }
            v30 = (void *)(((int64_t)v25 << 5) + a2->f0x0_64);
            if (v30 != NULL) {
                *(uint32_u *)(v30 + 28) = 0xffffffff;
                *(uint32_u *)v30 = 0x7f7fffff;
                *(uint32_u *)(v30 + 12) = 0xff7fffff;
                *(uint32_u *)(v30 + 4) = 0x7f7fffff;
                *(uint32_u *)(v30 + 16) = 0xff7fffff;
                *(uint32_u *)(v30 + 8) = 0x7f7fffff;
                *(uint32_u *)(v30 + 20) = 0xff7fffff;
            }
            v31 = (struct s_1408f3850_32 *)sub_1408efb20(a1, v30) /* likely */;
            if (v31->f0x50_32 == 0) {
                VCALL(v31, 1)(v31, v30 + 24, 4) /* likely */;
            } else {
                v32 = v30 + 27;
                v33 = 3;
                do {
                    VCALL(v31, 1)(v31, v32, 1) /* likely */;
                    v34 = v33 - 1;
                    v32 = v32 - 1;
                    v33 = v34;
                } while (v33 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v30 + 28, 2) /* likely */;
            } else {
                v35 = v30 + 29;
                v36 = 1;
                do {
                    VCALL(a1, 1)(a1, v35, 1) /* likely */;
                    v37 = v36 - 1;
                    v35 = v35 - 1;
                    v36 = v37;
                } while (v36 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v30 + 30, 2) /* likely */;
            } else {
                v38 = v30 + 31;
                v39 = 1;
                do {
                    VCALL(a1, 1)(a1, v38, 1) /* likely */;
                    v40 = v39 - 1;
                    v38 = v38 - 1;
                    v39 = v40;
                } while (v39 > -1);
            }
            v41 = v24 + 1;
            v24 = v41;
        } while (v24 < *(int32_u *)shadow_0);
    }
    return a1;
}
