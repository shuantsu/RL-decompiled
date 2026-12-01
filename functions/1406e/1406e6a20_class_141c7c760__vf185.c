/* class_141c7c760::vf185 @ 0x1406e6a20
 * name: class_141c7c760::vf185 (vtable); C name class_141c7c760__vf185
 * 646 bytes, 27 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc480, unwind sub_1419cc4a0
 * calls:
 *   0x1406e6a57 sub_14038f5c0
 *   0x1406e6a90 class_141bf0010::class_141bf0010
 *   0x1406e6aad sub_14054abe0
 *   0x1406e6adb sub_14038f5c0
 *   0x1406e6af2 class_141c7cd90::class_141c7cd90
 *   0x1406e6b25 sub_140300220
 *   0x1406e6b56 sub_1403029c0
 *   0x1406e6b6d sub_140300220
 *   0x1406e6bb2 sub_140300650
 *   0x1406e6bf5 sub_140300650
 *   0x1406e6c42 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406e6c50 sub_1406e6d30
 *   0x1406e6c55 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406e6c7e sub_14054abe0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c7cd80 g_141c7cd80 stored
 *   0x141c7d170 g_141c7d170 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c7c760 (slot 185, overrides class_141c7a738::vf185) [likely]
 * vtable slots:
 *   slot 185 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void class_141c7c760__vf185(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a738::vf80 at 0x1406d8109, through class_141c7a738::vf185
 * virtual caller (likely): class_141c7a738::vf18 at 0x1406ee5a4, through class_141c7a738::vf185
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x300_64, f0x320_8, f0x320_32, f0x330_64 */

struct class_141c7cd80; /* likely: a class, its layout is in types.h */

struct s_1406e6a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[600];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[16];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6a20_32) == 732, "");

struct class_141c7cd90; /* likely: a class, its layout is in types.h */

struct s_1406e6a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6a20_33) == 20, "");

struct s_1406e6a20_34 { /* likely: the fields this function accesses */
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
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6a20_34) == 32, "");

struct s_1406e6a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1209 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6a20_35) == 16, "");

struct class_141c7d170; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1406e6d30_1; /* likely: accessed elsewhere (types.h) */

// 0x1406e6a20 class_141c7c760__vf185 (646 bytes)
// likely: that there is no result (heuristic)
void class_141c7c760__vf185(struct class_141c7c760 *this)
{
    struct class_141c7cd80 *v1;
    struct s_1406e6a20_32 *v2;
    uint32_t v3, v9;
    struct class_141c7cd90 *v4;
    struct s_1406e6a20_33 *v5, *v13;
    struct s_1406e6d30_1 *v6;
    uint64_t v7, v10, v12;
    struct s_1406e6a20_34 *v8;
    struct class_141c7d170 *v11;
    int32_t v14, v15;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x300_64 == 0) {
        if ((this->f0x320_8 & 8) != 0 && this->f0x288_64 != 0) {
            v1 = (struct class_141c7cd80 *)sub_14038f5c0(80) /* likely */;
            *(ptr_u *)shadow_0 = v1;
            if (v1 != NULL) {
                *(uint128_u *)v1 = 0;
                *(uint128_u *)((void *)v1 + 16) = 0;
                *(uint128_u *)((void *)v1 + 32) = 0;
                *(uint128_u *)((void *)v1 + 48) = 0;
                *(uint128_u *)((void *)v1 + 64) = 0;
                v1->vt = (void *)&g_141c7cd80;
                class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v1 + 8));
            }
            this->f0x300_64 = (uint64_t)v1;
            this->f0x320_32 = this->f0x320_32 | 1;
            sub_14054abe0((void *)v1 + 8);
        }
    }
    if (this->f0x330_64 != 0) {
        return;
    }
    v2 = (struct s_1406e6a20_32 *)this->f0x288_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2d8_32;
    v4 = (struct class_141c7cd90 *)sub_14038f5c0(72) /* likely */;
    *(ptr_u *)shadow_0 = v4;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1406e6a20_33 *)class_141c7cd90__ctor(v4, v3);
    }
    this->f0x330_64 = (uint64_t)v5;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v6 = *(ptr_u *)*(uint64_u *)(this->f0x288_64 + 96);
        local_40 = (uint64_t)&g_141c7d170;
        local_38 = (uint64_t)v5;
        local_30 = (uint64_t)v6;
        v7 = v2->f0x2c0_64;
        local_28 = v7;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406e6d30(v5, v6, v7);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_58, &g_1424f6f60, 32);
        v8 = (struct s_1406e6a20_34 *)local_50;
        v9 = local_48 - (uint32_t)(uint64_t)v8;
        if (v9 > 31) {
            if (v8 != NULL) {
                v10 = *(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96);
                v8->f0x0_64 = (uint64_t)&g_141c7d170;
                v8->f0x8_64 = this->f0x330_64;
                v8->f0x10_64 = v10;
                v8->f0x18_64 = v2->f0x2c0_64;
            }
        } else {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v8->f0x8_32 = v9;
            }
            sub_1403029c0(local_58);
            v11 = *(ptr_u *)(sub_140300220(&local_40, &g_1424f6f60, 32) + 8);
            if (v11 != NULL) {
                v12 = *(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96);
                v11->vt = (void *)&g_141c7d170;
                v11->f0x8_64 = this->f0x330_64;
                v11->f0x10_64 = v12;
                v11->f0x18_64 = v2->f0x2c0_64;
            }
            sub_140300650(&local_40);
        }
        sub_140300650(local_58);
    }
    v13 = (struct s_1406e6a20_33 *)this->f0x330_64;
    if ((int32_t)v13->f0x10_32 >= 1) {
        v14 = 0;
        do {
            sub_14054abe0((int64_t)v14 * 848 + v13->f0x8_64);
            v15 = v14 + 1;
            v13 = (struct s_1406e6a20_33 *)this->f0x330_64;
            v14 = v15;
        } while (v14 < (int32_t)v13->f0x10_32);
    }
    return;
}
