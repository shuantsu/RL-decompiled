/* class_141cccc00::vf99 @ 0x1408644e0
 * name: class_141cccc00::vf99 (vtable); C name class_141cccc00__vf99
 * 824 bytes, 61 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408644fd sub_14039fd60
 *   0x1408645ed sub_14039fd20
 *   0x140864611 sub_140398300
 *   0x140864626 sub_140324820
 *   0x140864637 sub_14094bd10
 *   0x140864661 sub_1405b75e0
 *   0x14086466d sub_1405bb330
 *   0x1408646d0 sub_140324c10
 *   0x140864701 memcpy (import)
 *   0x140864732 sub_1403a9c70
 *   0x140864745 (indirect)
 *   0x140864757 sub_140324820
 *   0x14086477c sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb4110 u"The current platform (%s) is not supported in SeqAct_Platfor..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb9f0 g_1424fb9f0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cccc00 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cccc00 vtable_141cccc00 [code]
 * interface:
 *   signature: void class_141cccc00__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cccc00; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_1408644e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408644e0_32) == 1108, "");

struct s_1408644e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408644e0_33) == 12, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_1408644e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408644e0_35 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_1408644e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408644e0_34) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408644e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408644e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408644e0_35) == 136, "");

// 0x1408644e0 class_141cccc00__vf99 (824 bytes)
// likely: that there is no result (heuristic)
void class_141cccc00__vf99(struct class_141cccc00 *this)
{
    uint64_t v1, v4, v5, v12, v13, v14, v15, v17;
    uint32_t v2, v11, v18;
    struct s_1408644e0_33 *v3;
    struct s_1408644e0_34 *v6;
    void *v7, *v16;
    struct s_1408644e0_35 *v8;
    int32_t v9, v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_14039fd60();
    if ((uint32_t)(v1 - 1) < 2) {
        v2 = 4;
    } else if ((uint32_t)v1 == 64) {
        v2 = 4;
    } else if ((uint32_t)v1 != 4) {
        if ((uint32_t)v1 != 8) {
            if ((uint32_t)v1 != 128) {
                if ((uint32_t)v1 != 512) {
                    if ((((uint32_t)v1 - 4096) & 0xffffefff) == 0) {
                        v2 = 9;
                    } else if ((uint32_t)v1 != 32) {
                        if ((uint32_t)v1 != 256) {
                            if ((uint32_t)v1 != 1024) {
                                if ((uint32_t)v1 != 2048) {
                                    if ((uint32_t)v1 != 16) {
                                        if ((uint32_t)v1 != 0x8000) {
                                            if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x8000) == 0) goto L_b53;
                                            v3 = (struct s_1408644e0_33 *)sub_14039fd20(&local_48);
                                            if (v3->f0x8_32 == 0) {
                                                v4 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v4 = v3->f0x0_64;
                                            }
                                            sub_140398300(&local_58, u"The current platform (%s) is not supported in SeqAct_PlatformSwitch", v4) /* likely */;
                                            local_40 = 0;
                                            v5 = local_48;
                                            if (v5 != 0) {
                                                sub_140324820(v5) /* likely */;
                                                local_48 = 0;
                                            }
                                            v6 = (struct s_1408644e0_34 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
                                            while (v6 != NULL) {
                                                if (*(uint64_u *)&g_1424f7c98 == 0) {
                                                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                                                    sub_1405bb330();
                                                }
                                                v7 = *(ptr_u *)&g_1424f7c98;
                                                if (v7 != NULL) {
                                                    v8 = (struct s_1408644e0_35 *)v6->f0x50_64;
                                                    if (v8 == NULL) goto continue_b45;
                                                    while (v8 != v7) {
                                                        v8 = (struct s_1408644e0_35 *)v8->f0x80_64;
                                                        if (v8 == NULL) goto continue_b45;
                                                    }
                                                }
                                                shadow_0 = 0;
                                                local_38 = 0;
                                                v9 = *(uint32_u *)local_50;
                                                *(uint32_u *)&local_30[4] = v9;
                                                *(uint32_u *)local_30 = v9;
                                                if (v9 < 1) {
                                                    v10 = v9;
                                                    v11 = v9;
                                                    v12 = 0;
                                                } else {
                                                    v12 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                                                    local_38 = v12;
                                                    v10 = *(uint32_u *)local_30;
                                                    v11 = *(uint32_u *)local_50;
                                                }
                                                if (v10 != 0) {
                                                    memcpy(v12, v11 != 0 ? local_58 : (uint64_t)&g_141a682c0, (int64_t)v10 << 1) /* likely */;
                                                }
                                                local_28 = shadow_0;
                                                local_20 = 0;
                                                v13 = *(uint64_u *)(v6->f0x0_64 + 536);
                                                ((fn_t)v13)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fb9f0, 0), &local_38, 0) /* likely */;
                                                *(uint64_u *)local_30 = 0;
                                                v14 = local_38;
                                                if (v14 != 0) {
                                                    sub_140324820(v14) /* likely */;
                                                }
                                            continue_b45:
                                                v6 = (struct s_1408644e0_34 *)v6->f0x298_64;
                                            }
                                            *(uint64_u *)local_50 = 0;
                                            v15 = local_58;
                                            if (v15 != 0) {
                                                sub_140324820(v15) /* likely */;
                                            }
                                            goto L_b53;
                                        }
                                        v2 = 15;
                                    } else {
                                        v2 = 14;
                                    }
                                } else {
                                    v2 = 13;
                                }
                            } else {
                                v2 = 12;
                            }
                        } else {
                            v2 = 11;
                        }
                    } else {
                        v2 = 10;
                    }
                } else {
                    v2 = 8;
                }
            } else {
                v2 = 7;
            }
        } else {
            v2 = 6;
        }
    } else {
        v2 = 5;
    }
    if ((int32_t)v2 >= (int32_t)this->f0x108_32 || *(uint32_u *)(this->f0x100_64 + (uint64_t)v2 * 72 + 8) == 0) {
    L_b53:
        if (((uint32_t)v1 & 0xb80) == 0) {
            v2 = (uint32_t)(((uint32_t)v1 & 0x3cf9c) != 0) + 1;
        } else {
            v2 = 3;
        }
    }
    v16 = (void *)this->f0x100_64;
    v17 = (uint64_t)v16 + (uint64_t)(*(uint32_u *)(v16 + (uint64_t)v2 * 72 + 8) != 0 ? v2 : 0) * 72 + 32;
    v18 = *(uint32_u *)v17;
    if (((uint8_t)v18 & 2) == 0 && (((uint8_t)v18 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v17 = v18 | 1;
    }
    return;
}
