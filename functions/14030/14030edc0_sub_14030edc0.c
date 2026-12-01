/* sub_14030edc0 @ 0x14030edc0
 * 794 bytes, 42 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8230
 * calls:
 *   0x14030edf0 sub_1403973a0
 *   0x14030ee19 sub_14038f5c0
 *   0x14030ee8f class_141b5e8a8::class_141b5e8a8
 *   0x14030eead sub_1403ad9a0
 *   0x14030eeb9 sub_1403ae6f0
 *   0x14030eedb sub_140339080
 *   0x14030eee7 sub_14033a1d0
 *   0x14030eef9 sub_14033a060
 *   0x14030ef3b sub_140300bd0
 *   0x14030efad sub_1403ad9a0
 *   0x14030efb9 sub_1403ae6f0
 *   0x14030f014 sub_140305870
 *   0x14030f023 sub_1403963c0
 *   0x14030f05d sub_1403ad9a0
 *   0x14030f069 sub_1403ae6f0
 * structure: 23 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b4fe22 u"ObjectProvider"
 *   0x141b50e20 u"ObjectProvider List"
 * globals:
 *   0x141b50e48 g_141b50e48 arg
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423db5f0 g_1423db5f0 read|write 8
 *   0x1423de3f0 g_1423de3f0 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i32@rax sub_14030edc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14030edc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_32) == 20, "");

struct s_14030edc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_33) == 24, "");

struct s_14030edc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030edc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_34) == 88, "");

struct s_14030edc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030edc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_35) == 136, "");

struct s_140305870_0; /* likely: accessed elsewhere (types.h) */

struct s_14030edc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_36) == 24, "");

struct s_14030edc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030edc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_37) == 88, "");

struct s_14030edc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030edc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030edc0_38) == 136, "");

// 0x14030edc0 sub_14030edc0 (794 bytes)
// likely: the result (heuristic)
int32_t sub_14030edc0(uint64_t a1, struct s_1403963c0_0 *a2)
{
    uint32_t v1, v12;
    uint64_t v2, v5, v7, v15, v20;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    void *v6, *v8, *v10, *v13, *v18;
    int32_t v9, v11, v14, v19;
    struct s_14030edc0_33 *v16;
    struct s_14030edc0_35 *v17;
    struct s_14030edc0_36 *v21;
    struct s_14030edc0_38 *v22;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    if ((uint32_t)sub_1403973a0(&shadow_0, u"ObjectProvider List", 1) /* likely */ == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_1423db5f0;
        if (v2 == 0) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_2 = (uint64_t)v3;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 504, 0, 0, u"ObjectProvider", u"Core", u"Engine", 0x408408400004000, class_141b51718__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1423db5f0 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1423db5f0;
            }
            v6 = *(ptr_u *)&g_1423de3f0;
            if (v6 == NULL) {
                *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
                sub_14033a1d0();
                v6 = *(ptr_u *)&g_1423de3f0;
            }
            sub_14033a060(v6, v4, v5);
            v2 = *(uint64_u *)&g_1423db5f0;
        }
        local_48 = v2;
        local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v7 = local_38 | 0x200;
        v8 = (void *)local_48;
        v9 = local_40;
        v10 = *(ptr_u *)&g_1424f1f60;
        if (v9 < 0) {
            return 1;
        }
        if (v9 >= *(int32_u *)&g_1424f1f68) {
            v11 = v9;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v9 << 3)) + 16) >> 9) & 1) == 0) {
            v11 = v9;
        } else {
            v12 = v9;
            v13 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v14 = v12 + 1;
                if (v14 >= *(int32_u *)&g_1424f1f68) {
                    v11 = v14;
                    break;
                }
                v15 = (int64_t)v14 << 3;
                v16 = *(ptr_u *)(v10 + v15);
                if (v16 == NULL || (v16->f0x10_64 & v7) != 0) {
                    v12 = v14;
                    continue;
                }
                if (v13 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v13 = *(ptr_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424f1f60;
                }
                if (v8 == v13 || v8 == NULL) {
                    v11 = v14;
                    break;
                }
                v17 = *(ptr_u *)(*(uint64_u *)(v10 + v15) + 80);
                if (v17 == NULL) {
                    v12 = v14;
                    continue;
                }
                for (;;) {
                    if (v17 == v8) {
                        v11 = v14;
                        goto break_b24;
                    }
                    v17 = (struct s_14030edc0_35 *)v17->f0x80_64;
                    if (v17 == NULL) {
                        v12 = v14;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b24:
            if (v11 < 0 || v11 >= *(int32_u *)&g_1424f1f68) break;
            sub_140305870(*(uint64_u *)(v10 + ((int64_t)v11 << 3)), a2);
            sub_1403963c0(a2, &g_141b50e48) /* likely */;
            v10 = *(ptr_u *)&g_1424f1f60;
            v18 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v19 = v11 + 1;
                if (v19 >= *(int32_u *)&g_1424f1f68) {
                    v11 = v19;
                    break;
                }
                v20 = (int64_t)v19 << 3;
                v21 = *(ptr_u *)(v10 + v20);
                if (v21 == NULL || (v21->f0x10_64 & v7) != 0) {
                    v11 = v19;
                    continue;
                }
                if (v18 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v18 = *(ptr_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424f1f60;
                }
                if (v8 == v18 || v8 == NULL) {
                    v11 = v19;
                    break;
                }
                v22 = *(ptr_u *)(*(uint64_u *)(v10 + v20) + 80);
                if (v22 == NULL) {
                    v11 = v19;
                    continue;
                }
                for (;;) {
                    if (v22 == v8) {
                        v11 = v19;
                        goto break_b24;
                    }
                    v22 = (struct s_14030edc0_38 *)v22->f0x80_64;
                    if (v22 == NULL) {
                        v11 = v19;
                        break;
                    }
                }
            }
        }
        v1 = 1;
    }
    return v1;
}
