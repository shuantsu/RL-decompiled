/* sub_140d9b1d0 @ 0x140d9b1d0
 * 532 bytes, 36 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b1f7 sub_140407b60
 *   0x140d9b203 sub_140408410
 *   0x140d9b245 sub_140300bd0
 *   0x140d9b2bf sub_1403ad9a0
 *   0x140d9b2cb sub_1403ae6f0
 *   0x140d9b323 sub_14040e610
 *   0x140d9b361 sub_1403ad9a0
 *   0x140d9b36d sub_1403ae6f0
 *   0x140d9b3c3 enum AKRESULT AK::SoundEngine::ClearBanks(void)
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f3338 g_1424f3338 read|write 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i64@rax sub_140d9b1d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d9b1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_32) == 20, "");

struct s_140d9b1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_33) == 24, "");

struct s_140d9b1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d9b1d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_34) == 88, "");

struct s_140d9b1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d9b1d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_35) == 136, "");

struct s_14040e610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9b1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_36) == 24, "");

struct s_140d9b1d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d9b1d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_37) == 88, "");

struct s_140d9b1d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d9b1d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b1d0_38) == 136, "");

// 0x140d9b1d0 sub_140d9b1d0 (532 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9b1d0(void)
{
    uint64_t v1, v4, v11, v16, v19;
    uint32_t v2, v8;
    int32_t v3, v7, v10, v15;
    void *v5, *v6, *v9, *v14;
    struct s_140d9b1d0_33 *v12;
    struct s_140d9b1d0_35 *v13;
    struct s_140d9b1d0_36 *v17;
    struct s_140d9b1d0_38 *v18;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = *(uint64_u *)&g_1424f3338;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f3338 = sub_140407b60(u"Engine");
        sub_140408410();
        v1 = *(uint64_u *)&g_1424f3338;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_28 = v1;
    local_20 = 0xffffffff;
    local_18 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_28);
    v3 = local_20;
    v4 = local_18 | 0x200;
    v5 = (void *)local_28;
    v6 = *(ptr_u *)&g_1424f1f60;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v7 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v7 = v3;
        } else {
            v8 = v3;
            v9 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v10 = v8 + 1;
                if (v10 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v10;
                    break;
                }
                v11 = (int64_t)v10 << 3;
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == NULL || (v12->f0x10_64 & v4) != 0) {
                    v8 = v10;
                    continue;
                }
                if (v9 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v9 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v9 || v5 == NULL) {
                    v7 = v10;
                    break;
                }
                v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
                if (v13 == NULL) {
                    v8 = v10;
                    continue;
                }
                for (;;) {
                    if (v13 == v5) {
                        v7 = v10;
                        goto break_b17;
                    }
                    v13 = (struct s_140d9b1d0_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v8 = v10;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b17:
            if (v7 < 0 || v7 >= *(int32_u *)&g_1424f1f68) break;
            sub_14040e610(*(uint64_u *)(v6 + ((int64_t)v7 << 3)));
            v6 = *(ptr_u *)&g_1424f1f60;
            v14 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v15 = v7 + 1;
                if (v15 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v15;
                    break;
                }
                v16 = (int64_t)v15 << 3;
                v17 = *(ptr_u *)(v6 + v16);
                if (v17 == NULL || (v17->f0x10_64 & v4) != 0) {
                    v7 = v15;
                    continue;
                }
                if (v14 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v14 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v14 || v5 == NULL) {
                    v7 = v15;
                    break;
                }
                v18 = *(ptr_u *)(*(uint64_u *)(v6 + v16) + 80);
                if (v18 == NULL) {
                    v7 = v15;
                    continue;
                }
                for (;;) {
                    if (v18 == v5) {
                        v7 = v15;
                        goto break_b17;
                    }
                    v18 = (struct s_140d9b1d0_38 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v7 = v15;
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        v19 = 1;
    } else {
        v19 = AK__SoundEngine__ClearBanks();
    }
    return v19;
}
