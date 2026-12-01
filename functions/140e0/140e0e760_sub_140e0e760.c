/* sub_140e0e760 @ 0x140e0e760
 * 544 bytes, 31 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0e787 sub_140e63ac0
 *   0x140e0e7c2 sub_140300bd0
 *   0x140e0e83c sub_1403ad9a0
 *   0x140e0e848 sub_1403ae6f0
 *   0x140e0e8a8 sub_140e196a0
 *   0x140e0e90b sub_1403ad9a0
 *   0x140e0e917 sub_1403ae6f0
 * structure: 19 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_140e0e760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0e760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e0e760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_0) == 84, "");

struct s_140e0e760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_32) == 20, "");

struct s_140e0e760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e0e760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e0e760_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_34) == 88, "");

struct s_140e0e760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e0e760_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_35) == 136, "");

struct s_140e0e760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_36) == 24, "");

struct s_140e0e760_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e0e760_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_37) == 88, "");

struct s_140e0e760_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e0e760_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e760_38) == 136, "");

// 0x140e0e760 sub_140e0e760 (544 bytes)
// likely: the result (heuristic)
struct s_140e0e760_0 *sub_140e0e760(struct s_140e0e760_0 *a1)
{
    uint64_t v1, v9, v13, v14, v17;
    void *v2, *v4, *v7, *v15;
    int32_t v3, v5, v8, v16;
    uint32_t v6;
    struct s_140e0e760_33 *v10;
    struct s_140e0e760_34 *v11;
    struct s_140e0e760_35 *v12;
    struct s_140e0e760_36 *v18;
    struct s_140e0e760_38 *v19;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    local_38 = sub_140e63ac0();
    local_30 = 0xffffffff;
    local_28 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v1 = local_28 | 0x200;
    v2 = (void *)local_38;
    v3 = local_30;
    v4 = *(ptr_u *)&g_1424f1f60;
    if (v3 < 0) {
        return a1;
    }
    if (v3 >= *(int32_u *)&g_1424f1f68) {
        v5 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v5 = v3;
    } else {
        v6 = v3;
        v7 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v8 = v6 + 1;
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v5 = v8;
                break;
            }
            v9 = (int64_t)v8 << 3;
            v10 = *(ptr_u *)(v4 + v9);
            if (v10 == NULL || (v10->f0x10_64 & v1) != 0) {
                v6 = v8;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == v7) {
                v5 = v8;
                break;
            }
            v11 = *(ptr_u *)(v4 + v9);
            if (v2 == NULL) {
                v5 = v8;
                break;
            }
            v12 = (struct s_140e0e760_35 *)v11->f0x50_64;
            if (v12 == NULL) {
                v6 = v8;
                continue;
            }
            for (;;) {
                if (v12 == v2) {
                    v5 = v8;
                    goto break_b15;
                }
                v12 = (struct s_140e0e760_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v6 = v8;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b15:
        if (v5 < 0 || v5 >= *(int32_u *)&g_1424f1f68) break;
        v13 = *(uint64_u *)(v4 + ((int64_t)v5 << 3));
        v14 = sub_140e196a0(a1, 1);
        *(uint64_u *)((((-1 - (int64_t)-(int32_t)(a1->f0x40_64 != 0)) & (uint64_t)a1) | a1->f0x40_64) + ((int64_t)(int32_t)v14 << 3)) = v13;
        v4 = *(ptr_u *)&g_1424f1f60;
        v15 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v16 = v5 + 1;
            if (v16 >= *(int32_u *)&g_1424f1f68) {
                v5 = v16;
                break;
            }
            v17 = (int64_t)v16 << 3;
            v18 = *(ptr_u *)(v4 + v17);
            if (v18 == NULL || (v18->f0x10_64 & v1) != 0) {
                v5 = v16;
                continue;
            }
            if (v15 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v15 = *(ptr_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == v15 || v2 == NULL) {
                v5 = v16;
                break;
            }
            v19 = *(ptr_u *)(*(uint64_u *)(v4 + v17) + 80);
            if (v19 == NULL) {
                v5 = v16;
                continue;
            }
            for (;;) {
                if (v19 == v2) {
                    v5 = v16;
                    goto break_b15;
                }
                v19 = (struct s_140e0e760_38 *)v19->f0x80_64;
                if (v19 == NULL) {
                    v5 = v16;
                    break;
                }
            }
        }
    }
    return a1;
}
