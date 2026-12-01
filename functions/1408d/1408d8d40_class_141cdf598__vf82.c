/* class_141cdf598::vf82 @ 0x1408d8d40
 * name: class_141cdf598::vf82 (vtable); C name class_141cdf598__vf82
 * 658 bytes, 37 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d8d92 sub_140300220
 *   0x1408d8dc3 sub_1403029c0
 *   0x1408d8dda sub_140300220
 *   0x1408d8e06 sub_140300650
 *   0x1408d8e30 sub_140300650
 *   0x1408d8e65 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d8e73 (indirect)
 *   0x1408d8e79 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d8eb1 sub_140324c10
 *   0x1408d8ec0 sub_1405fae70
 *   0x1408d8ee4 sub_1405f1e20
 *   0x1408d8ef0 sub_1405f5540
 *   0x1408d8f44 sub_1405fcc70
 *   0x1408d8f55 class_141b842f8::vf82
 *   0x1408d8f82 sub_1405d8450
 *   0x1408d8fa4 (indirect)
 *   0x1408d8fb0 sub_14083cee0
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141cdfbb0 g_141cdfbb0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * class: class_141cdf598 (slot 82, overrides class_141b842f8::vf82; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 82 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 82 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x290_64, f0x298_64, f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x318_64, f0x448_64, f0x450_32, f0x4ec_32 */

struct s_1408d8d40_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408d8d40_32) == 24, "");

struct s_1408d8d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1614 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8d40_33) == 16, "");

struct class_141cdfbb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1408d8d40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8d40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8d40_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d8d40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8d40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8d40_35) == 136, "");

struct s_1408d8d40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8d40_36) == 337, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

// 0x1408d8d40 class_141cdf598__vf82 (658 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf82(struct class_141cdf598 *this, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v8;
    struct s_1408d8d40_32 *v3;
    struct class_141cdfbb0 *v5;
    uint64_t v6, v11, v12;
    struct s_1408d8d40_34 *v7;
    struct s_1408d8d40_35 *v9;
    struct s_1408d8d40_36 *v10;
    int32_t v13, v15;
    struct s_1405d8450_0 *v14;
    struct class_141ce4200 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x4ec_32 & 4;
    if (a2 == 0) {
        if (v1 != 0) {
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                local_48 = (uint64_t)&g_141cdfbb0;
                v2 = (void *)this->f0x88_64;
                local_40 = (uint64_t)v2;
                *(ptr_u *)local_38 = this;
                shadow_1 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                VCALL(v2, 46)(v2, this) /* likely */;
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(&local_48, &g_1424f6f60, 24);
                v3 = (struct s_1408d8d40_32 *)local_40;
                v4 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v3;
                if (v4 > 23) {
                    if (v3 != NULL) {
                        v3->f0x0_64 = (uint64_t)&g_141cdfbb0;
                        v3->f0x8_64 = this->f0x88_64;
                        v3->f0x10_64 = (uint64_t)this;
                    }
                } else {
                    if (v3 != NULL) {
                        v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v3->f0x8_32 = v4;
                    }
                    sub_1403029c0(&local_48);
                    v5 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
                    if (v5 != NULL) {
                        v5->vt = (void *)&g_141cdfbb0;
                        v5->f0x8_64 = this->f0x88_64;
                        v5->f0x10_64 = (uint64_t)this;
                    }
                    sub_140300650(local_30);
                }
                sub_140300650(&local_48);
            }
            this->f0x4ec_32 = this->f0x4ec_32 & 0xfffffffb;
        }
        this->f0x2b8_32 = 0;
        if (this->f0x2bc_32 != 0) {
            this->f0x2bc_32 = 0;
            v6 = this->f0x2b0_64;
            if (v6 != 0) {
                this->f0x2b0_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        sub_1405fae70(this);
        v7 = (struct s_1408d8d40_34 *)this->f0x298_64;
        if (v7 != NULL) {
            v8 = *(ptr_u *)&g_1424f9f60;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
                sub_1405f5540();
                v8 = *(ptr_u *)&g_1424f9f60;
                if (v8 == NULL) goto L_b25;
            }
            v9 = (struct s_1408d8d40_35 *)v7->f0x50_64;
            if (v9 == NULL) goto L_b29;
            while (v9 != v8) {
                v9 = (struct s_1408d8d40_35 *)v9->f0x80_64;
                if (v9 == NULL) goto L_b29;
            }
        L_b25:
            v10 = (struct s_1408d8d40_36 *)this->f0x290_64;
            if (v10 != NULL && (v10->f0x150_8 & 1) != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
                sub_1405fcc70(v7);
                this->f0x298_64 = 0;
            }
        }
    }
L_b29:
    v11 = a2;
    class_141b842f8__vf82((struct class_141b842f8 *)this, v11);
    if ((int32_t)this->f0x450_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + this->f0x448_64);
            if (v14 != NULL) {
                sub_1405d8450(v14, v11) /* likely */;
            }
            v15 = v13 + 1;
            v12 = v12 + 56;
            v13 = v15;
        } while (v13 < (int32_t)this->f0x450_32);
    }
    v16 = (struct class_141ce4200 *)this->f0x318_64;
    if (v16 != NULL) {
        v16->vt->vf3__purecall(v16) /* likely */;
        sub_14083cee0(this->f0x318_64, 0);
        this->f0x318_64 = 0;
    }
    return;
}
