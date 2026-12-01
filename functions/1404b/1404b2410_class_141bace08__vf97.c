/* class_141bace08::vf97 @ 0x1404b2410
 * name: class_141bace08::vf97 (vtable); C name class_141bace08__vf97
 * 63 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b2428 class_141b852b0::vf97
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bace08 (slot 97, overrides class_141b852b0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i32@rax class_141bace08__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x318_32 */

// 0x1404b2410 class_141bace08__vf97 (63 bytes)
// likely: the result (heuristic)
int32_t class_141bace08__vf97(struct class_141bace08 *this, void *a2, void *a3)
{
    uint32_t v1, v2;

    class_141b852b0__vf97((struct class_141b852b0 *)this, a2, a3);
    v1 = this->f0x318_32;
    v2 = v1 * *(uint32_u *)a2;
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v1 * *(uint32_u *)a3;
    return v2;
}
