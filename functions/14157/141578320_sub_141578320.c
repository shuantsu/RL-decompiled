/* sub_141578320 @ 0x141578320
 * 594 bytes, 32 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578372 sub_141613380
 *   0x14157837d sub_14165b0e0
 *   0x14157838d sub_1413c5580
 *   0x14157841f sub_141578320
 *   0x141578445 (indirect)
 *   0x141578485 (indirect)
 *   0x1415784aa class_1420296e8::class_1420296e8
 *   0x1415784c3 sub_1413c5580
 *   0x1415784db (indirect)
 *   0x1415784f0 sub_141577d60
 *   0x141578557 sub_141543270
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141578320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141578320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141578320_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141578320_35 * */
    uint64_t f0x48_64; /* struct s_141578320_36 * */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_0) == 104, "");

struct s_141578320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141578320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_32) == 136, "");

struct s_141578320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_33) == 72, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141578320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_34) == 28, "");

struct s_141578320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141578320_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_35) == 48, "");

struct s_141578320_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_36) == 28, "");

struct s_141578320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_37) == 124, "");

struct s_141578320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141578320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_38) == 136, "");

struct s_141578320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_39) == 64, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141578320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578320_40) == 36, "");

// 0x141578320 sub_141578320 (594 bytes)
// likely: the result (heuristic)
void *sub_141578320(struct s_141578320_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v16;
    struct s_141578320_33 *v2;
    struct s_141578320_35 *v3;
    struct s_141578320_36 *v4, *v10;
    void *v5, *v8, *v11, *v15;
    struct s_141578320_37 *v6;
    uint32_t v7, v14, v18, v20;
    struct s_141578320_38 *v9;
    struct class_1420296e8 *v12;
    struct class_1420296e8 *v13;
    struct s_141578320_40 *v17;
    struct s_141578320_34 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x60_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1 == 0) {
        v3 = (struct s_141578320_35 *)a1->f0x40_64;
        if (v3 == NULL) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v4 = (struct s_141578320_36 *)a1->f0x48_64;
        if (v4 == NULL) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v5 = (void *)v4->f0x0_64;
        if (*(uint8_t *)v5 == 42 && *(uint8_t *)(v5 + 1) == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v6 = (struct s_141578320_37 *)v3->f0x28_64;
        v7 = v6->f0x78_32;
        shadow_3 = 0;
        if (v7 != 13) {
            if (v7 != 14) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            if ((~(v6->f0x70_8 >> 5) & 1) == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            if (*(uint8_t *)sub_141578320(v3, &shadow_0, &shadow_3) /* likely */ == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            v3 = (struct s_141578320_35 *)shadow_3;
        } else {
            if ((~(v6->f0x70_8 >> 5) & 1) == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            shadow_3 = (uint64_t)v3;
        }
        if (v3 == NULL) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v8 = (void *)v2->f0x40_64;
        v9 = (struct s_141578320_38 *)VCALL(v8, 11)(v8) /* likely */;
        v10 = (struct s_141578320_36 *)a1->f0x48_64;
        local_30 = (uint64_t)v9;
        local_40 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        local_38 = a1->f0x50_64;
        local_48 = shadow_3;
        v11 = *(ptr_u *)(v9->f0x80_64 + 56);
        v12 = (struct class_1420296e8 *)VCALL(v11, 10)(v11, 160, 0) /* likely */;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct class_1420296e8 *)class_1420296e8__ctor(v12, local_30, local_38, &local_40, local_48);
        }
        shadow_0 = (uint64_t)v13;
        v14 = v10->f0x18_32;
        v10->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v10);
        }
        v15 = (void *)shadow_3;
        VCALL(v15, 23)(v15, &shadow_0) /* likely */;
        sub_141577d60((void *)a1 + 88, (void *)a1 + 88, a1->f0x60_64 + 1);
        v16 = a1->f0x58_64 + ((a1->f0x60_64 - 1) << 3);
        if (v16 == 0) {
            v17 = (struct s_141578320_40 *)shadow_0;
        } else {
            *(uint64_u *)v16 = shadow_0;
            v17 = (struct s_141578320_40 *)shadow_0;
            if (v17 != NULL) {
                v17->f0x20_32 = v17->f0x20_32 + 1;
                v17->f0x20_32 = v17->f0x20_32 & 0x8fbfffff;
                v17 = (struct s_141578320_40 *)shadow_0;
            }
        }
        *(ptr_u *)shadow_2 = v17;
        if (v17 == NULL || ((uint8_t)(uint64_t)v17 & 1) != 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v18 = v17->f0x20_32;
        if ((v18 & 0x3fffff) == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v17->f0x20_32 = v18 - 1;
        sub_141543270(v17);
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (v1 == 1) {
        *(uint64_u *)a3 = *(uint64_u *)a1->f0x58_64;
        *(uint8_t *)a2 = 1;
        return a2;
    }
    sub_14165b0e0(v2, sub_141613380(&local_30, 1089, v2));
    v19 = (struct s_141578320_34 *)local_28;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
