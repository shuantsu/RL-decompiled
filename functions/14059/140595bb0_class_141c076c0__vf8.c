/* class_141c076c0::vf8 @ 0x140595bb0
 * name: class_141c076c0::vf8 (vtable); C name class_141c076c0__vf8
 * 42 bytes, 3 blocks, 10 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   class_141c07340::vf8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c076c0 (slot 8, overrides class_141c07340::vf8; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 8 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 8 of 0x141cd6df0 vtable_141cd6df0 [code]
 * interface:
 *   signature: i64@rax class_141c076c0__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x158_32, f0x26c_32 */

// 0x140595bb0 class_141c076c0__vf8 (42 bytes)
// likely: the result (heuristic)
uint64_t class_141c076c0__vf8(struct class_141c076c0 *this)
{
    int32_t v1;

    if ((this->f0x10_64 & 0x800000000000) == 0) {
        v1 = this->f0x158_32 - 1;
        this->f0x26c_32 = v1 < 1 ? 0 : v1;
    }
    return class_141c07340__vf8((struct class_141c07340 *)this);
}
