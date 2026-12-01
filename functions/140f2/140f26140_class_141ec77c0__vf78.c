/* class_141ec77c0::vf78 @ 0x140f26140
 * name: class_141ec77c0::vf78 (vtable); C name class_141ec77c0__vf78
 * 33 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c9b858::vf78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ec77c0 (slot 78, overrides class_141c9b858::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141ec77c0 vtable_141ec77c0 [code]
 * interface:
 *   signature: i32@rax class_141ec77c0__vf78(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec77c0; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x1b0_32 */

// 0x140f26140 class_141ec77c0__vf78 (33 bytes)
// likely: the result (heuristic)
int32_t class_141ec77c0__vf78(struct class_141ec77c0 *this)
{
    this->f0x1a8_64 = *(uint64_u *)&g_1423e7980;
    this->f0x1b0_32 = *(uint32_u *)&g_1423e7988;
    return class_141c9b858__vf78((struct class_141c9b858 *)this);
}
