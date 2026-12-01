/* class_141bd65c8::vf134 @ 0x1405050b0
 * name: class_141bd65c8::vf134 (vtable); C name class_141bd65c8__vf134
 * 862 bytes, 41 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405050d7 class_141bd6178::vf134
 *   0x14050514b sub_140300220
 *   0x140505177 sub_1403029c0
 *   0x14050518d sub_140300220
 *   0x1405051b3 sub_140300650
 *   0x1405051d7 sub_140300650
 *   0x140505202 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140505215 sub_1405082f0
 *   0x14050522d sub_1405082f0
 *   0x140505245 sub_1405082f0
 *   0x14050524a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140505267 sub_1404f2e80
 *   0x1405052cb sub_140300220
 *   0x1405052f7 sub_1403029c0
 *   0x14050530d sub_140300220
 *   0x140505332 sub_140300650
 *   0x140505355 sub_140300650
 *   0x140505382 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140505395 sub_140508220
 *   0x1405053ad sub_140508220
 *   0x1405053c5 sub_140508220
 *   0x1405053ca void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   sub_1404f2c80
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd7060 g_141bd7060 stored
 *   0x141bd70e8 g_141bd70e8 stored
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141bd65c8 (slot 134, overrides class_141bd6178::vf134; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 134 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 134 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf134(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf133 at 0x1404faf63, through class_141bd65c8::vf134
 * virtual caller (likely): class_141bd65c8::vf18 at 0x140507664, through class_141bd65c8::vf134
 * virtual caller (likely): class_141bd65c8::vf8 at 0x140507c35, through class_141bd65c8::vf134
 * virtual caller (likely): class_141bd65c8::vf127 at 0x14050ae06, through class_141bd65c8::vf134
 * virtual caller (likely): class_141bd65c8::vf136 at 0x14050d00d, through class_141bd65c8::vf134
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x330_64, f0x338_32, f0x340_64, f0x348_32 */

struct s_1405050b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_638 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405050b0_32) == 28, "");

struct s_1405050b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_645 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405050b0_33) == 16, "");

struct class_141bd7060; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_140508220_0; /* likely: accessed elsewhere (types.h) */

struct s_1405050b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_638 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405050b0_34) == 32, "");

struct s_1405050b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_649 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405050b0_35) == 16, "");

struct class_141bd70e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1405050b0 class_141bd65c8__vf134 (862 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf134(struct class_141bd65c8 *this)
{
    uint64_t v1, v3, v5, v12, v14, v15, v16;
    int32_t v2, v11, v13, v22;
    uint32_t v4, v9, v20;
    struct s_140508220_0 *v6, *v17;
    struct s_140508220_0 *v7, *v18;
    struct s_1405050b0_32 *v8;
    struct class_141bd7060 *v10;
    struct s_1405050b0_34 *v19;
    struct class_141bd70e8 *v21;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    class_141bd6178__vf134((struct class_141bd6178 *)this);
    if (*(uint32_u *)&g_1423b8e1c == 0) {
        if (!((this->f0x10_32 >> 9) & 1)) {
            if ((int32_t)this->f0x338_32 >= 1) {
                v1 = 0;
                v2 = 0;
                do {
                    v3 = v1 + this->f0x330_64;
                    v4 = *(uint32_u *)(v3 + 8);
                    if (*(uint32_u *)&g_1424f68a0 == 0) {
                        local_60 = (uint64_t)&g_141bd7060;
                        local_58 = (uint64_t)this;
                        v5 = *(uint64_u *)v3;
                        local_50 = v5;
                        *(uint32_u *)local_48 = v4;
                        shadow_1 = 0;
                        AK__TempAlloc__DumpTempAllocsToFile();
                        sub_1405082f0(this->f0x2d0_64, v5, local_48);
                        v6 = (struct s_140508220_0 *)this->f0x2d8_64;
                        if (v6 != NULL) {
                            sub_1405082f0(v6, v5, local_48);
                        }
                        v7 = (struct s_140508220_0 *)this->f0x2e0_64;
                        if (v7 != NULL) {
                            sub_1405082f0(v7, v5, local_48);
                        }
                        AK__TempAlloc__DumpTempAllocsToFile();
                    } else {
                        sub_140300220(local_78, &g_1424f6f60, 32);
                        v8 = (struct s_1405050b0_32 *)local_70;
                        v9 = local_68 - (uint32_t)(uint64_t)v8;
                        if (v9 > 31) {
                            if (v8 != NULL) {
                                v8->f0x0_64 = (uint64_t)&g_141bd7060;
                                v8->f0x8_64 = (uint64_t)this;
                                v8->f0x10_64 = *(uint64_u *)v3;
                                v8->f0x18_32 = v4;
                            }
                        } else {
                            if (v8 != NULL) {
                                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                                v8->f0x8_32 = v9;
                            }
                            sub_1403029c0(local_78);
                            v10 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
                            if (v10 != NULL) {
                                v10->vt = (void *)&g_141bd7060;
                                v10->f0x8_64 = (uint64_t)this;
                                v10->f0x10_64 = *(uint64_u *)v3;
                                v10->f0x18_32 = v4;
                            }
                            sub_140300650(&local_60);
                        }
                        sub_140300650(local_78);
                    }
                    v11 = v2 + 1;
                    v1 = v1 + 28;
                    v2 = v11;
                } while (v2 < (int32_t)this->f0x338_32);
            }
        }
    }
    sub_1404f2e80(this);
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        sub_1404f2c80(this); return;
    }
    if ((this->f0x10_32 >> 9) & 1) {
        sub_1404f2c80(this); return;
    }
    if ((int32_t)this->f0x348_32 < 1) {
        sub_1404f2c80(this); return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = v12 + this->f0x340_64;
        v15 = *(uint64_u *)(v14 + 8);
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_60 = (uint64_t)&g_141bd70e8;
            local_58 = (uint64_t)this;
            v16 = *(uint64_u *)v14;
            local_50 = v16;
            *(uint64_u *)local_48 = v15;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140508220(this->f0x2d0_64, v16, local_48);
            v17 = (struct s_140508220_0 *)this->f0x2d8_64;
            if (v17 != NULL) {
                sub_140508220(v17, v16, local_48);
            }
            v18 = (struct s_140508220_0 *)this->f0x2e0_64;
            if (v18 != NULL) {
                sub_140508220(v18, v16, local_48);
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_78, &g_1424f6f60, 32);
            v19 = (struct s_1405050b0_34 *)local_70;
            v20 = local_68 - (uint32_t)(uint64_t)v19;
            if (v20 > 31) {
                if (v19 != NULL) {
                    v19->f0x0_64 = (uint64_t)&g_141bd70e8;
                    v19->f0x8_64 = (uint64_t)this;
                    v19->f0x10_64 = *(uint64_u *)v14;
                    v19->f0x18_64 = v15;
                }
            } else {
                if (v19 != NULL) {
                    v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v19->f0x8_32 = v20;
                }
                sub_1403029c0(local_78);
                v21 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
                if (v21 != NULL) {
                    v21->vt = (void *)&g_141bd70e8;
                    v21->f0x8_64 = (uint64_t)this;
                    v21->f0x10_64 = *(uint64_u *)v14;
                    v21->f0x18_64 = v15;
                }
                sub_140300650(&local_60);
            }
            sub_140300650(local_78);
        }
        v22 = v13 + 1;
        v12 = v12 + 32;
        v13 = v22;
    } while (v13 < (int32_t)this->f0x348_32);
    sub_1404f2c80(this); return;
}
