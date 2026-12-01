/* class_1420a2fe8::vf3 @ 0x1418eb8a0
 * name: class_1420a2fe8::vf3 (vtable); C name class_1420a2fe8__vf3
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eb8b1 sub_1418e9a30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2fe8 (slot 3, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a09d0 vtable_1420a09d0 [code]
 *   slot 3 of 0x1420a2fe8 vtable_1420a2fe8 [code]
 * interface:
 *   signature: i8@rax class_1420a2fe8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2fe8; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32 */

struct s_1418e9a30_1; /* likely: accessed elsewhere (types.h) */

// 0x1418eb8a0 class_1420a2fe8__vf3 (29 bytes)
// likely: the result (heuristic)
int8_t class_1420a2fe8__vf3(struct class_1420a2fe8 *this, struct s_1418e9a30_1 *a2)
{
    this->f0x2c_32 = this->f0x2c_32 + 1;
    sub_1418e9a30((void *)this + 8, a2, 0, 0) /* likely */;
    return 1;
}
