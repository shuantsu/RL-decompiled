/* class_141f24370::vf2 @ 0x1410ad3f0
 * name: class_141f24370::vf2 (vtable); C name class_141f24370__vf2
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad3fc sub_1410afda0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24370 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f24370 vtable_141f24370 [code]
 * interface:
 *   signature: i32@rax class_141f24370__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1410afda0_1; /* likely: accessed elsewhere (types.h) */

// 0x1410ad3f0 class_141f24370__vf2 (27 bytes)
// likely: the result (heuristic)
int32_t class_141f24370__vf2(struct class_141f24370 *this)
{
    sub_1410afda0((void *)this + 64, this->f0x8_64);
    return 1;
}
