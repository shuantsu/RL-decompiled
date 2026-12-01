/* class_141bd6178::vf134 @ 0x140504e00
 * name: class_141bd6178::vf134 (vtable); C name class_141bd6178__vf134
 * 673 bytes, 36 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140504e33 (indirect)
 *   0x140504e55 sub_1404f0ec0
 *   0x140504e7a sub_1403c39d0
 *   0x140504ed5 sub_140300220
 *   0x140504f04 sub_1403029c0
 *   0x140504f1b sub_140300220
 *   0x140504f39 sub_140300650
 *   0x140504f55 sub_140300650
 *   0x140504f81 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140504f8d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140504f9c sub_14054aae0
 *   0x140504fee (indirect)
 *   0x140504fff (indirect)
 *   0x140505025 (indirect)
 *   0x140505036 (indirect)
 *   0x14050505c (indirect)
 *   0x14050506d (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2e60 u"engine-ini:Engine.Engine.DefaultMaterialName"
 *   0x141bd6f90 u"InitMaterialInstanceResource"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd6f78 g_141bd6f78 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6178 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x141bd6178 vtable_141bd6178 [code]
 * interface:
 *   signature: void class_141bd6178__vf134(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_140504e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_32) == 448, "");

struct s_140504e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[24];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_33) == 288, "");

struct s_140504e00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140504e00_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_34) == 24, "");

struct s_140504e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_642 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_35) == 16, "");

struct class_141bd6f78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140504e00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140504e00_36 * */
    uint8_t _pad_0x48[88];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_36) == 164, "");

struct s_140504e00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_37) == 164, "");

struct s_140504e00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_38) == 164, "");

struct s_140504e00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504e00_39) == 164, "");

// 0x140504e00 class_141bd6178__vf134 (673 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf134(struct class_141bd6178 *this)
{
    void *v1, *v3, *v6;
    struct s_140504e00_32 *v2;
    uint32_t v4, v8, v10, v13, v14, v15;
    struct s_140504e00_33 *v5;
    struct s_140504e00_34 *v7;
    struct class_141bd6f78 *v9;
    struct s_140504e00_36 *v11, *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 96)(v1, this) /* likely */ == 0) goto L_b5;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 != NULL) {
        v1 = (void *)v2->f0x1b8_64;
        if (v1 != NULL) goto L_b5;
    }
    v1 = (void *)sub_1403c39d0(sub_1404f0ec0(), 0, u"engine-ini:Engine.Engine.DefaultMaterialName", 0, 0, 0, 1) /* likely */;
L_b5:
    v3 = (void *)this + 720;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b21;
        v6 = (void *)v5->f0x118_64;
        if (v6 == v1) goto continue_b21;
        v5->f0x118_64 = (uint64_t)v1;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_68 = (uint64_t)&g_141bd6f78;
            local_60 = (uint64_t)v5;
            *(ptr_u *)local_58 = v1;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v5->f0xf8_64 = (uint64_t)v1;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_68, &g_1424f6f60, 24);
            v7 = (struct s_140504e00_34 *)local_60;
            v8 = *(uint32_u *)local_58 - (uint32_t)(uint64_t)v7;
            if (v8 > 23) {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141bd6f78;
                    v7->f0x8_64 = (uint64_t)v5;
                    v7->f0x10_64 = (uint64_t)v1;
                }
            } else {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v7->f0x8_32 = v8;
                }
                sub_1403029c0(&local_68);
                v9 = *(ptr_u *)(sub_140300220(local_50, &g_1424f6f60, 24) + 8);
                if (v9 != NULL) {
                    v9->vt = (void *)&g_141bd6f78;
                    v9->f0x8_64 = (uint64_t)v5;
                    v9->f0x10_64 = (uint64_t)v1;
                }
                sub_140300650(local_50);
            }
            sub_140300650(&local_68);
        }
        if (v6 != NULL) {
            sub_14054aae0(v6 + 96);
        }
    continue_b21:
        v10 = v4 + 1;
        v3 = v3 + 8;
        v4 = v10;
    } while (v4 < 3);
    v11 = (struct s_140504e00_36 *)shadow_0;
    if ((v11->f0x10_32 >> 25) & 1) {
        return;
    }
    v12 = v11;
    do {
        if (((uint64_t)v12->f0x10_32 & 0x600) != 0) {
            return;
        }
        v12 = (struct s_140504e00_36 *)v12->f0x40_64;
    } while (v12 != NULL);
    if (VCALL(v11, 95)(v11) /* likely */ == 0) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(VCALL(v11, 95)(v11) /* likely */ + 160) & 1;
    }
    v11->f0xa0_32 = v11->f0xa0_32 & 0xfffffffe;
    v11->f0xa0_32 = v11->f0xa0_32 | v13;
    if (VCALL(v11, 95)(v11) /* likely */ == 0) {
        v14 = 0;
    } else {
        v14 = *(uint32_u *)(VCALL(v11, 95)(v11) /* likely */ + 160) & 2;
    }
    v11->f0xa0_32 = v11->f0xa0_32 & 0xfffffffd;
    v11->f0xa0_32 = v11->f0xa0_32 | v14;
    if (VCALL(v11, 95)(v11) /* likely */ == 0) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(VCALL(v11, 95)(v11) /* likely */ + 160) & 4;
    }
    v11->f0xa0_32 = v11->f0xa0_32 & 0xfffffffb;
    v11->f0xa0_32 = v11->f0xa0_32 | v15;
    return;
}
