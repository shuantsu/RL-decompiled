/* class_141d26e00::vf8 @ 0x140a6a080
 * name: class_141d26e00::vf8 (vtable); C name class_141d26e00__vf8
 * 303 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6a0af sub_140300220
 *   0x140a6a0e0 sub_1403029c0
 *   0x140a6a0f7 sub_140300220
 *   0x140a6a11f sub_140300650
 *   0x140a6a145 sub_140300650
 *   0x140a6a18d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a6a19e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27b88 g_141d27b88 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a6a080_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a080_32) == 16, "");

struct s_140a6a080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1934 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a080_33) == 16, "");

struct class_141d27b88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140a6a080 class_141d26e00__vf8 (303 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf8(struct class_141d26e00 *this, void *a2)
{
    uint128_t v1;
    struct s_140a6a080_32 *v2;
    uint32_t v3;
    struct class_141d27b88 *v4;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint128_t local_20;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141d27b88;
        local_28 = (uint64_t)this;
        v1 = *(uint128_u *)a2;
        *(uint128_u *)local_48 = v1;
        local_20 = v1;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)((void *)this + 0x6f28) = *(uint128_u *)local_48;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_48, &g_1424f6f60, 32);
    v2 = *(ptr_u *)&local_48[8];
    v3 = local_38 - (uint32_t)(uint64_t)v2;
    if (v3 > 31) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141d27b88;
            v2->f0x8_64 = (uint64_t)this;
            *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)a2;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(local_48);
        v4 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141d27b88;
            v4->f0x8_64 = (uint64_t)this;
            *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)a2;
        }
        sub_140300650(&local_30);
    }
    sub_140300650(local_48);
    return;
}
