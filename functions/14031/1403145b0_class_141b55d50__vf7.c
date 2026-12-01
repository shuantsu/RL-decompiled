/* class_141b55d50::vf7 @ 0x1403145b0
 * name: class_141b55d50::vf7 (vtable); C name class_141b55d50__vf7
 * 56 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403145c3 sub_14031b450
 *   0x1403145d7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55d50 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141b55d50 vtable_141b55d50 [code]
 * interface:
 *   signature: i64@rax class_141b55d50__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55d50; /* likely: a class, its layout is in types.h */

struct s_14031b450_1; /* likely: accessed elsewhere (types.h) */

// 0x1403145b0 class_141b55d50__vf7 (56 bytes)
// likely: the result (heuristic)
struct class_141b55d50 *class_141b55d50__vf7(struct class_141b55d50 *this, void *a2)
{
    sub_14031b450(this, *(uint64_u *)a2);
    this->vt->vf1_DumpTempAllocsToFile(this, a2, 8) /* likely */;
    return this;
}
