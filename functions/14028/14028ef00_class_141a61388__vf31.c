/* class_141a61388::vf31 @ 0x14028ef00
 * name: class_141a61388::vf31 (vtable); C name class_141a61388__vf31
 * 185 bytes, 10 blocks, 44 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * class: class_141a61388 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void class_141a61388__vf31(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61388::vf29 at 0x14028ee53, through class_141a61388::vf31
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_14028ef00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ef00_1) == 16, "");

// 0x14028ef00 class_141a61388__vf31 (185 bytes)
// likely: that there is no result (heuristic)
void class_141a61388__vf31(struct class_141a61388 *this, struct s_14028ef00_1 *a2, uint32_t a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)((void *)this + 48);
    if (a3 > 5) {
        return;
    }
    switch ((int64_t)(int32_t)a3) {
    case 0:
        a2->f0xc_32 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x8_32 = 0;
        a2->f0x0_64 = 0x3f800000;
        return;
    case 1:
        a2->f0xc_32 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x4_64 = 0;
        a2->f0x0_32 = 0xbf800000;
        return;
    case 2:
        a2->f0xc_32 = v_shuffle32x4(v1, v1, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x0_32 = 0;
        a2->f0x4_64 = 0x3f800000;
        return;
    case 3:
        a2->f0xc_32 = v_shuffle32x4(v1, v1, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x0_32 = 0;
        a2->f0x4_32 = 0xbf800000;
        a2->f0x8_32 = 0;
        return;
    case 4:
        a2->f0x8_32 = 0x3f800000;
        break;
    case 5:
        a2->f0x8_32 = 0xbf800000;
        break;
    default:
        __unreachable();
    }
    a2->f0xc_32 = v_shuffle32x4(v1, v1, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
    a2->f0x0_64 = 0;
    return;
}
