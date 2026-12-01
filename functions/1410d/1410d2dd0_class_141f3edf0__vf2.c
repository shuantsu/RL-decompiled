/* class_141f3edf0::vf2 @ 0x1410d2dd0
 * name: class_141f3edf0::vf2 (vtable); C name class_141f3edf0__vf2
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d2de5 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3edf0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3edf0 vtable_141f3edf0 [code]
 * interface:
 *   signature: i32@rax class_141f3edf0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

// 0x1410d2dd0 class_141f3edf0__vf2 (36 bytes)
// likely: the result (heuristic)
int32_t class_141f3edf0__vf2(struct class_141f3edf0 *this)
{
    memset(this->f0x38_64, 0, this->f0x40_32 * 48) /* likely */;
    return 1;
}
