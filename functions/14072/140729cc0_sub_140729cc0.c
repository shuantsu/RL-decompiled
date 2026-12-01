/* sub_140729cc0 @ 0x140729cc0
 * 777 bytes, 47 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140729cf5 (indirect)
 *   0x140729d2f (indirect)
 *   0x140729d4d (indirect)
 *   0x140729d83 sub_140324c10
 *   0x140729dbc sub_1402d7bd0
 *   0x140729dde sub_140324c10
 *   0x140729dfc sub_140412b90
 *   0x140729e33 (indirect)
 *   0x140729e4f (indirect)
 *   0x140729e7f (indirect)
 *   0x140729e98 (indirect)
 *   0x140729ecf (indirect)
 *   0x140729eed (indirect)
 *   0x140729f15 sub_140412b90
 *   0x140729f3f (indirect)
 *   0x140729f5b (indirect)
 *   0x140729f80 (indirect)
 *   0x140729f99 (indirect)
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140729cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140729cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729cc0_1) == 16, "");

struct s_140729cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729cc0_0) == 84, "");

struct s_140729cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729cc0_32) == 84, "");

struct s_140729cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729cc0_33) == 84, "");

// 0x140729cc0 sub_140729cc0 (777 bytes)
// likely: the result (heuristic)
struct s_140729cc0_0 *sub_140729cc0(struct s_140729cc0_0 *a1, struct s_140729cc0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v9, v10, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v30, v31,
        v33, v34, v35;
    uint64_t v6, v8, v11, v15, v20, v26, v27, v29, v32;
    struct s_140729cc0_33 *v7;
    struct s_140729cc0_32 *v28;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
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
            v6 = ((int64_t)v5 << 4) + a2->f0x0_64;
            v7 = (struct s_140729cc0_33 *)sub_140412b90(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 12, 2) /* likely */;
            } else {
                v8 = v6 + 13;
                v9 = 1;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 14, 2) /* likely */;
            } else {
                v11 = v6 + 15;
                v12 = 1;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            v14 = v5 + 1;
            v5 = v14;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v15 = (uint64_t)&shadow_0[3];
            v16 = 3;
            do {
                VCALL(a1, 1)(a1, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        v18 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v18) {
            v19 = v18;
        } else {
            a2->f0xc_32 = v18;
            v20 = a2->f0x0_64;
            if (v20 == 0 && v18 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v18 << 4), 8) /* likely */;
            v19 = *(uint32_u *)shadow_0;
        }
        if (v19 < 1) {
            return a1;
        }
        v21 = 0;
        do {
            v22 = a2->f0x8_32;
            v23 = a2->f0xc_32;
            v24 = v22 + 1;
            a2->f0x8_32 = v24;
            if (v24 > v23) {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 16);
                a2->f0xc_32 = v25;
                v26 = a2->f0x0_64;
                if (v26 != 0 || v25 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
                }
            }
            v27 = ((int64_t)v22 << 4) + a2->f0x0_64;
            v28 = (struct s_140729cc0_32 *)sub_140412b90(a1, v27) /* likely */;
            if (v28->f0x50_32 == 0) {
                VCALL(v28, 1)(v28, v27 + 12, 2) /* likely */;
            } else {
                v29 = v27 + 13;
                v30 = 1;
                do {
                    VCALL(v28, 1)(v28, v29, 1) /* likely */;
                    v31 = v30 - 1;
                    v29 = v29 - 1;
                    v30 = v31;
                } while (v30 > -1);
            }
            if (v28->f0x50_32 == 0) {
                VCALL(v28, 1)(v28, v27 + 14, 2) /* likely */;
            } else {
                v32 = v27 + 15;
                v33 = 1;
                do {
                    VCALL(v28, 1)(v28, v32, 1) /* likely */;
                    v34 = v33 - 1;
                    v32 = v32 - 1;
                    v33 = v34;
                } while (v33 > -1);
            }
            v35 = v21 + 1;
            v21 = v35;
        } while (v21 < *(int32_u *)shadow_0);
    }
    return a1;
}
