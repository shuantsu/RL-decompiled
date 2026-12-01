/* class_141d26e00::vf27 @ 0x140a60640
 * name: class_141d26e00::vf27 (vtable); C name class_141d26e00__vf27
 * 356 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a60679 sub_140300220
 *   0x140a606aa sub_1403029c0
 *   0x140a606c1 sub_140300220
 *   0x140a606e6 sub_140300650
 *   0x140a60709 sub_140300650
 *   0x140a6073a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a60749 sub_140520bc0
 *   0x140a60768 sub_140596d60
 *   0x140a60775 sub_1417096b8
 *   0x140a60784 sub_14030d470
 *   0x140a60789 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27e98 g_141d27e98 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 27, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 27 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a60640_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a60640_32) == 24, "");

struct s_140a60640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1947 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60640_33) == 16, "");

struct class_141d27e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a60640 class_141d26e00__vf27 (356 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf27(struct class_141d26e00 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140a60640_32 *v4;
    uint32_t v5;
    struct class_141d27e98 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141d27e98;
        local_30 = (uint64_t)this;
        *(uint64_u *)local_28 = a2;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v1 = (void *)this + 0x5ef0;
        v2 = sub_140520bc0(v1, a2);
        if (v2 != 0) {
            v3 = *(uint64_u *)*(uint64_u *)v2;
            if (v3 != 0) {
                sub_140596d60((void *)this + 0x5f90, v3);
            }
            sub_14038f780();
        }
        sub_14030d470(v1, a2);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v4 = (struct s_140a60640_32 *)local_30;
        v5 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v4;
        if (v5 > 23) {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141d27e98;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = a2;
            }
        } else {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(&local_38);
            v6 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v6 != NULL) {
                v6->vt = (void *)&g_141d27e98;
                v6->f0x8_64 = (uint64_t)this;
                v6->f0x10_64 = a2;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
    }
    return;
}
