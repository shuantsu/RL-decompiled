/* class_1420a5800::vf5 @ 0x141968640
 * name: class_1420a5800::vf5 (vtable); C name class_1420a5800__vf5
 * 28 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5800 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: v128@xmm0 class_1420a5800__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141968640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968640_1) == 24, "");

struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32 */

// 0x141968640 class_1420a5800__vf5 (28 bytes)
// likely: the result (heuristic)
uint128_t class_1420a5800__vf5(struct class_1420a5800 *this, struct s_141968640_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v3;

    v1 = *(uint128_u *)a2;
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    *(uint128_u *)((void *)this + 56) = v1;
    this->f0x48_32 = v2;
    this->f0x4c_32 = v3;
    return v1;
}
