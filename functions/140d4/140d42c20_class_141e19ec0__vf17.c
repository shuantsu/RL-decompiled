/* class_141e19ec0::vf17 @ 0x140d42c20
 * name: class_141e19ec0::vf17 (vtable); C name class_141e19ec0__vf17
 * 67 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d42c3c (indirect)
 * tail calls:
 *   virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i64@rax class_141e19ec0__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x140d42c20 class_141e19ec0__vf17 (67 bytes)
// likely: the result (heuristic)
uint64_t class_141e19ec0__vf17(struct class_141e19ec0 *this, uint64_t a2)
{
    if ((uint32_t)a2 != 0 || this->f0x8_32 != (uint32_t)a2) {
        return 0x80004005;
    }
    this->vt->vf1__purecall(this, a2) /* likely */;
    return AK__WriteBytesCount__Bytes();
}
