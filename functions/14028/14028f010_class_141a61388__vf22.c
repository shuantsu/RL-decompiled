/* class_141a61388::vf22 @ 0x14028f010
 * name: class_141a61388::vf22 (vtable); C name class_141a61388__vf22
 * 127 bytes, 9 blocks, 35 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61388 (slot 22, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 22 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void class_141a61388__vf22(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028f010_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f010_2) == 16, "");

// 0x14028f010 class_141a61388__vf22 (127 bytes)
// likely: that there is no result (heuristic)
void class_141a61388__vf22(uint64_t a1, uint32_t a2, struct s_14028f010_2 *a3)
{
    if (a2 > 5) {
        return;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        a3->f0x0_64 = 0x3f800000;
        a3->f0x8_64 = 0;
        return;
    case 1:
        a3->f0x0_32 = 0xbf800000;
        a3->f0x4_64 = 0;
        a3->f0xc_32 = 0;
        return;
    case 2:
        a3->f0x4_64 = 0x3f800000;
        a3->f0x0_32 = 0;
        a3->f0xc_32 = 0;
        return;
    case 3:
        a3->f0x4_32 = 0xbf800000;
        a3->f0x0_32 = 0;
        a3->f0x8_64 = 0;
        return;
    case 4:
        a3->f0x8_64 = 0x3f800000;
        a3->f0x0_64 = 0;
        return;
    case 5:
        a3->f0x8_32 = 0xbf800000;
        a3->f0x0_64 = 0;
        a3->f0xc_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}
