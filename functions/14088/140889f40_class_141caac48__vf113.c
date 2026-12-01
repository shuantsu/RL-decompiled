/* class_141caac48::vf113 @ 0x140889f40
 * name: class_141caac48::vf113 (vtable); C name class_141caac48__vf113
 * 1437 bytes, 68 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889f70 (indirect)
 *   0x140889fa6 (indirect)
 *   0x14088a01f sub_14038f5c0
 *   0x14088a088 class_141b5e8a8::class_141b5e8a8
 *   0x14088a0ae sub_1403ad9a0
 *   0x14088a0ba sub_1403ae6f0
 *   0x14088a0cd sub_1406ce580
 *   0x14088a0db sub_14033a060
 *   0x14088a11b sub_14094d1d0
 *   0x14088a13d (indirect)
 *   0x14088a153 sub_1406cdf00
 *   0x14088a1bf sub_1402d7bd0
 *   0x14088a1e3 sub_140324c10
 *   0x14088a204 sub_14094d1d0
 *   0x14088a222 (indirect)
 *   0x14088a236 sub_140324820
 *   0x14088a281 sub_14038f5c0
 *   0x14088a2ea class_141b5e8a8::class_141b5e8a8
 *   0x14088a310 sub_1403ad9a0
 *   0x14088a31c sub_1403ae6f0
 *   0x14088a32f sub_1406ce580
 *   0x14088a33d sub_14033a060
 *   0x14088a37d sub_14094d1d0
 *   0x14088a399 (indirect)
 *   0x14088a3af sub_1406cdf00
 *   0x14088a415 sub_1402d7bd0
 *   0x14088a439 sub_140324c10
 *   0x14088a45e sub_14094d1d0
 *   0x14088a47c (indirect)
 *   0x14088a490 sub_140324820
 * structure: 42 ifs, 0 switches, 6 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cb0868 u"SeqEvent_LevelStartup"
 *   0x141cb08c8 u"SeqEvent_LevelBeginning"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ff450 g_1424ff450 read|write 8
 *   0x1424ff460 g_1424ff460 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141caac48 (slot 113, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 113 of 0x141caac48 vtable_141caac48 [code]
 *   slot 113 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 113 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf113(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32, f0x168_64, f0x170_32 */

struct s_140889f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint8_t f0x454_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_32) == 1109, "");

struct s_140889f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140889f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140889f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140889f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_34) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140889f40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140889f40_36 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_140889f40_37 * */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_35) == 268, "");

struct s_140889f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140889f40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_36) == 136, "");

struct s_140889f40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_37) == 12, "");

struct s_140889f40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140889f40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_38) == 88, "");

struct s_140889f40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140889f40_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_39) == 136, "");

struct s_140889f40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140889f40_41 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_140889f40_42 * */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_40) == 268, "");

struct s_140889f40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140889f40_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_41) == 136, "");

struct s_140889f40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889f40_42) == 84, "");

// 0x140889f40 class_141caac48__vf113 (1437 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf113(struct class_141caac48 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v11, v14, v16, v18, v19, v20, v21, v22, v26, v29, v31, v33, v34, v35, v36, v37;
    int32_t v3, v5, v7, v38;
    void *v4, *v12, *v27;
    struct s_140889f40_33 *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    struct s_140889f40_34 *v13;
    struct s_140889f40_35 *v15;
    struct s_140889f40_36 *v17;
    struct s_140889f40_38 *v23;
    struct class_141b5e8a8 *v24;
    struct class_141b5e8a8 *v25;
    struct s_140889f40_39 *v28;
    struct s_140889f40_40 *v30;
    struct s_140889f40_41 *v32;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a2;
    if (a4 != 0) {
        this->vt->vf112(this) /* likely */;
    }
    if ((int32_t)this->f0x170_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x168_64);
            VCALL(v4, 113)(v4, v1, a3, 0) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x170_32);
    }
    if ((*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1108) & 4) != 0) {
        return;
    }
    if ((int32_t)this->f0x150_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        if ((uint32_t)v1 != 0) {
            v8 = *(ptr_u *)(v6 + this->f0x148_64);
            if (v8 != NULL) {
                if (*(uint64_u *)&g_1424ff460 == 0) {
                    v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v9;
                    if (v9 == NULL) {
                        v10 = NULL;
                    } else {
                        v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 384, 0x2000000, 0, u"SeqEvent_LevelStartup", u"Engine", u"Engine", 0x408408400004000, class_141ccedf0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424ff460 = v10;
                    v11 = *(uint64_u *)&g_142471e78;
                    if (v11 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v11 = *(uint64_u *)&g_142471e78;
                        v10 = *(ptr_u *)&g_1424ff460;
                    }
                    sub_14033a060(sub_1406ce580(), v10, v11);
                }
                v12 = *(ptr_u *)&g_1424ff460;
                if (v12 != NULL) {
                    v13 = (struct s_140889f40_34 *)v8->f0x50_64;
                    if (v13 == NULL) goto L_b23;
                    while (v13 != v12) {
                        v13 = (struct s_140889f40_34 *)v13->f0x80_64;
                        if (v13 == NULL) goto L_b23;
                    }
                }
                v14 = *(uint64_u *)(v8->f0x0_64 + 840);
                ((fn_t)v14)(v8, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, 0, 0) /* likely */;
            }
        L_b23:
            v15 = *(ptr_u *)(v6 + this->f0x148_64);
            if (v15 != NULL) {
                v16 = sub_1406cdf00();
                if (v16 != 0) {
                    v17 = (struct s_140889f40_36 *)v15->f0x50_64;
                    if (v17 == NULL) goto L_b37;
                    while ((uint64_t)v17 != v16) {
                        v17 = (struct s_140889f40_36 *)v17->f0x80_64;
                        if (v17 == NULL) goto L_b37;
                    }
                }
                if ((int32_t)v15->f0x108_32 >= 1) {
                    if (*(int32_u *)(v15->f0x100_64 + 8) >= 1) {
                        local_60 = 0;
                        *(uint64_u *)local_58 = 1;
                        v18 = sub_1402d7bd0(1, 0, 4);
                        *(uint32_u *)&local_58[4] = v18;
                        v19 = local_60;
                        if (v19 != 0 || (int32_t)v18 >= 1) {
                            v20 = sub_140324c10(v19, (uint32_t)(v18 << 2), 8) /* likely */;
                            local_60 = v20;
                        } else {
                            v20 = 0;
                        }
                        *(uint32_u *)v20 = 0;
                        v21 = *(uint64_u *)(v15->f0x0_64 + 840);
                        ((fn_t)v21)(v15, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, &local_60, 0) /* likely */;
                        *(uint64_u *)local_58 = 0;
                        v22 = local_60;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                            local_60 = 0;
                        }
                    }
                }
            }
        L_b37:;
        }
        if (a3 == 0) goto continue_b66;
        v23 = *(ptr_u *)(v6 + this->f0x148_64);
        if (v23 != NULL) {
            if (*(uint64_u *)&g_1424ff450 == 0) {
                v24 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v24 == NULL) {
                    v25 = NULL;
                } else {
                    v25 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v24, 0, 384, 0x2000000, 0, u"SeqEvent_LevelBeginning", u"Engine", u"Engine", 0x408408400004000, class_141cce720__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v24) /* likely */;
                }
                *(ptr_u *)&g_1424ff450 = v25;
                v26 = *(uint64_u *)&g_142471e78;
                if (v26 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v26 = *(uint64_u *)&g_142471e78;
                    v25 = *(ptr_u *)&g_1424ff450;
                }
                sub_14033a060(sub_1406ce580(), v25, v26);
            }
            v27 = *(ptr_u *)&g_1424ff450;
            if (v27 != NULL) {
                v28 = (struct s_140889f40_39 *)v23->f0x50_64;
                if (v28 == NULL) goto L_b53;
                while (v28 != v27) {
                    v28 = (struct s_140889f40_39 *)v28->f0x80_64;
                    if (v28 == NULL) goto L_b53;
                }
            }
            v29 = *(uint64_u *)(v23->f0x0_64 + 840);
            ((fn_t)v29)(v23, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, 0, 0) /* likely */;
        }
    L_b53:
        v30 = *(ptr_u *)(v6 + this->f0x148_64);
        if (v30 == NULL) goto continue_b66;
        v31 = sub_1406cdf00();
        if (v31 != 0) {
            v32 = (struct s_140889f40_41 *)v30->f0x50_64;
            if (v32 == NULL) goto continue_b66;
            while ((uint64_t)v32 != v31) {
                v32 = (struct s_140889f40_41 *)v32->f0x80_64;
                if (v32 == NULL) goto continue_b66;
            }
        }
        if ((int32_t)v30->f0x108_32 < 2) goto continue_b66;
        if (*(int32_u *)(v30->f0x100_64 + 80) < 1) goto continue_b66;
        local_50 = 0;
        *(uint64_u *)local_48 = 1;
        v33 = sub_1402d7bd0(1, 0, 4);
        *(uint32_u *)&local_48[4] = v33;
        v34 = local_50;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            v35 = sub_140324c10(v34, (uint32_t)(v33 << 2), 8) /* likely */;
            local_50 = v35;
        } else {
            v35 = 0;
        }
        *(uint32_u *)v35 = 1;
        v36 = *(uint64_u *)(v30->f0x0_64 + 840);
        ((fn_t)v36)(v30, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, &local_50, 0) /* likely */;
        *(uint64_u *)local_48 = 0;
        v37 = local_50;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_50 = 0;
        }
    continue_b66:
        v38 = v7 + 1;
        v1 = shadow_1;
        v6 = v6 + 8;
        v7 = v38;
    } while (v7 < (int32_t)this->f0x150_32);
    return;
}
