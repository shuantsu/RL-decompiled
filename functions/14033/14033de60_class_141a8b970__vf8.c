/* class_141a8b970::vf8 @ 0x14033de60
 * name: class_141a8b970::vf8 (vtable); C name class_141a8b970__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033de69 sub_1403b2430
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8b970 (slot 8, overrides sub_1403b2430; also inherited by 25 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 8 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 8 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 8 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 8 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 8 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 8 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 8 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 8 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 8 of 0x141b5e618 vtable_141b5e618 [code]
 *   slot 8 of 0x141b5eb68 vtable_141b5eb68 [code]
 *   slot 8 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 8 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 8 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 8 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 8 of 0x141b76d38 vtable_141b76d38 [code]
 * interface:
 *   signature: i64@rax class_141a8b970__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b970; /* likely: a class, its layout is in types.h */

// 0x14033de60 class_141a8b970__vf8 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141a8b970__vf8(struct class_141a8b970 *this)
{
    sub_1403b2430(this);
    return this->vt->vf80_DumpTempAllocsToFile(this) /* likely */;
}
