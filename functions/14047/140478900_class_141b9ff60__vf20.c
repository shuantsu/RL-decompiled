/* class_141b9ff60::vf20 @ 0x140478900
 * name: class_141b9ff60::vf20 (vtable); C name class_141b9ff60__vf20
 * 33 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9ff60 (slot 20, overrides class_141be4af0::vf20) [likely]
 * vtable slots:
 *   slot 20 of 0x141b9ff60 vtable_141b9ff60 [code]
 * interface:
 *   signature: i32@rax class_141b9ff60__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9ff60; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_32 */

struct s_140478900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478900_1) == 12, "");

// 0x140478900 class_141b9ff60__vf20 (33 bytes)
// likely: the result (heuristic)
int32_t class_141b9ff60__vf20(struct class_141b9ff60 *this, struct s_140478900_1 *a2, void *a3)
{
    uint32_t v1;

    a2->f0x0_64 = this->f0x170_64;
    v1 = this->f0x178_32;
    a2->f0x8_32 = v1;
    *(uint128_u *)a3 = *(uint128_u *)((void *)this + 384);
    return v1;
}
