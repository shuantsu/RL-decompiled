/* class_141e6ef18::vf107 @ 0x140e5ce00
 * name: class_141e6ef18::vf107 (vtable); C name class_141e6ef18__vf107
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ce13 sub_140e3ab80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e6ef18 (slot 107, overrides class_141d35478::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141e6ef18__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d35478::vf78 at 0x140aca885, through class_141d35478::vf107
 */
struct class_141e6ef18; /* likely: a class, its layout is in types.h */

struct s_140e3ab80_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5ce00 class_141e6ef18__vf107 (33 bytes)
// likely: that there is no result (heuristic)
void class_141e6ef18__vf107(struct class_141e6ef18 *this, void *a2, struct s_140e3ab80_0 *a3)
{
    *(uint64_u *)a2 = sub_140e3ab80(a3, (void *)this + 148);
    return;
}
