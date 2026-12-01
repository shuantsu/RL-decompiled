/* class_141be9200::vf81 @ 0x14053b550
 * name: class_141be9200::vf81 (vtable); C name class_141be9200__vf81
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b55d sub_140337a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be9200 (slot 81, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 81 of 0x141be9200 vtable_141be9200 [code]
 *   slot 81 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 81 of 0x141bea520 vtable_141bea520 [code]
 *   slot 81 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 81 of 0x141bead78 vtable_141bead78 [code]
 *   slot 81 of 0x141beb040 vtable_141beb040 [code]
 *   slot 81 of 0x141bec3c0 vtable_141bec3c0 [code]
 * interface:
 *   signature: i64@rax class_141be9200__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be9200; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140337a40_1; /* likely: accessed elsewhere (types.h) */

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053b550 class_141be9200__vf81 (27 bytes)
// likely: the result (heuristic)
struct s_140337a40_1 *class_141be9200__vf81(struct class_141be9200 *this, struct s_140337a40_1 *a2)
{
    sub_140337a40(this->f0x50_64, a2);
    return a2;
}
