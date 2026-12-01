/* class_142013fa0::vf6 @ 0x141411940
 * name: class_142013fa0::vf6 (vtable); C name class_142013fa0__vf6
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411958 sub_1414117d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142013fa0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142013fa0 vtable_142013fa0 [code]
 * interface:
 *   signature: void class_142013fa0__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414117d0_2; /* likely: accessed elsewhere (types.h) */

struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1414117d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141411940 class_142013fa0__vf6 (34 bytes)
// likely: that there is no result (heuristic)
void class_142013fa0__vf6(struct class_142013fa0 *this, struct s_1414117d0_2 *a2, uint8_t a3, uint64_t a4)
{
    sub_1414117d0(this->f0x28_64, this->f0x20_64, a2, a3, a4);
    return;
}
