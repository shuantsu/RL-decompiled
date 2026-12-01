/* sub_1414f5870 @ 0x1414f5870
 * 627 bytes, 35 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5882 sub_1414e77a0
 *   0x1414f591a sub_141532bf0
 *   0x1414f5953 sub_141513a60
 *   0x1414f597e (indirect)
 *   0x1414f599d (indirect)
 *   0x1414f5a18 sub_14135f720
 *   0x1414f5a2e (indirect)
 *   0x1414f5a4e sub_141517050
 *   0x1414f5a5f sub_1414e77a0
 *   0x1414f5a6c sub_14135f720
 *   0x1414f5a86 sub_141522040
 *   0x1414f5ac4 sub_14151f780
 *   0x1414f5ad1 sub_14135f720
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414f5870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f5870_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414f5870_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_0) == 64, "");

struct s_1414f5870_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_32) == 1, "");

struct s_1414f5870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414f5870_38 * */
    uint64_t f0xe8_64; /* struct s_1414f5870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_33) == 240, "");

struct s_1414f5870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f5870_36 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_34) == 105, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_35) == 12, "");

struct s_1414f5870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_36) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f5870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_37) == 136, "");

struct s_1414f5870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f5870_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_38) == 40, "");

struct s_1414f5870_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_39) == 24, "");

struct s_1414f5870_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f5870_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_40) == 16, "");

struct s_1414f5870_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5870_41) == 12, "");

// 0x1414f5870 sub_1414f5870 (627 bytes)
// likely: that there is no result (heuristic)
void sub_1414f5870(struct s_1414f5870_0 *a1)
{
    struct s_1414f5870_32 *v1;
    struct s_1414f5870_33 *v2, *v7;
    uint32_t v3, v14, v19, v21, v22, v23;
    struct s_141532bf0_0 *v4;
    struct s_1414f5870_35 *v5;
    bool v6;
    struct s_1414f5870_34 *v8;
    struct s_1414f5870_37 *v9;
    uint64_t v10, v12, v13, v16;
    void *v11, *v15, *v20;
    struct s_1414f5870_40 *v17;
    struct s_1414f5870_41 *v18;
    uint8_t local_48;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f5870_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 1;
    v2 = (struct s_1414f5870_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141532bf0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    v5 = (struct s_1414f5870_35 *)sub_141532bf0(v4, v2);
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v7 = (struct s_1414f5870_33 *)a1->f0x30_64;
    v8 = (struct s_1414f5870_34 *)v7->f0xe8_64;
    v9 = (struct s_1414f5870_37 *)sub_141513a60(v7, v8->f0x60_64, *(uint64_u *)(v8->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    if (v9->f0x80_64 <= 5) {
        v10 = v9->f0x70_64;
        v11 = *(ptr_u *)&g_14251f348;
        if (v10 == 0) {
            shadow_0 = 2;
            v12 = VCALL(v11, 14)(v11, (void *)v9 + 112, 64, &shadow_0) /* likely */;
        } else {
            v12 = VCALL(v11, 11)(v11, v10, 64) /* likely */;
        }
        v9->f0x70_64 = v12;
        v9->f0x80_64 = 8;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
        v16 = (uint64_t)*(uint8_t *)(v15 + v13 + 0x4314) * 96 + (uint64_t)v15 + 0x3d38;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = (struct s_1414f5870_41 *)v17->f0x8_64;
            if (v18 == NULL) {
                v19 = v17->f0x0_32;
                v17->f0x0_32 = v19 - 1;
                if (v19 == 1) {
                    v20 = *(ptr_u *)&g_14251f348;
                    VCALL(v20, 12)(v20, v17) /* likely */;
                }
                *(uint64_u *)v16 = 0;
                v18 = NULL;
            } else {
                v21 = v18->f0x8_32;
                if (v21 != 0) {
                    v18->f0x8_32 = v21 + 1;
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                    sub_14135f720(v18);
                } else {
                    v18 = NULL;
                }
            }
        }
        if ((void *)v18 == v5) {
            local_48 = 4;
            local_40 = v14;
            sub_141517050(v9, &local_48);
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if (v18 != NULL) {
            sub_14135f720(v18);
        }
        v22 = v14 + 1;
        v13 = v13 + 1;
        v14 = v22;
    } while (v14 < 6);
    sub_141522040(a1->f0x8_64, v9);
    if (v9 != NULL) {
        v23 = v9->f0x18_32;
        if ((v23 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v23 - 1;
            sub_14151f780(v9);
        }
    }
    if (!v6) {
        sub_14135f720(v5);
    }
    return;
}
