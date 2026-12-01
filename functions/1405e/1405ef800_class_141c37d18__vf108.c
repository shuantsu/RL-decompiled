/* class_141c37d18::vf108 @ 0x1405ef800
 * name: class_141c37d18::vf108 (vtable); C name class_141c37d18__vf108
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ef810 sub_1403c4d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c37d18 (slot 108, overrides sub_1404dbad0) [likely]
 * vtable slots:
 *   slot 108 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: i64@rax class_141c37d18__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37d18; /* likely: a class, its layout is in types.h */

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x1405ef800 class_141c37d18__vf108 (30 bytes)
// likely: the result (heuristic)
struct s_1403c4d50_1 *class_141c37d18__vf108(struct class_141c37d18 *this, struct s_1403c4d50_1 *a2)
{
    sub_1403c4d50((void *)this + 368, a2);
    return a2;
}
