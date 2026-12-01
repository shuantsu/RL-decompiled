/* sub_1405b0510 @ 0x1405b0510
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 51, class_141c3c318 slot 51, class_14200cf98 slot 49, class_14200d570 slot 11, class_14200f608 slot 5, class_142012cc8 slot 11, class_142012f08 slot 11, class_14203b178 slot 20, … (13 in all)
 * vtable slots:
 *   slot 51 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 51 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 49 of 0x14200cf98 vtable_14200cf98 [code]
 *   slot 11 of 0x14200d570 vtable_14200d570 [code]
 *   slot 5 of 0x14200f608 vtable_14200f608 [code]
 *   slot 11 of 0x142012cc8 vtable_142012cc8 [code]
 *   slot 11 of 0x142012f08 vtable_142012f08 [code]
 *   slot 20 of 0x14203b178 vtable_14203b178 [code]
 *   slot 54 of 0x1420533e0 vtable_1420533e0 [code]
 *   slot 12 of 0x142055090 vtable_142055090 [code]
 *   slot 2 of 0x142093ef8 vtable_142093ef8 [code]
 *   slot 2 of 0x1420a18b8 vtable_1420a18b8 [code]
 *   slot 2 of 0x1420a1978 vtable_1420a1978 [code]
 * interface:
 *   signature: i64@rax sub_1405b0510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bebce, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bebf6, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bec08, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bec30, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bec50, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bec72, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415bec8c, through class_14203b178::vf20
 * virtual caller (likely): class_14203b178::vf11 at 0x1415beca9, through class_14203b178::vf20
 * virtual callers: 3 more (xrefs --function)
 */
struct s_1405b0510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0510_0) == 72, "");

// 0x1405b0510 sub_1405b0510 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1405b0510(struct s_1405b0510_0 *a1)
{
    return a1->f0x40_64;
}
