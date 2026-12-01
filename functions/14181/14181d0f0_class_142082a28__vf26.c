/* class_142082a28::vf26 @ 0x14181d0f0
 * name: class_142082a28::vf26 (vtable); C name class_142082a28__vf26
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181d107 sub_1417d6030
 *   0x14181d10f sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142082a28 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181d0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d0f0_1) == 160, "");

struct class_142082a28; /* likely: a class, its layout is in types.h */

// 0x14181d0f0 class_142082a28__vf26 (54 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf26(struct class_142082a28 *this, struct s_14181d0f0_1 *a2)
{
    sub_1417d6030(a2, (void *)this + 40);
    a2->f0x98_64 = sub_1417a7750(this);
    return;
}
