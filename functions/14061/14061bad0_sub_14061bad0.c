/* sub_14061bad0 @ 0x14061bad0
 * 1041 bytes, 53 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061bb1a sub_140324c10
 *   0x14061bb44 sub_1402dae00
 *   0x14061bba8 sub_14038f5c0
 *   0x14061bc1d class_141b5e8a8::class_141b5e8a8
 *   0x14061bc44 sub_1403ad9a0
 *   0x14061bc50 sub_1403ae6f0
 *   0x14061bc72 sub_1403ad9a0
 *   0x14061bc7e sub_1403ae6f0
 *   0x14061bc90 sub_14033a060
 *   0x14061bcd2 sub_140300bd0
 *   0x14061bd4b sub_1403ad9a0
 *   0x14061bd57 sub_1403ae6f0
 *   0x14061bdd8 sub_1403a6150
 *   0x14061be01 sub_14060d6c0
 *   0x14061be09 sub_140613560
 *   0x14061be4f sub_1403ad9a0
 *   0x14061be5b sub_1403ae6f0
 * structure: 30 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c3eafa u"SoundMode"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb2f8 g_1424fb2f8 read|write 8
 * interface:
 *   signature: void sub_14061bad0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2ac_32, f0x2c8_32, f0x2cc_32, f0x2d0_64, f0x2e0_64, f0x2e8_32, f0x2f8_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14061bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_32) == 20, "");

struct s_14061bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_33) == 24, "");

struct s_14061bad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061bad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_34) == 88, "");

struct s_14061bad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061bad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_35) == 136, "");

struct s_14061bad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_36) == 60, "");

struct s_14061bad0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_37) == 8, "");

struct s_14061bad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_38) == 24, "");

struct s_14061bad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061bad0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_39) == 88, "");

struct s_14061bad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061bad0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bad0_40) == 136, "");

// 0x14061bad0 sub_14061bad0 (1041 bytes)
// likely: that there is no result (heuristic)
void sub_14061bad0(struct class_141c41c48 *a1)
{
    uint64_t v1, v5, v8, v13, v21, v27;
    int32_t v2, v3, v4, v6, v7, v15, v18, v20, v26;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    void *v11, *v12, *v14, *v16, *v17;
    uint32_t v19;
    struct s_14061bad0_33 *v22;
    struct s_14061bad0_35 *v23;
    struct s_14061bad0_36 *v24;
    struct s_14061bad0_37 *v25;
    struct s_14061bad0_38 *v28;
    struct s_14061bad0_40 *v29;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    a1->f0x2a8_32 = 0;
    if (a1->f0x2ac_32 != 0) {
        a1->f0x2ac_32 = 0;
        v1 = a1->f0x2a0_64;
        if (v1 != 0) {
            a1->f0x2a0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if (a1->f0x2cc_32 != 0) {
        a1->f0x2cc_32 = 0;
        sub_1402dae00((void *)a1 + 688, 0);
    }
    v2 = a1->f0x2e8_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0x2e0_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 728 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a1->f0x2e8_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    v8 = *(uint64_u *)&g_1424fb2f8;
    if (v8 == 0) {
        v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 176, 0, 0, u"SoundMode", u"Engine", u"Engine", 0x408408400004000, class_141c41f28__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fb2f8 = v10;
        v11 = *(ptr_u *)&g_142471e78;
        if (v11 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v11 = *(ptr_u *)&g_142471e78;
            v10 = *(ptr_u *)&g_1424fb2f8;
        }
        if (v11 != NULL) {
            v12 = v11;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v12 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v12, v10, v11);
        v8 = *(uint64_u *)&g_1424fb2f8;
    }
    local_48 = v8;
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v13 = local_38 | 0x200;
    v14 = (void *)local_48;
    v15 = *(uint32_u *)local_40;
    v16 = *(ptr_u *)&g_1424f1f60;
    v17 = *(ptr_u *)&g_142471e78;
    if (v15 >= 0) {
        if (v15 >= *(int32_u *)&g_1424f1f68) {
            v18 = v15;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v16 + ((int64_t)v15 << 3)) + 16) >> 9) & 1) == 0) {
            v18 = v15;
        } else {
            v19 = v15;
            for (;;) {
                v20 = v19 + 1;
                if (v20 >= *(int32_u *)&g_1424f1f68) {
                    v18 = v20;
                    break;
                }
                v21 = (int64_t)v20 << 3;
                v22 = *(ptr_u *)(v16 + v21);
                if (v22 == NULL || (v22->f0x10_64 & v13) != 0) {
                    v19 = v20;
                    continue;
                }
                if (v17 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_142471e78;
                    v16 = *(ptr_u *)&g_1424f1f60;
                }
                if (v14 == v17 || v14 == NULL) {
                    v18 = v20;
                    break;
                }
                v23 = *(ptr_u *)(*(uint64_u *)(v16 + v21) + 80);
                if (v23 == NULL) {
                    v19 = v20;
                    continue;
                }
                for (;;) {
                    if (v23 == v14) {
                        v18 = v20;
                        goto break_b33;
                    }
                    v23 = (struct s_14061bad0_35 *)v23->f0x80_64;
                    if (v23 == NULL) {
                        v19 = v20;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b33:
            if (v18 < 0 || v18 >= *(int32_u *)&g_1424f1f68) break;
            v24 = *(ptr_u *)(v16 + ((int64_t)v18 << 3));
            if (v24 != NULL) {
                if (v24->f0x38_32 == -1) {
                    v25 = (struct s_14061bad0_37 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                } else {
                    v25 = (void *)v24 + 72;
                }
                local_48 = v25->f0x0_64;
                *(ptr_u *)local_40 = v24;
                sub_14060d6c0((void *)a1 + 672, &shadow_0, &local_48, 0);
                sub_140613560(v24);
                v16 = *(ptr_u *)&g_1424f1f60;
                v17 = *(ptr_u *)&g_142471e78;
            }
            for (;;) {
                v26 = v18 + 1;
                if (v26 >= *(int32_u *)&g_1424f1f68) {
                    v18 = v26;
                    break;
                }
                v27 = (int64_t)v26 << 3;
                v28 = *(ptr_u *)(v16 + v27);
                if (v28 == NULL || (v28->f0x10_64 & v13) != 0) {
                    v18 = v26;
                    continue;
                }
                if (v17 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_142471e78;
                    v16 = *(ptr_u *)&g_1424f1f60;
                }
                if (v14 == v17 || v14 == NULL) {
                    v18 = v26;
                    break;
                }
                v29 = *(ptr_u *)(*(uint64_u *)(v16 + v27) + 80);
                if (v29 == NULL) {
                    v18 = v26;
                    continue;
                }
                for (;;) {
                    if (v29 == v14) {
                        v18 = v26;
                        goto break_b33;
                    }
                    v29 = (struct s_14061bad0_40 *)v29->f0x80_64;
                    if (v29 == NULL) {
                        v18 = v26;
                        break;
                    }
                }
            }
        }
    }
    shadow_0 = 634;
    a1->f0x2f8_64 = shadow_0;
    return;
}
