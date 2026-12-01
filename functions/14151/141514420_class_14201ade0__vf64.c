/* class_14201ade0::vf64 @ 0x141514420
 * name: class_14201ade0::vf64 (vtable); C name class_14201ade0__vf64
 * 21 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201ade0 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 64 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i64@rax class_14201ade0__vf64(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ade0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x141514420 class_14201ade0__vf64 (21 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t class_14201ade0__vf64(struct class_14201ade0 *this, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 6)(v1, a2, (uint8_t)a3 & 1, this) /* likely */;
}
