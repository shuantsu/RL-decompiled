/* class_141d60e48::vf2 @ 0x140b96610
 * name: class_141d60e48::vf2 (vtable); C name class_141d60e48__vf2
 * 1879 bytes, 61 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd990, unwind sub_1419dd9b0, unwind sub_1419dd9d0, unwind sub_1419dd9f0, unwind sub_1419dda10, unwind sub_1419dda30
 * calls:
 *   0x140b96645 sub_14038f5c0
 *   0x140b966e9 sub_14038f5c0
 *   0x140b96785 sub_14054abe0
 *   0x140b9679b sub_14038f5c0
 *   0x140b967bb memset (import)
 *   0x140b967c3 class_141d5d7a8::class_141d5d7a8
 *   0x140b967da sub_14038f5c0
 *   0x140b967fa memset (import)
 *   0x140b96802 class_141d5d978::class_141d5d978
 *   0x140b96813 sub_14038f5c0
 *   0x140b96833 memset (import)
 *   0x140b9683b class_141d5db28::class_141d5db28
 *   0x140b96874 (indirect)
 *   0x140b96881 sub_14054abe0
 *   0x140b9689b sub_14038f5c0
 *   0x140b968bf memset (import)
 *   0x140b9695d class_141b8b9a0::class_141b8b9a0
 *   0x140b969c9 sub_14038f5c0
 *   0x140b969ed memset (import)
 *   0x140b96a88 class_141d5d978::class_141d5d978
 *   0x140b96ab4 sub_14038f5c0
 *   0x140b96ad8 memset (import)
 *   0x140b96b73 class_141d5db28::class_141d5db28
 *   0x140b96ba2 (indirect)
 *   0x140b96bcc (indirect)
 *   0x140b96bd2 sub_14054abe0
 *   0x140b96bed sub_14038f5c0
 *   0x140b96c10 class_141d612e0::class_141d612e0
 *   0x140b96c21 sub_14038f5c0
 *   0x140b96c48 class_141d612e0::class_141d612e0
 *   0x140b96c5c sub_14054abe0
 *   0x140b96c80 sub_140300220
 *   0x140b96cb1 sub_1403029c0
 *   0x140b96cc8 sub_140300220
 *   0x140b96ce9 sub_140300650
 *   0x140b96d08 sub_140300650
 *   0x140b96d44 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b96d4c sub_140b9b2e0
 *   0x140b96d51 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 30 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141d5d838 g_141d5d838 stored
 *   0x141d5d890 g_141d5d890 stored
 *   0x141d5d8e8 g_141d5d8e8 stored
 *   0x141d5da40 g_141d5da40 stored
 *   0x141d5da98 g_141d5da98 stored
 *   0x141d5dbf0 g_141d5dbf0 stored
 *   0x141d5dc48 g_141d5dc48 stored
 *   0x141d60db0 g_141d60db0 addr|stored
 *   0x141d613a8 g_141d613a8 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423c1728 g_1423c1728 read 4
 *   (2 more)
 * class: class_141d60e48 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d60e48 vtable_141d60e48 [code]
 * interface:
 *   signature: void class_141d60e48__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5e630::vf80 at 0x140b8bc8a, through class_141d60e48::vf2
 */
struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_32, f0x44_32, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64 */

struct s_140b96610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b96610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_32) == 72, "");

struct s_140b96610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_33) == 844, "");

struct s_140b96610_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct class_2302 * */
            uint64_t f0x40_64; /* struct s_140b96610_32 * */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[512];
            uint64_t f0x298_64; /* struct class_2302 * */
            uint32_t f0x2a0_32;
            uint8_t _pad_0x2a4[100];
            uint64_t f0x308_64; /* struct s_140b96610_34 * */
            uint16_t f0x310_16;
            uint8_t f0x312_8;
            uint8_t _pad_0x313[1];
            uint32_t f0x314_32;
            uint64_t f0x318_64; /* struct s_140b96610_34 * */
            uint16_t f0x320_16;
            uint8_t f0x322_8;
            uint8_t _pad_0x323[1];
            uint32_t f0x324_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[84];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_34) == 808, "");

struct class_141d5d7a8; /* likely: a class, its layout is in types.h */

struct class_141d5d978; /* likely: a class, its layout is in types.h */

struct class_141d5db28; /* likely: a class, its layout is in types.h */

struct s_140b96610_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct class_2302 * */
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_35) == 676, "");

struct class_141d612e0; /* likely: a class, its layout is in types.h */

struct s_140b96610_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2302 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_36) == 16, "");

struct s_140b96610_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2308 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96610_37) == 16, "");

struct class_141d613a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140b96610 class_141d60e48__vf2 (1879 bytes)
// likely: that there is no result (heuristic)
void class_141d60e48__vf2(struct class_141d60e48 *this)
{
    struct s_140b96610_33 *v1, *v6, *v9;
    struct s_140b96610_34 *v2, *v3, *v12, *v15, *v17, *v20;
    uint32_t v4, v7, v23;
    struct s_140b96610_32 *v5, *v8;
    uint16_t v10, v16;
    struct class_141d5db28 *v11;
    struct class_141d5d978 *v13;
    struct class_141d5d7a8 *v14;
    struct s_140b96610_35 *v18;
    struct class_141d612e0 *v19;
    struct class_141d612e0 *v21;
    struct s_140b96610_36 *v22;
    struct class_141d613a8 *v24;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x18_64 + 64);
    if (*(uint32_u *)&g_1423c1728 == 1) {
        if (this->f0x44_32 == this->f0x40_32) {
            v2 = (struct s_140b96610_34 *)sub_14038f5c0(96) /* likely */;
            *(ptr_u *)shadow_0 = v2;
            if (v2 == NULL) {
                v3 = v2;
                goto L_b15;
            }
            v4 = this->f0x40_32;
            v5 = (struct s_140b96610_32 *)this->f0x18_64;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_32 = v2->f0x20_32 & 0xfffffffe;
            v2->f0x28_64 = 0;
            v2->f0x0_64 = (uint64_t)&g_141d60db0;
            v2->f0x30_32 = 0;
            v2->f0x38_64 = (uint64_t)this;
            v2->f0x40_64 = (uint64_t)v5;
            v2->f0x48_32 = v4;
            v2->f0x4c_32 = 0;
            v2->f0x50_32 = 0xffffffff;
            v2->f0x54_64 = 0;
            v2->f0x5c_8 = 0;
            if (v5 == NULL) {
                v3 = NULL;
                goto L_b15;
            }
            v6 = (struct s_140b96610_33 *)v5->f0x40_64;
            if (v6 == NULL) {
                v3 = NULL;
                goto L_b15;
            }
            if ((v6->f0x348_32 & 0x200) == 0) {
                v3 = NULL;
                goto L_b15;
            }
            v2->f0x5c_8 = 1;
            if ((v6->f0x348_32 & 0x400) == 0) {
                v3 = NULL;
                goto L_b15;
            }
            v2->f0x5c_8 = 3;
            v3 = NULL;
            goto L_b15;
        }
    }
    v2 = (struct s_140b96610_34 *)sub_14038f5c0(96) /* likely */;
    *(ptr_u *)shadow_0 = v2;
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v7 = this->f0x40_32;
        v8 = (struct s_140b96610_32 *)this->f0x18_64;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_32 = v2->f0x20_32 & 0xfffffffe;
        v2->f0x28_64 = 0;
        v2->f0x0_64 = (uint64_t)&g_141d60db0;
        v2->f0x30_32 = 1;
        v2->f0x38_64 = (uint64_t)this;
        v2->f0x40_64 = (uint64_t)v8;
        v2->f0x48_32 = v7;
        v2->f0x4c_32 = 0;
        v2->f0x50_32 = 0xffffffff;
        v2->f0x54_32 = 0;
        v2->f0x58_32 = 1;
        v2->f0x5c_8 = 0;
        if (v8 == NULL) {
            v3 = NULL;
        } else {
            v9 = (struct s_140b96610_33 *)v8->f0x40_64;
            if (v9 == NULL) {
                v3 = NULL;
            } else if ((v9->f0x348_32 & 0x200) == 0) {
                v3 = NULL;
            } else {
                v2->f0x5c_8 = 1;
                if ((v9->f0x348_32 & 0x400) == 0) {
                    v3 = NULL;
                } else {
                    v2->f0x5c_8 = 3;
                    v3 = NULL;
                }
            }
        }
    }
L_b15:
    this->f0xa0_64 = (uint64_t)v2;
    sub_14054abe0(v2);
    v10 = v1->f0x348_32;
    if ((v10 >> 9) & 1) {
        if ((v10 >> 10) & 1) {
            v11 = (struct class_141d5db28 *)sub_14038f5c0(792) /* likely */;
            *(ptr_u *)shadow_0 = v11;
            if (v11 == NULL) {
                v12 = v3;
            } else {
                memset(v11, 0, 792) /* likely */;
                v12 = (struct s_140b96610_34 *)class_141d5db28__ctor(v11);
            }
        } else {
            v13 = (struct class_141d5d978 *)sub_14038f5c0(728) /* likely */;
            *(ptr_u *)shadow_0 = v13;
            if (v13 == NULL) {
                v12 = v3;
            } else {
                memset(v13, 0, 728) /* likely */;
                v12 = (struct s_140b96610_34 *)class_141d5d978__ctor(v13);
            }
        }
    } else {
        v14 = (struct class_141d5d7a8 *)sub_14038f5c0(680) /* likely */;
        *(ptr_u *)shadow_0 = v14;
        if (v14 == NULL) {
            v12 = v3;
        } else {
            memset(v14, 0, 680) /* likely */;
            v12 = (struct s_140b96610_34 *)class_141d5d7a8__ctor(v14);
        }
    }
    this->f0x90_64 = (uint64_t)v12;
    v12->f0x298_64 = (uint64_t)this;
    *(uint32_u *)(this->f0x90_64 + 672) = this->f0x40_32;
    v15 = (struct s_140b96610_34 *)this->f0x90_64;
    VCALL(v15, 16)(v15, this->f0xa0_64) /* likely */;
    sub_14054abe0(this->f0x90_64);
    v16 = v1->f0x348_32;
    if ((v16 >> 9) & 1) {
        if ((v16 >> 10) & 1) {
            v17 = (struct s_140b96610_34 *)sub_14038f5c0(944) /* likely */;
            *(ptr_u *)shadow_0 = v17;
            if (v17 == NULL) {
                v17 = v3;
            } else {
                memset(v17, 0, 944) /* likely */;
                v17->f0x0_64 = (uint64_t)&g_141b8bd78;
                *(uint128_u *)&v17->f0x10_64 = *(uint128_u *)&g_1422b4bf0;
                *(uint128_u *)&v17->f0x20_32 = *(uint128_u *)&g_1422b4c00;
                *(uint128_u *)&v17->f0x30_32 = *(uint128_u *)&g_1422b4c10;
                *(uint128_u *)&v17->f0x40_64 = *(uint128_u *)&g_1422b4c20;
                v17->f0x50_64 = 0;
                v17->f0x58_64 = 0;
                v17->f0x60_64 = 0;
                v17->f0x68_64 = 0;
                v17->f0x70_64 = 0;
                v17->f0x78_64 = 0;
                v17->f0x80_64 = 0;
                v17->f0x88_32 = 0xbf800000;
                v17->f0x8c_32 = 0x3f800000;
                v17->f0x0_64 = (uint64_t)&g_141d5d838;
                class_141d5db28__ctor((struct class_141d5db28 *)&v17->f0x90_64);
                v17->f0x0_64 = (uint64_t)&g_141d5dbf0;
                v17->f0x90_64 = (uint64_t)&g_141d5dc48;
            }
        } else {
            v17 = (struct s_140b96610_34 *)sub_14038f5c0(880) /* likely */;
            *(ptr_u *)shadow_0 = v17;
            if (v17 == NULL) {
                v17 = v3;
            } else {
                memset(v17, 0, 880) /* likely */;
                v17->f0x0_64 = (uint64_t)&g_141b8bd78;
                *(uint128_u *)&v17->f0x10_64 = *(uint128_u *)&g_1422b4bf0;
                *(uint128_u *)&v17->f0x20_32 = *(uint128_u *)&g_1422b4c00;
                *(uint128_u *)&v17->f0x30_32 = *(uint128_u *)&g_1422b4c10;
                *(uint128_u *)&v17->f0x40_64 = *(uint128_u *)&g_1422b4c20;
                v17->f0x50_64 = 0;
                v17->f0x58_64 = 0;
                v17->f0x60_64 = 0;
                v17->f0x68_64 = 0;
                v17->f0x70_64 = 0;
                v17->f0x78_64 = 0;
                v17->f0x80_64 = 0;
                v17->f0x88_32 = 0xbf800000;
                v17->f0x8c_32 = 0x3f800000;
                v17->f0x0_64 = (uint64_t)&g_141d5d838;
                class_141d5d978__ctor((struct class_141d5d978 *)&v17->f0x90_64);
                v17->f0x0_64 = (uint64_t)&g_141d5da40;
                v17->f0x90_64 = (uint64_t)&g_141d5da98;
            }
        }
    } else {
        v17 = (struct s_140b96610_34 *)sub_14038f5c0(832) /* likely */;
        *(ptr_u *)shadow_0 = v17;
        if (v17 == NULL) {
            v17 = v3;
        } else {
            memset(v17, 0, 832) /* likely */;
            v17->f0x0_64 = (uint64_t)&g_141b8bd78;
            *(uint128_u *)&v17->f0x10_64 = *(uint128_u *)&g_1422b4bf0;
            *(uint128_u *)&v17->f0x20_32 = *(uint128_u *)&g_1422b4c00;
            *(uint128_u *)&v17->f0x30_32 = *(uint128_u *)&g_1422b4c10;
            *(uint128_u *)&v17->f0x40_64 = *(uint128_u *)&g_1422b4c20;
            v17->f0x50_64 = 0;
            v17->f0x58_64 = 0;
            v17->f0x60_64 = 0;
            v17->f0x68_64 = 0;
            v17->f0x70_64 = 0;
            v17->f0x78_64 = 0;
            v17->f0x80_64 = 0;
            v17->f0x88_32 = 0xbf800000;
            v17->f0x8c_32 = 0x3f800000;
            v17->f0x0_64 = (uint64_t)&g_141d5d838;
            class_141b8b9a0__ctor((struct class_141b8b9a0 *)&v17->f0x90_64);
            v17->f0x308_64 = (uint64_t)v3;
            v17->f0x310_16 = 0;
            v17->f0x312_8 = 0;
            v17->f0x314_32 = (uint32_t)(uint64_t)v3;
            v17->f0x318_64 = (uint64_t)v3;
            v17->f0x320_16 = 0;
            v17->f0x322_8 = 0;
            v17->f0x324_32 = (uint32_t)(uint64_t)v3;
            v17->f0x0_64 = (uint64_t)&g_141d5d890;
            v17->f0x90_64 = (uint64_t)&g_141d5d8e8;
        }
    }
    this->f0x98_64 = (uint64_t)v17;
    v18 = (struct s_140b96610_35 *)VCALL(v17, 10)(v17) /* likely */;
    v18->f0x298_64 = (uint64_t)this;
    v18->f0x2a0_32 = this->f0x40_32;
    VCALL(v18, 16)(v18, this->f0xa0_64) /* likely */;
    sub_14054abe0(v18);
    if (*(uint32_u *)&g_1423c1728 != 1 || this->f0x44_32 != this->f0x40_32) {
        v19 = (struct class_141d612e0 *)sub_14038f5c0(104) /* likely */;
        *(ptr_u *)shadow_0 = v19;
        if (v19 == NULL) {
            v20 = v3;
        } else {
            v20 = (struct s_140b96610_34 *)class_141d612e0__ctor(v19, this, this->f0x40_32, 0, 1);
        }
    } else {
        v21 = (struct class_141d612e0 *)sub_14038f5c0(104) /* likely */;
        *(ptr_u *)shadow_0 = v21;
        if (v21 == NULL) {
            v20 = v3;
        } else {
            v20 = (struct s_140b96610_34 *)class_141d612e0__ctor(v21, this, this->f0x40_32, 0, (uint32_t)(uint64_t)v3);
        }
    }
    this->f0xa8_64 = (uint64_t)v20;
    sub_14054abe0(v20);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141d613a8;
        local_40 = (uint64_t)this;
        *(uint32_u *)shadow_0 = (uint32_t)(uint64_t)v3;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140b9b2e0(this);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_48, &g_1424f6f60, 16);
    v22 = (struct s_140b96610_36 *)local_40;
    v23 = local_38 - (uint32_t)(uint64_t)v22;
    if (v23 > 15) {
        if (v22 != NULL) {
            v22->f0x0_64 = (uint64_t)&g_141d613a8;
            v22->f0x8_64 = (uint64_t)this;
        }
    } else {
        if (v22 != NULL) {
            v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v22->f0x8_32 = v23;
        }
        sub_1403029c0(&local_48);
        v24 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
        if (v24 != NULL) {
            v24->vt = (void *)&g_141d613a8;
            v24->f0x8_64 = (uint64_t)this;
        }
        sub_140300650(local_30);
    }
    sub_140300650(&local_48);
    return;
}
