/* class_141e7b2b8::vf0 @ 0x140e69b50
 * name: class_141e7b2b8::vf0 (vtable); C name class_141e7b2b8__vf0
 * 40 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e69b59 class_141e5e920::vf0
 * tail calls:
 *   sub_140e68ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7b2b8 (slot 0, overrides class_141e5e920::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141e7b2b8 vtable_141e7b2b8 [code]
 * interface:
 *   signature: i64@rax class_141e7b2b8__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140e69b50 class_141e7b2b8__vf0 (40 bytes)
// likely: the result (heuristic)
uint64_t class_141e7b2b8__vf0(struct class_141e7b2b8 *this)
{
    uint64_t v1;

    v1 = class_141e5e920__vf0((struct class_141e5e920 *)this);
    if (this->f0x18_64 == 0) {
        return v1;
    }
    return sub_140e68ca0(this);
}
