/* class_141c13338::vf84 @ 0x14084c2d0
 * name: class_141c13338::vf84 (vtable); C name class_141c13338__vf84
 * 223 bytes, 16 blocks, 59 instructions; found by Pointer (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c13338 (slot 84, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 84 of 0x141c13338 vtable_141c13338 [code]
 *   slot 84 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 84 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: i64@rax class_141c13338__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c13338::vf85 at 0x140804b62, through class_141c13338::vf84
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa9_8 */

struct s_14084c2d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14084c2d0_1) == 16, "");

// 0x14084c2d0 class_141c13338__vf84 (223 bytes)
// likely: the result (heuristic)
struct s_14084c2d0_1 *class_141c13338__vf84(struct class_141c13338 *this, struct s_14084c2d0_1 *a2)
{
    uint8_t v1, v2, v3;

    v1 = this->f0xa0_32;
    if ((v1 & 3) == 2) {
        v2 = this->f0xa9_8;
        a2->f0x0_32 = 0x3f800000;
        a2->f0x4_32 = 0x3f000000;
        a2->f0xc_32 = 0;
        if (v2 != 0) {
            a2->f0x8_32 = 0x3e99999a;
            return a2;
        }
        a2->f0x8_32 = 0;
        return a2;
    }
    if ((v1 & 8) != 0) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0x3f000000;
        return a2;
    }
    v3 = this->f0xa9_8;
    a2->f0xc_32 = 0;
    if (v3 != 0) {
        if (v3 == 1) {
            a2->f0x0_32 = 0;
            a2->f0x4_64 = 0x3f800000;
            return a2;
        }
        if (v3 == 2) {
            a2->f0x0_32 = 0x3f800000;
            a2->f0x4_32 = 0x3f800000;
            a2->f0x8_32 = 0x3f800000;
            return a2;
        }
        if (v3 == 3) {
            a2->f0x0_32 = 0x3f800000;
            a2->f0x4_32 = 0x3f000000;
            a2->f0x8_32 = 0x3f800000;
            return a2;
        }
        if (v3 == 4) {
            a2->f0x0_32 = 0;
            a2->f0x4_32 = 0x3f800000;
            a2->f0x8_32 = 0x3f800000;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0x3f800000;
    return a2;
}
