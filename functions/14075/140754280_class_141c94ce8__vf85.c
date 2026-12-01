/* class_141c94ce8::vf85 @ 0x140754280
 * name: class_141c94ce8::vf85 (vtable); C name class_141c94ce8__vf85
 * 16 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c076c0::vf85
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c94ce8 (slot 85, overrides class_141c076c0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141c94ce8 vtable_141c94ce8 [code]
 * interface:
 *   signature: i32@rax class_141c94ce8__vf85(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf86 at 0x14058b0bb, through class_141c076c0::vf85 (vf85_Bytes)
 * virtual caller (likely): class_141c076c0::vf93 at 0x14058e18d, through class_141c076c0::vf85 (vf85_Bytes)
 */
struct class_141c94ce8; /* likely: a class, its layout is in types.h; fields used here: f0x280_8 */

// 0x140754280 class_141c94ce8__vf85 (16 bytes)
// likely: the result (heuristic)
int32_t class_141c94ce8__vf85(struct class_141c94ce8 *this)
{
    if ((this->f0x280_8 & 2) != 0) {
        return class_141c076c0__vf85((struct class_141c076c0 *)this);
    }
    return 0;
}
