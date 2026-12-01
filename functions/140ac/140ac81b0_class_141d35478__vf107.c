/* class_141d35478::vf107 @ 0x140ac81b0
 * name: class_141d35478::vf107 (vtable); C name class_141d35478__vf107
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac81c3 sub_140b27030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d35478 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d35478 vtable_141d35478 [code]
 * interface:
 *   signature: void class_141d35478__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d35478::vf78 at 0x140aca885, through class_141d35478::vf107
 */
struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x94_64 */

struct s_140b27030_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac81b0 class_141d35478__vf107 (33 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf107(struct class_141d35478 *this, void *a2, struct s_140b27030_0 *a3)
{
    *(uint64_u *)a2 = sub_140b27030(a3, this->f0x94_64);
    return;
}
