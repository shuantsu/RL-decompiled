/* class_141ccf830::vf89 @ 0x14089f200
 * name: class_141ccf830::vf89 (vtable); C name class_141ccf830__vf89
 * 967 bytes, 50 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089f23a sub_140732d90
 *   0x14089f246 sub_1407352e0
 *   0x14089f287 sub_140300bd0
 *   0x14089f2fd sub_1403ad9a0
 *   0x14089f309 sub_1403ae6f0
 *   0x14089f3ab sub_14038f5c0
 *   0x14089f418 class_141b5e8a8::class_141b5e8a8
 *   0x14089f43f sub_1403ad9a0
 *   0x14089f44b sub_1403ae6f0
 *   0x14089f45e sub_1406ce500
 *   0x14089f46c sub_14033a060
 *   0x14089f488 sub_140872ac0
 *   0x14089f4df sub_140324820
 *   0x14089f536 sub_1403ad9a0
 *   0x14089f542 sub_1403ae6f0
 * structure: 30 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cb0c72 u"SeqAct_ActivateRemoteEvent"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ff130 g_1424ff130 read|write 8
 * class: class_141ccf830 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141ccf830 vtable_141ccf830 [code]
 * interface:
 *   signature: void class_141ccf830__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccf830::vf18 at 0x14088e313, through class_141ccf830::vf89 (vf89_DumpTempAllocsToFile)
 */
struct class_141ccf830; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089f200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_32) == 20, "");

struct s_14089f200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_33) == 24, "");

struct s_14089f200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089f200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_34) == 88, "");

struct s_14089f200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_35) == 136, "");

struct s_14089f200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_36) == 252, "");

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_14089f200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_37) == 368, "");

struct s_14089f200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_38) == 24, "");

struct s_14089f200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089f200_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_39) == 88, "");

struct s_14089f200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f200_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f200_40) == 136, "");

// 0x14089f200 class_141ccf830__vf89 (967 bytes)
// likely: that there is no result (heuristic)
void class_141ccf830__vf89(struct class_141ccf830 *this)
{
    uint64_t v1, v2, v11, v21, v29;
    void *v3, *v5, *v6, *v18, *v22, *v24;
    int32_t v4, v7, v8, v10, v23, v25, v27, v28;
    uint32_t v9, v15;
    struct s_14089f200_33 *v12;
    struct s_14089f200_34 *v13;
    struct s_14089f200_35 *v14;
    struct s_14089f200_36 *v16;
    struct s_140872ac0_0 *v17;
    struct class_141b5e8a8 *v19;
    struct class_141b5e8a8 *v20;
    struct s_14089f200_37 *v26;
    struct s_14089f200_38 *v30;
    struct s_14089f200_40 *v31;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)&g_1424fd9e0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
        sub_1407352e0();
        v1 = *(uint64_u *)&g_1424fd9e0;
    }
    local_48 = v1;
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v2 = local_38 | 0x200;
    v3 = (void *)local_48;
    v4 = *(uint32_u *)local_40;
    v5 = *(ptr_u *)&g_1424f1f60;
    v6 = *(ptr_u *)&g_142471e78;
    if (v4 < 0) {
        v7 = v4;
        v8 = 0;
    } else if (v4 >= *(int32_u *)&g_1424f1f68) {
        v7 = v4;
        v8 = 0;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
        v7 = v4;
        v8 = 0;
    } else {
        v9 = v4;
        for (;;) {
            v10 = v9 + 1;
            if (v10 >= *(int32_u *)&g_1424f1f68) {
                v7 = v10;
                v8 = 0;
                break;
            }
            v11 = (int64_t)v10 << 3;
            v12 = *(ptr_u *)(v5 + v11);
            if (v12 == NULL || (v12->f0x10_64 & v2) != 0) {
                v9 = v10;
                continue;
            }
            if (v6 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v6) {
                v7 = v10;
                v8 = 0;
                break;
            }
            v13 = *(ptr_u *)(v5 + v11);
            if (v3 == NULL) {
                v7 = v10;
                v8 = 0;
                break;
            }
            v14 = (struct s_14089f200_35 *)v13->f0x50_64;
            if (v14 == NULL) {
                v9 = v10;
                continue;
            }
            for (;;) {
                if (v14 == v3) {
                    v7 = v10;
                    v8 = 0;
                    goto break_b16;
                }
                v14 = (struct s_14089f200_35 *)v14->f0x80_64;
                if (v14 == NULL) {
                    v9 = v10;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b16:
        for (;;) {
            if (v7 < 0) {
                v15 = this->f0x188_32;
                this->f0x188_32 = ((v15 ^ v8) & 1) ^ v15;
                return;
            }
            if (v7 >= *(int32_u *)&g_1424f1f68) {
                v15 = this->f0x188_32;
                this->f0x188_32 = ((v15 ^ v8) & 1) ^ v15;
                return;
            }
            if (v8 != 0) {
                v15 = this->f0x188_32;
                this->f0x188_32 = ((v15 ^ v8) & 1) ^ v15;
                return;
            }
            v16 = *(ptr_u *)(v5 + ((int64_t)v7 << 3));
            if ((int32_t)v16->f0xf8_32 > v8) {
                v17 = *(ptr_u *)v16->f0xf0_64;
                local_48 = 0;
                *(uint64_u *)local_40 = 0;
                v18 = *(ptr_u *)&g_1424ff130;
                if (v18 == NULL) {
                    v19 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v19;
                    if (v19 == NULL) {
                        v20 = NULL;
                    } else {
                        v20 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v19, 0, 376, 0, 0, u"SeqAct_ActivateRemoteEvent", u"Engine", u"Engine", 0x408408400004000, class_141cb88a0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424ff130 = v20;
                    v21 = *(uint64_u *)&g_142471e78;
                    if (v21 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v21 = *(uint64_u *)&g_142471e78;
                        v20 = *(ptr_u *)&g_1424ff130;
                    }
                    sub_14033a060(sub_1406ce500(), v20, v21);
                    v18 = *(ptr_u *)&g_1424ff130;
                }
                sub_140872ac0(v17, v18, &local_48, 1);
                v22 = (void *)local_48;
                v23 = *(uint32_u *)local_40;
                if (v23 >= 1) {
                    v24 = v22;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)v24;
                        if (v26 != NULL && v26->f0x168_64 == this->f0x180_64) {
                            v8 = 1;
                            goto L_b35;
                        }
                        v27 = v25 + 1;
                        v24 = v24 + 8;
                        v25 = v27;
                    } while (v25 < v23);
                }
            L_b35:
                *(uint64_u *)local_40 = 0;
                if (v22 != NULL) {
                    sub_140324820(v22) /* likely */;
                    local_48 = 0;
                }
                v5 = *(ptr_u *)&g_1424f1f60;
                v6 = *(ptr_u *)&g_142471e78;
            }
            for (;;) {
                v28 = v7 + 1;
                if (v28 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v28;
                    break;
                }
                v29 = (int64_t)v28 << 3;
                v30 = *(ptr_u *)(v5 + v29);
                if (v30 == NULL || (v30->f0x10_64 & v2) != 0) {
                    v7 = v28;
                    continue;
                }
                if (v6 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v6 || v3 == NULL) {
                    v7 = v28;
                    goto break_b16;
                }
                v31 = *(ptr_u *)(*(uint64_u *)(v5 + v29) + 80);
                if (v31 == NULL) {
                    v7 = v28;
                    continue;
                }
                for (;;) {
                    if (v31 == v3) {
                        v7 = v28;
                        goto break_b16;
                    }
                    v31 = (struct s_14089f200_40 *)v31->f0x80_64;
                    if (v31 == NULL) {
                        v7 = v28;
                        break;
                    }
                }
            }
        }
    }
}
