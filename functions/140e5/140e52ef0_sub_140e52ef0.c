/* sub_140e52ef0 @ 0x140e52ef0
 * 873 bytes, 47 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e52f60 sub_1403a6150
 *   0x140e52fac sub_140e0e020
 *   0x140e52fc4 (indirect)
 *   0x140e5302f (indirect)
 *   0x140e53079 sub_1403a6150
 *   0x140e530bf (indirect)
 *   0x140e5311b sub_1402d3fe0
 *   0x140e53181 sub_1402d3fe0
 *   0x140e531b5 sub_1403a6150
 *   0x140e531d6 (indirect)
 *   0x140e531e2 sub_140324820
 *   0x140e531f7 sub_140324820
 *   0x140e53228 sub_1403933c0
 * structure: 27 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e65390 slot 82, class_141e65668 slot 82
 * vtable slots:
 *   slot 82 of 0x141e65390 vtable_141e65390 [code]
 *   slot 82 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: void sub_140e52ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e52ef0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e52ef0_32 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_3) == 56, "");

struct s_140e52ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140e52ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_0) == 128, "");

struct s_140e52ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e52ef0_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140e52ef0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_32) == 144, "");

struct s_140e52ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_33) == 492, "");

struct s_140e52ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_34) == 140, "");

struct s_140e52ef0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_35) == 8, "");

struct s_140e52ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e52ef0_37 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e52ef0_36 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140e52ef0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_36) == 208, "");

struct s_140e52ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_37) == 492, "");

struct s_140e52ef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_38) == 60, "");

struct s_140e52ef0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_39) == 8, "");

struct s_140e52ef0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_40) == 8, "");

struct s_140e52ef0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_41) == 68, "");

struct s_140e52ef0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_42) == 48, "");

struct s_140e52ef0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52ef0_43) == 56, "");

// 0x140e52ef0 sub_140e52ef0 (873 bytes)
// likely: that there is no result (heuristic)
void sub_140e52ef0(struct s_140e52ef0_0 *a1, uint64_t a2, uint32_t a3, struct s_140e52ef0_3 *a4)
{
    struct s_140e52ef0_32 *v1, *v11;
    struct s_140e52ef0_34 *v2;
    struct s_140e52ef0_35 *v3;
    uint64_t v4, v5, v6, v14, v15, v17, v18, v20;
    void *v7, *v9;
    uint32_t v8;
    struct s_140e52ef0_36 *v10;
    struct s_140e52ef0_38 *v12;
    struct s_140e52ef0_39 *v13;
    struct s_140e52ef0_40 *v16;
    struct s_140e52ef0_41 *v19;
    struct s_140e52ef0_42 *v21;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[16];

    *(uint32_u *)local_148 = a3;
    v1 = (struct s_140e52ef0_32 *)a4->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x80000) == 0) {
        return;
    }
    v2 = (struct s_140e52ef0_34 *)a1->f0x78_64;
    if (v1->f0x38_32 == -1) {
        v3 = (struct s_140e52ef0_35 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v1 + 72;
    }
    v4 = v3->f0x0_64;
    v5 = v2->f0x80_64;
    v6 = v5 + ((int64_t)(int32_t)v2->f0x88_32 << 3);
    v7 = (void *)v5;
    while ((uint64_t)v7 < v6) {
        if (*(uint64_u *)v7 == v4) {
            if ((uint32_t)(((uint64_t)v7 - v5) >> 3) == -1) break;
            return;
        }
        v7 = v7 + 8;
    }
    sub_140e0e020(&local_d8, a4, v1);
    VCALL(a1, 83)(a1, &local_140, v1, local_d8) /* likely */;
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint128_u *)&local_128[32] = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint64_u *)local_e8 = 0;
    if ((*(uint8_t *)(a1->f0x78_64 + 120) & 2) == 0) {
        v8 = a3;
    } else {
        v9 = (void *)a4->f0x30_64;
        v10 = (struct s_140e52ef0_36 *)v1->f0x88_64;
        v11 = v1;
        for (;;) {
            while (v10 != NULL) {
                if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x100000) != 0) goto break_b17;
                v10 = (struct s_140e52ef0_36 *)v10->f0x60_64;
            }
            v11 = (struct s_140e52ef0_32 *)VCALL(v11, 82)(v11) /* likely */;
            if (v11 == NULL) break;
            v10 = (struct s_140e52ef0_36 *)v11->f0x88_64;
        }
    break_b17:
        while (v10 != NULL) {
            v12 = (struct s_140e52ef0_38 *)v10->f0xc8_64;
            if (v12->f0x38_32 == -1) {
                v13 = (struct s_140e52ef0_39 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
            } else {
                v13 = (void *)v12 + 72;
            }
            if (v13->f0x0_64 == 1117) {
                v14 = (int32_t)v10->f0x98_32 + (uint64_t)v9;
                *(uint64_u *)local_128 = *(uint64_u *)v14;
                *(uint128_u *)&local_128[8] = *(uint128_u *)(v14 + 8);
                *(uint128_u *)&local_128[24] = *(uint128_u *)(v14 + 24);
                *(uint64_u *)&local_128[40] = *(uint64_u *)(v14 + 40);
                sub_1402d3fe0(local_f8, v14 + 48);
                *(uint8_t *)local_e8 = *(uint8_t *)(v14 + 64);
                *(uint8_t *)&local_e8[1] = *(uint8_t *)(v14 + 65);
                break;
            }
            v10 = (struct s_140e52ef0_36 *)v10->f0x60_64;
            if (v11 == NULL) continue;
            for (;;) {
                while (v10 != NULL) {
                    if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x100000) != 0) goto break_b29;
                    v10 = (struct s_140e52ef0_36 *)v10->f0x60_64;
                }
                v11 = (struct s_140e52ef0_32 *)VCALL(v11, 82)(v11) /* likely */;
                if (v11 == NULL) break;
                v10 = (struct s_140e52ef0_36 *)v11->f0x88_64;
            }
        break_b29:;
        }
        v8 = *(uint32_u *)local_148;
    }
    v15 = *(uint64_u *)(a1->f0x0_64 + 632);
    *(ptr_u *)local_148 = &local_a8;
    local_78 = 0;
    *(uint64_u *)local_68 = 0;
    local_a8 = *(uint64_u *)local_128;
    local_a0 = *(uint128_u *)&local_128[8];
    local_90 = *(uint128_u *)&local_128[24];
    local_80 = *(uint64_u *)&local_128[40];
    sub_1402d3fe0(&local_78, local_f8);
    *(uint8_t *)local_68 = *(uint8_t *)local_e8;
    *(uint8_t *)&local_68[1] = *(uint8_t *)&local_e8[1];
    if (v1->f0x38_32 == -1) {
        v16 = (struct s_140e52ef0_40 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
    } else {
        v16 = (void *)v1 + 72;
    }
    ((fn_t)v15)(a1, a2, v16->f0x0_64, &local_140, &local_a8, v8) /* likely */;
    v17 = *(uint64_u *)local_f8;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    local_138 = 0;
    v18 = local_140;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_140 = 0;
    }
    v19 = (struct s_140e52ef0_41 *)local_d0;
    if (v19 == NULL) {
        return;
    }
    if (local_b8 == 0) {
        local_b8 = 1;
        v19->f0x40_32 = v19->f0x40_32 - 1;
        v20 = local_c0;
        v21 = (struct s_140e52ef0_42 *)local_d0;
        if (v20 != v21->f0x28_64) {
            sub_1403933c0(v21, v20);
            v21 = (struct s_140e52ef0_42 *)local_d0;
        }
        v21->f0x10_64 = local_c8;
        *(uint64_u *)(local_d0 + 48) = local_b0;
    }
    return;
}
