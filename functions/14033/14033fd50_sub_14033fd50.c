/* sub_14033fd50 @ 0x14033fd50
 * 583 bytes, 45 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033fdf5 sub_1402d86e0
 *   0x14033fea8 sub_1402d7bd0
 *   0x14033feca sub_140324c10
 *   0x14033fee8 sub_1402d86e0
 *   0x14033ff72 sub_14030ce40
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033fd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033fd50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_2) == 16, "");

struct s_14033fd50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14033fd50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_1) == 72, "");

struct s_14033fd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_0) == 84, "");

struct s_14033fd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14033fd50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_32) == 72, "");

struct s_14033fd50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_33) == 28, "");

struct s_14033fd50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14033fd50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_34) == 72, "");

struct s_14033fd50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14033fd50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_35) == 72, "");

struct s_14033fd50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fd50_36) == 76, "");

// 0x14033fd50 sub_14033fd50 (583 bytes)
// likely: that there is no result (heuristic)
void sub_14033fd50(struct s_14033fd50_0 *a1, struct s_14033fd50_1 *a2, struct s_14033fd50_2 *a3, uint32_t a4)
{
    void *v1, *v3, *v9;
    struct s_14033fd50_32 *v2;
    int32_t v4, v8, v10, v11, v12, v13, v18, v20;
    struct s_14033fd50_34 *v5;
    uint32_t v6, v17, v19;
    struct s_14033fd50_35 *v7;
    uint64_t v14, v15;
    struct s_14033fd50_36 *v16;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || a2 == NULL) {
        return;
    }
    if (a2 != v1) {
        v2 = (struct s_14033fd50_32 *)a2->f0x40_64;
        if (v2 == NULL) {
            return;
        }
        while (v2 != v1) {
            v2 = (struct s_14033fd50_32 *)v2->f0x40_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    v3 = (void *)a1 + 40;
    local_58 = (uint64_t)v3;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 56;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x50_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v4 = local_3c;
    }
    local_30 = (uint64_t)v3;
    local_28 = (uint64_t)v3;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v4 < 0) break;
        if (v4 >= *(int32_u *)(local_48 + 24)) break;
        v5 = *(ptr_u *)(*(uint64_u *)local_58 + (int64_t)v4 * 24 + 8);
        if (a4 != 1) {
            v6 = v5->f0x40_64 == (uint64_t)a2;
        } else {
            v7 = (struct s_14033fd50_35 *)v5->f0x40_64;
            while (v7 != NULL) {
                if ((void *)v7 == a2) {
                    v6 = 1;
                    goto L_b21;
                }
                v7 = (struct s_14033fd50_35 *)v7->f0x40_64;
            }
            v6 = 0;
        }
    L_b21:
        if (v6 != 1) goto continue_b31;
        v8 = a3->f0x8_32;
        if (v8 >= 1) {
            v9 = (void *)a3->f0x0_64;
            v10 = 0;
            do {
                if (*(uint64_u *)v9 == (uint64_t)v5) goto continue_b31;
                v11 = v10 + 1;
                v9 = v9 + 8;
                v10 = v11;
            } while (v10 < v8);
        }
        v12 = v8 + 1;
        a3->f0x8_32 = v12;
        v13 = a3->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a3->f0xc_32 = v14;
            v15 = a3->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a3->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v8 << 3)) = v5;
    continue_b31:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v4 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v16 = (struct s_14033fd50_36 *)local_28;
    v17 = v16->f0x8_32 - v16->f0x34_32;
    if (v17 < 4) {
        v18 = 1;
    } else {
        v19 = v17 >> 1;
        v18 = (uint32_t)1 << ((uint8_t)((32 - clz32(v19 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v19 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v17 < 1) {
        return;
    }
    v20 = v16->f0x48_32;
    if (v20 != 0) {
        if (v20 >= v18 && v20 <= v18) {
            return;
        }
    }
    v16->f0x48_32 = v18;
    sub_14030ce40(v16);
    return;
}
