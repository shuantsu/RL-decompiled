/* class_141c4f4e8::vf9 @ 0x14063fdd0
 * name: class_141c4f4e8::vf9 (vtable); C name class_141c4f4e8__vf9
 * 44 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063fddc (indirect)
 *   0x14063fdec sub_1406462d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4f4e8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 * interface:
 *   signature: i64@rax class_141c4f4e8__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h */

// 0x14063fdd0 class_141c4f4e8__vf9 (44 bytes)
// likely: the result (heuristic)
uint64_t class_141c4f4e8__vf9(struct class_141c4f4e8 *this)
{
    uint64_t v1;

    v1 = this->vt->vf10(this) /* likely */;
    if ((uint32_t)v1 != 0) {
        sub_1406462d0(this);
        return 1;
    }
    return v1;
}
