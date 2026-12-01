/* class_142029dc8::vf5 @ 0x141570be0
 * name: class_142029dc8::vf5 (vtable); C name class_142029dc8__vf5
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570bf1 sub_141622880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029dc8 (slot 5, overrides sub_14163cd80) [likely]
 * vtable slots:
 *   slot 5 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: void class_142029dc8__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x141570be0 class_142029dc8__vf5 (27 bytes)
// likely: that there is no result (heuristic)
void class_142029dc8__vf5(struct class_142029dc8 *this, uint32_t a2, struct s_141622880_0 *a3)
{
    sub_141622880(a3, *(uint64_u *)(this->f0x58_64 + ((uint64_t)a2 << 3)));
    return;
}
