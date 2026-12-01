/* class_141d26e00::vf3 @ 0x140a6a1b0
 * name: class_141d26e00::vf3 (vtable); C name class_141d26e00__vf3
 * 359 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6a1f4 sub_140300220
 *   0x140a6a225 sub_1403029c0
 *   0x140a6a23c sub_140300220
 *   0x140a6a268 sub_140300650
 *   0x140a6a292 sub_140300650
 *   0x140a6a2d1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a6a2d9 sub_140a60360
 *   0x140a6a2fc sub_140a52bc0
 *   0x140a6a301 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d279f8 g_141d279f8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6a1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a6a1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a1b0_1) == 200, "");

struct s_140a6a1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a1b0_32) == 184, "");

struct s_140a6a1b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a1b0_33) == 24, "");

struct s_140a6a1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1928 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a1b0_34) == 16, "");

struct class_141d279f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a6a1b0 class_141d26e00__vf3 (359 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf3(uint64_t a1, struct s_140a6a1b0_1 *a2, uint64_t a3)
{
    struct s_140a6a1b0_32 *v1;
    struct s_140a6a1b0_33 *v2;
    uint32_t v3;
    struct class_141d279f8 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140a6a1b0_32 *)a2->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v2 = (struct s_140a6a1b0_33 *)local_30;
        v3 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v2;
        if (v3 > 23) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141d279f8;
                v2->f0x8_64 = a2->f0xc0_64;
                v2->f0x10_64 = a3;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_38);
            v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141d279f8;
                v4->f0x8_64 = a2->f0xc0_64;
                v4->f0x10_64 = a3;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d279f8;
    local_30 = (uint64_t)v1;
    *(uint64_u *)local_28 = a3;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a60360(v1);
    v1->f0xb0_64 = a3;
    v1->f0x54_32 = v1->f0x54_32 & 0xff7fffff;
    v1->f0x54_32 = v1->f0x54_32 | ((uint32_t)-(int32_t)(a3 != 0) & 0x800000);
    sub_140a52bc0(v1);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
