/* class_142094e80::vf52 @ 0x1418815c0
 * name: class_142094e80::vf52 (vtable); C name class_142094e80__vf52
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418815d0 sub_1417bd9d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 52, overrides _purecall) [likely]
 * vtable slots:
 *   slot 52 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: void class_142094e80__vf52(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418815c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418815c0_1) == 28, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x1418815c0 class_142094e80__vf52 (41 bytes)
// likely: that there is no result (heuristic)
void class_142094e80__vf52(struct class_142094e80 *this, struct s_1418815c0_1 *a2)
{
    sub_1417bd9d0(this, a2);
    a2->f0x18_32 = this->f0x1d8_32;
    return;
}
