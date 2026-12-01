/* class_1420a1c48::vf15 @ 0x141902610
 * name: class_1420a1c48::vf15 (vtable); C name class_1420a1c48__vf15
 * 34 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 15, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 15 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 15 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 15 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: i64@rax class_1420a1c48__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32 */

struct s_141902610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902610_1) == 36, "");

// 0x141902610 class_1420a1c48__vf15 (34 bytes)
// likely: the result (heuristic)
struct s_141902610_1 *class_1420a1c48__vf15(struct class_1420a1c48 *this, struct s_141902610_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = this->f0xa0_32;
    v2 = *(uint128_u *)((void *)this + 144);
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 128);
    *(uint128_u *)((void *)a2 + 16) = v2;
    a2->f0x20_32 = v1;
    return a2;
}
