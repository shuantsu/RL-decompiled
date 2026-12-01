/* class_141cdf598::vf80 @ 0x1408d4de0
 * name: class_141cdf598::vf80 (vtable); C name class_141cdf598__vf80
 * 1035 bytes, 53 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfbb0, unwind sub_1419cfbd0
 * calls:
 *   0x1408d4e11 sub_1408dccd0
 *   0x1408d4e28 (indirect)
 *   0x1408d4e36 sub_1403a2190
 *   0x1408d4e51 sub_1409053c0
 *   0x1408d4e68 (indirect)
 *   0x1408d4e77 sub_14038f5c0
 *   0x1408d4e8b class_141ce8028::class_141ce8028
 *   0x1408d4ea3 (indirect)
 *   0x1408d4eb3 sub_1409053c0
 *   0x1408d4ee4 sub_140324c10
 *   0x1408d4f05 memcpy (import)
 *   0x1408d4f13 sub_1403ad960
 *   0x1408d4f36 sub_1403ad960
 *   0x1408d4f70 sub_1403963c0
 *   0x1408d4f83 sub_140324820
 *   0x1408d4f99 sub_140324820
 *   0x1408d4fa4 sub_14038f5c0
 *   0x1408d4fb8 class_141ce4200::class_141ce4200
 *   0x1408d4fd2 (indirect)
 *   0x1408d4fdb sub_1408e3d80
 *   0x1408d4fe3 class_141b842f8::vf80
 *   0x1408d5013 sub_140300220
 *   0x1408d5041 sub_1403029c0
 *   0x1408d5057 sub_140300220
 *   0x1408d5082 sub_140300650
 *   0x1408d50ab sub_140300650
 *   0x1408d50da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d50e8 (indirect)
 *   0x1408d50ee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d50fb sub_14094d270
 *   0x1408d511d sub_1408e01d0
 *   0x1408d5140 sub_1408dc670
 *   0x1408d5158 sub_1408e4480
 *   0x1408d5160 sub_1408e4120
 *   0x1408d5171 sub_1408e45e0
 *   0x1408d519e sub_1408e3f60
 *   0x1408d51be sub_1405d8640
 * structure: 27 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141cdf2a0 u"!!!!!!!!!!!!!!!!!!!!!!!!!!   CPU skinned %s %s %u %u %u %u"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cdfb58 g_141cdfb58 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 80, overrides class_141b842f8::vf80; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 80 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 80 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x280_64, f0x290_64, f0x298_64, f0x318_64, f0x3d0_32, f0x4d8_32, f0x4e8_32, f0x4ec_8, f0x4fc_32, f0x508_32, f0x510_64, f0x518_32 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce8028; /* likely: a class, its layout is in types.h */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

struct s_1408d4de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d4de0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d4de0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1612 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d4de0_33) == 24, "");

struct s_1408d4de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1613 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d4de0_34) == 16, "");

struct class_141cdfb58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e01d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408d4de0 class_141cdf598__vf80 (1035 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf80(struct class_141cdf598 *this)
{
    uint32_t v1, v4, v5, v7, v18, v24;
    struct class_141ce8028 *v2;
    struct class_141ce4200 *v3;
    struct s_1403ad810_0 *v6;
    uint64_t v8, v10, v12, v13, v14, v21, v22, v23;
    int32_t v9, v25;
    struct s_1408d4de0_32 *v11;
    struct class_141ce4200 *v15;
    void *v16;
    struct s_1408d4de0_33 *v17;
    struct class_141cdfb58 *v19;
    struct s_1408e01d0_1 *v20;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x280_64 != 0) {
        sub_1408dccd0(this);
        if (*(uint32_u *)&g_1423b8e18 == 0) {
            if ((uint32_t)this->vt->vf154(this) /* likely */ != 0) {
                if ((uint32_t)sub_1403a2190() == 0) {
                    v1 = this->f0x3d0_32;
                    if ((uint32_t)sub_1409053c0(this->f0x280_64) == 0) {
                        if (*(uint32_u *)&g_1423b8e00 != 0) {
                            if ((uint32_t)this->vt->vf174_Bytes(this) /* likely */ != 0) goto L_b11;
                        }
                        v2 = (struct class_141ce8028 *)sub_14038f5c0(168) /* likely */;
                        *(ptr_u *)shadow_0 = v2;
                        if (v2 == NULL) {
                            v3 = NULL;
                        } else {
                            v3 = (struct class_141ce4200 *)class_141ce8028__ctor(v2, this);
                        }
                        goto L_b25;
                    }
                L_b11:
                    v4 = (uint32_t)this->vt->vf174_Bytes(this) /* likely */;
                    v5 = (uint32_t)sub_1409053c0(this->f0x280_64);
                    v6 = (struct s_1403ad810_0 *)this->f0x280_64;
                    if (v6 != NULL) {
                        sub_1403ad960(v6, &local_58, 0);
                        v7 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 5;
                        *(uint32_u *)&local_50[4] = 5;
                        v8 = sub_140324c10(v6, 10, 8) /* likely */;
                        local_58 = v8;
                        v9 = *(uint32_u *)local_50;
                        if (v9 == 0) {
                            v7 = v9;
                        } else {
                            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                            v7 = *(uint32_u *)local_50;
                        }
                    }
                    v10 = v7 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v11 = (struct s_1408d4de0_32 *)sub_1403ad960(this, &local_40, 0);
                    if (v11->f0x8_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"!!!!!!!!!!!!!!!!!!!!!!!!!!   CPU skinned %s %s %u %u %u %u", v12, v10, v5, v1, 1, v4) /* likely */;
                    local_38 = 0;
                    v13 = local_40;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_40 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v14 = local_58;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                    }
                    v15 = (struct class_141ce4200 *)sub_14038f5c0(272) /* likely */;
                    *(ptr_u *)shadow_0 = v15;
                    if (v15 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = (struct class_141ce4200 *)class_141ce4200__ctor(v15, this);
                    }
                L_b25:
                    this->f0x318_64 = (uint64_t)v3;
                    this->vt->vf175_DumpTempAllocsToFile(this) /* likely */;
                }
            }
        }
    }
    sub_1408e3d80(this);
    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if ((this->f0x4ec_8 & 4) != 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_40 = (uint64_t)&g_141cdfb58;
            v16 = (void *)this->f0x88_64;
            local_38 = (uint64_t)v16;
            *(ptr_u *)local_30 = this;
            *(uint32_u *)shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            VCALL(v16, 47)(v16, this) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_40, &g_1424f6f60, 24);
            v17 = (struct s_1408d4de0_33 *)local_38;
            v18 = *(uint32_u *)local_30 - (uint32_t)(uint64_t)v17;
            if (v18 > 23) {
                if (v17 != NULL) {
                    v17->f0x0_64 = (uint64_t)&g_141cdfb58;
                    v17->f0x8_64 = this->f0x88_64;
                    v17->f0x10_64 = (uint64_t)this;
                }
            } else {
                if (v17 != NULL) {
                    v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v17->f0x8_32 = v18;
                }
                sub_1403029c0(&local_40);
                v19 = *(ptr_u *)(sub_140300220(&local_58, &g_1424f6f60, 24) + 8);
                if (v19 != NULL) {
                    v19->vt = (void *)&g_141cdfb58;
                    v19->f0x8_64 = this->f0x88_64;
                    v19->f0x10_64 = (uint64_t)this;
                }
                sub_140300650(&local_58);
            }
            sub_140300650(&local_40);
        }
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0 && this->f0x298_64 == 0) {
        v20 = (struct s_1408e01d0_1 *)this->f0x290_64;
        if (v20 != NULL) {
            sub_1408e01d0(this, v20);
            goto L_b46;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v21 = 0;
        sub_1408dc670(this, v21);
    } else {
        if (*(uint32_u *)&g_1423c1728 == 0) {
            v22 = 1;
        } else {
            v22 = 0;
        }
        sub_1408dc670(this, v22);
    }
L_b46:
    this->f0x4d8_32 = 0;
    this->f0x4fc_32 = this->f0x4fc_32 & 0xfffffdff;
    sub_1408e4480(this);
    sub_1408e4120(this);
    sub_1408e45e0(this, 0.0, 1) /* likely */;
    if ((int32_t)this->f0x518_32 >= 1) {
        v23 = 0;
        v24 = 0;
        do {
            if ((int32_t)this->f0x508_32 > 0 || (*(uint8_t *)(this->f0x510_64 + v23 + 16) & 2) != 0) {
                sub_1408e3f60(this, v24);
            }
            v25 = v24 + 1;
            v23 = v23 + 32;
            v24 = v25;
        } while ((int32_t)v24 < (int32_t)this->f0x518_32);
    }
    this->f0x4e8_32 = this->f0x4e8_32 | 0x100000;
    sub_1405d8640(this);
    this->f0x4e8_32 = this->f0x4e8_32 & 0xffefffff;
    return;
}
