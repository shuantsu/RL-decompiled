/* class_141f1fdd0::vf7 @ 0x141063290
 * name: class_141f1fdd0::vf7 (vtable); C name class_141f1fdd0__vf7
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410632aa sub_140fa69c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * class: class_141f1fdd0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 * interface:
 *   signature: i32@rax class_141f1fdd0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fdd0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32 */

struct s_140fa69c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141063290 class_141f1fdd0__vf7 (41 bytes)
// likely: the result (heuristic)
int32_t class_141f1fdd0__vf7(struct class_141f1fdd0 *this)
{
    sub_140fa69c0(*(uint64_u *)&g_142517c38, this->f0x38_32, this->f0x3c_32, 0, 0);
    return 1;
}
