/* sub_140461de0 @ 0x140461de0
 * 722 bytes, 30 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140461e20 sub_1405b61e0
 *   0x140461e2c sub_1405ba710
 *   0x140461e4d sub_1403c3700
 *   0x140461ead sub_14073dc20
 *   0x140461ef7 sub_14043c8f0
 *   0x140461f5c sub_1405b7720
 *   0x140461f68 sub_1405bb3f0
 *   0x14046209c sub_1405ca930
 * structure: 15 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424f7de0 g_1424f7de0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140461de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32 */

struct s_1405ca930_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140461de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461de0_32) == 168, "");

struct s_140461de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461de0_33) == 144, "");

struct s_140461de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140461de0_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461de0_34) == 168, "");

struct s_140461de0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140461de0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461de0_35) == 136, "");

struct s_140461de0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461de0_36) == 1228, "");

// 0x140461de0 sub_140461de0 (722 bytes)
// likely: that there is no result (heuristic)
void sub_140461de0(struct class_141b92480 *a1, struct s_1405ca930_1 *a2)
{
    void *v1, *v7, *v15;
    struct class_141b5e8a8 *v2;
    struct s_14073dc20_1 *v3;
    struct s_14094d270_0 *v4;
    struct s_140461de0_32 *v5;
    uint32_t v6, v8, v13;
    struct s_140461de0_34 *v9;
    struct s_140461de0_33 *v10;
    int32_t v11, v12, v18, v19, v20, v21;
    struct s_140461de0_35 *v14;
    struct s_140461de0_36 *v16;
    uint64_t v17;
    bool v22;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x2d8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x2d0_64;
    }
    v2 = *(ptr_u *)&g_1424f7ea8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v2 = *(ptr_u *)&g_1424f7ea8;
    }
    v3 = (struct s_14073dc20_1 *)sub_1403c3700(v2, 0, v1, 0, 0, 0);
    v4 = *(ptr_u *)&g_1424ffc98;
    local_68 = 0;
    local_60 = 0;
    local_5c = 0;
    local_54 = 0;
    shadow_0 = 0;
    v5 = (struct s_140461de0_32 *)sub_14073dc20(v4, v3, 0, &local_5c, &local_68, 0, 0, 0, 0, 0, 0, 0);
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    local_38 = (uint64_t)&shadow_0;
    local_44 = 0;
    local_30 = (uint64_t)&shadow_0;
    local_40 = 0;
    sub_14043c8f0(&local_50);
    v6 = *(uint32_u *)&local_4c[4];
    if (v6 != 0) {
        sub_1405ca930(v5, a2);
        return;
    }
    v7 = *(ptr_u *)&g_1424f7de0;
    v8 = *(uint32_u *)&g_1423c1738;
    v9 = (struct s_140461de0_34 *)local_40;
    v10 = *(ptr_u *)&g_1424ffc98;
    v11 = *(uint32_u *)local_4c;
    v12 = local_50;
    v13 = v6;
    for (;;) {
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f7de0 = sub_1405b7720(u"Engine");
            sub_1405bb3f0();
            v7 = *(ptr_u *)&g_1424f7de0;
            if (v7 == NULL) goto L_b26;
            v10 = *(ptr_u *)&g_1424ffc98;
            v8 = *(uint32_u *)&g_1423c1738;
        }
        v14 = (struct s_140461de0_35 *)v9->f0x50_64;
        while (v14 != NULL) {
            if (v14 == v7) goto L_b26;
            v14 = (struct s_140461de0_35 *)v14->f0x80_64;
        }
        v15 = (void *)v10->f0x78_64;
        v16 = *(ptr_u *)(v15 + ((int64_t)v11 << 3));
        v17 = v12;
        v18 = v16->f0x68_32;
        for (;;) {
            for (;;) {
                if (v16->f0x4c8_32 == 0 || v8 != 0) {
                    v19 = v12 + 1;
                    v17 = v17 + 1;
                    if (v19 < v18) {
                        v12 = v19;
                        goto L_b21;
                    }
                    v12 = v19;
                }
                v20 = v11 + 1;
                if (v20 >= (int32_t)v10->f0x80_32) {
                    v13 = 1;
                    v9 = NULL;
                    v11 = 0;
                    v12 = 0;
                    goto break_b24;
                }
                v16 = *(ptr_u *)(v15 + ((int64_t)v20 << 3));
                v21 = v16->f0x68_32;
                if (v16->f0x4c8_32 != 0 && v8 == 0) {
                    v18 = v21;
                    v11 = v20;
                    break;
                }
                v22 = (uint64_t)v16 != v10->f0x88_64;
                if (v22 >= v21) {
                    v12 = v22;
                    v17 = v22;
                    v18 = v21;
                    v11 = v20;
                    break;
                }
                v17 = v22;
                v12 = v22;
                v18 = v21;
                v11 = v20;
            L_b21:
                v9 = *(ptr_u *)(v16->f0x60_64 + (v17 << 3));
                if (v9 != NULL) goto break_b24;
            }
        }
    break_b24:
        if (v13 != 0) break;
    }
    sub_1405ca930(v5, a2);
    return;
L_b26:
    v5->f0x90_64 = v9->f0x90_64;
    v5->f0x98_32 = v9->f0x98_32;
    v5->f0x9c_64 = v9->f0x9c_64;
    v5->f0xa4_32 = v9->f0xa4_32;
    sub_1405ca930(v5, a2);
    return;
}
