/* class_142012b48::vf8 @ 0x1413fa430
 * name: class_142012b48::vf8 (vtable); C name class_142012b48__vf8
 * 49 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa452 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142012b48 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x142012b48 vtable_142012b48 [code]
 * interface:
 *   signature: i64@rax class_142012b48__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012b48; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x1413fa430 class_142012b48__vf8 (49 bytes)
// likely: the result (heuristic)
uint64_t class_142012b48__vf8(struct class_142012b48 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    return VCALL(v1, 3)(v1, this->f0x10_32, a2, a3, a4) /* likely */;
}
