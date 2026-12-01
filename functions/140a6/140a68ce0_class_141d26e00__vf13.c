/* class_141d26e00::vf13 @ 0x140a68ce0
 * name: class_141d26e00::vf13 (vtable); C name class_141d26e00__vf13
 * 278 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a68d0f sub_140300220
 *   0x140a68d40 sub_1403029c0
 *   0x140a68d57 sub_140300220
 *   0x140a68d7c sub_140300650
 *   0x140a68d9f sub_140300650
 *   0x140a68dd9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a68de5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d28200 g_141d28200 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x6178_64 */

struct s_140a68ce0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a68ce0_32) == 24, "");

struct s_140a68ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1958 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a68ce0_33) == 16, "");

struct class_141d28200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a68ce0 class_141d26e00__vf13 (278 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf13(struct class_141d26e00 *this, uint64_t a2)
{
    struct s_140a68ce0_32 *v1;
    uint32_t v2;
    struct class_141d28200 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141d28200;
        local_30 = (uint64_t)this;
        *(uint64_u *)local_28 = a2;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        this->f0x6178_64 = a2;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v1 = (struct s_140a68ce0_32 *)local_30;
    v2 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v1;
    if (v2 > 23) {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141d28200;
            v1->f0x8_64 = (uint64_t)this;
            v1->f0x10_64 = a2;
        }
    } else {
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v1->f0x8_32 = v2;
        }
        sub_1403029c0(&local_38);
        v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v3 != NULL) {
            v3->vt = (void *)&g_141d28200;
            v3->f0x8_64 = (uint64_t)this;
            v3->f0x10_64 = a2;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
