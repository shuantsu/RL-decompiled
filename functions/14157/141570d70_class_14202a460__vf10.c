/* class_14202a460::vf10 @ 0x141570d70
 * name: class_14202a460::vf10 (vtable); C name class_14202a460__vf10
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14202a460 (slot 10, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 10 of 0x14202a460 vtable_14202a460 [code]
 * interface:
 *   signature: i64@rax class_14202a460__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a460; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x141570d70 class_14202a460__vf10 (14 bytes)
// likely: the result (heuristic)
uint64_t class_14202a460__vf10(struct class_14202a460 *this)
{
    void *v1;

    v1 = (void *)this->f0xc8_64;
    return VCALL(v1, 10)(v1) /* likely */;
}
