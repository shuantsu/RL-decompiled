/* class_141e46070::vf82 @ 0x140dd2c00
 * name: class_141e46070::vf82 (vtable); C name class_141e46070__vf82
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140dd2b70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e46070 (slot 82, overrides class_141c73a80::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i32@rax class_141e46070__vf82(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd4f70_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd2c00 class_141e46070__vf82 (9 bytes)
// likely: the result (heuristic)
int32_t class_141e46070__vf82(struct class_141e46070 *this)
{
    return sub_140dd2b70(this->f0x60_64);
}
