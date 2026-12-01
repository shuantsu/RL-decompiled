/* sub_1413caf30 @ 0x1413caf30
 * 450 bytes, 34 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413caf79 (indirect)
 *   0x1413caf8b (indirect)
 *   0x1413cafe9 sub_1413c5580
 *   0x1413caff8 sub_1413c5580
 *   0x1413cb007 sub_1413c5580
 *   0x1413cb019 (indirect)
 *   0x1413cb034 sub_1413c5580
 *   0x1413cb052 (indirect)
 *   0x1413cb066 (indirect)
 *   0x1413cb07d sub_1413ca0f0
 *   0x1413cb09f sub_1413c5580
 *   0x1413cb0ae sub_1413c5580
 *   0x1413cb0bd sub_1413c5580
 *   0x1413cb0cf (indirect)
 *   0x1413cb0e1 sub_1413c5580
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413caf30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413caf30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413caf30_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1413ca0f0_2 * */
    uint8_t _pad_0x40[42];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[5];
    uint64_t f0x70_64; /* struct s_1413caf30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_0) == 120, "");

struct s_1413caf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413caf30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_32) == 24, "");

struct s_1413caf30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_33) == 72, "");

struct s_1413caf30_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413caf30_35 * */
    uint64_t f0x18_64; /* struct s_1413caf30_37 * */
    uint64_t f0x20_64; /* struct s_1413caf30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_16) == 40, "");

struct s_1413caf30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413caf30_36 * */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_34) == 92, "");

struct s_1413caf30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_35) == 28, "");

struct s_1413caf30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_36) == 92, "");

struct s_1413caf30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_37) == 28, "");

struct s_1413ca0f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ca0f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413caf30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caf30_38) == 28, "");

// 0x1413caf30 sub_1413caf30 (450 bytes)
// likely: the result (heuristic)
struct s_1413caf30_16 *sub_1413caf30(struct s_1413caf30_0 *a1)
{
    struct s_1413caf30_33 *v1;
    void *v2, *v6, *v16, *v18, *v28;
    struct s_1413caf30_16 *v3, *v9, *v20, *v21;
    uint8_t v4;
    struct s_1413caf30_35 *v5, *v10, *v14, *v22, *v26;
    struct s_1413caf30_34 *v7;
    struct s_1413caf30_36 *v8;
    uint32_t v11, v13, v15, v17, v23, v25, v27, v30;
    struct s_1413caf30_37 *v12, *v24;
    struct s_1413ca0f0_0 *v19;
    struct s_1413caf30_38 *v29;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x70_64 != 0) {
        return (struct s_1413caf30_16 *)a1->f0x70_64;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (((a1->f0x6a_8 >> 4) & 1) != 0) {
        v2 = (void *)v1->f0x40_64;
        v3 = (struct s_1413caf30_16 *)VCALL(v2, 10)(v2, 40, 0) /* likely */;
        if (v3 == NULL) {
            v4 = 0;
            v5 = *(ptr_u *)shadow_0;
        } else {
            v6 = (void *)v1->f0x18_64;
            v7 = (struct s_1413caf30_34 *)VCALL(v6, 55)(v6) /* likely */;
            v7->f0x58_32 = v7->f0x58_32 + 1;
            v5 = (void *)v7 + 64;
            v3->f0x10_64 = (uint64_t)v5;
            v7->f0x58_32 = v7->f0x58_32 + 1;
            v8 = (struct s_1413caf30_36 *)v7->f0x48_64;
            v3->f0x18_64 = (uint64_t)v8 + 64;
            v8->f0x58_32 = v8->f0x58_32 + 1;
            v3->f0x20_64 = (uint64_t)v5;
            v7->f0x58_32 = v7->f0x58_32 + 1;
            v3->f0x8_64 = 0;
            v3->f0x0_32 = 1;
            v4 = 1;
        }
        v9 = (struct s_1413caf30_16 *)a1->f0x70_64;
        if (v9 != NULL) {
            v9->f0x0_32 = v9->f0x0_32 - 1;
            if ((int32_t)v9->f0x0_32 <= 0) {
                v10 = (struct s_1413caf30_35 *)v9->f0x20_64;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v10);
                }
                v12 = (struct s_1413caf30_37 *)v9->f0x18_64;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                v14 = (struct s_1413caf30_35 *)v9->f0x10_64;
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v14);
                }
                v16 = *(ptr_u *)&g_14251f348;
                VCALL(v16, 12)(v16, v9) /* likely */;
            }
        }
        a1->f0x70_64 = (uint64_t)v3;
        if ((v4 & 1) != 0) {
            v17 = v5->f0x18_32;
            v5->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v5);
            }
        }
        return (struct s_1413caf30_16 *)a1->f0x70_64;
    }
    VCALL(a1, 83)(a1, shadow_0) /* likely */;
    v18 = (void *)v1->f0x40_64;
    v19 = (struct s_1413ca0f0_0 *)VCALL(v18, 10)(v18, 40, 0) /* likely */;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_1413caf30_16 *)sub_1413ca0f0(v19, shadow_0, a1->f0x38_64, a1);
    }
    v21 = (struct s_1413caf30_16 *)a1->f0x70_64;
    if (v21 != NULL) {
        v21->f0x0_32 = v21->f0x0_32 - 1;
        if ((int32_t)v21->f0x0_32 <= 0) {
            v22 = (struct s_1413caf30_35 *)v21->f0x20_64;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 == 1) {
                sub_1413c5580(v22);
            }
            v24 = (struct s_1413caf30_37 *)v21->f0x18_64;
            v25 = v24->f0x18_32;
            v24->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_1413c5580(v24);
            }
            v26 = (struct s_1413caf30_35 *)v21->f0x10_64;
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 == 1) {
                sub_1413c5580(v26);
            }
            v28 = *(ptr_u *)&g_14251f348;
            VCALL(v28, 12)(v28, v21) /* likely */;
        }
    }
    v29 = *(ptr_u *)shadow_0;
    a1->f0x70_64 = (uint64_t)v20;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_1413c5580(v29);
    }
    return (struct s_1413caf30_16 *)a1->f0x70_64;
}
