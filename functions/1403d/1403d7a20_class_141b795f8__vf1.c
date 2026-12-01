/* class_141b795f8::vf1 @ 0x1403d7a20
 * name: class_141b795f8::vf1 (vtable); C name class_141b795f8__vf1
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b795f8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b795f8 vtable_141b795f8 [code]
 * interface:
 *   signature: f64@xmm0 class_141b795f8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b795f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1403d7a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7a20_1) == 40, "");

// 0x1403d7a20 class_141b795f8__vf1 (25 bytes)
// likely: the result (heuristic)
double class_141b795f8__vf1(struct class_141b795f8 *this, struct s_1403d7a20_1 *a2)
{
    uint64_t v1;

    *(uint128_u *)a2 = *(uint128_u *)this;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 16);
    v1 = this->f0x20_64;
    a2->f0x20_64 = v1;
    return as_f64(v1);
}
