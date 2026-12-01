/* class_141b51998::vf22 @ 0x1403028c0
 * name: class_141b51998::vf22 (vtable); C name class_141b51998__vf22
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403028d5 CloseHandle (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b51998 (slot 22, overrides sub_1402d5d60) [likely]
 * vtable slots:
 *   slot 22 of 0x141b51998 vtable_141b51998 [code]
 * interface:
 *   signature: i8@rax class_141b51998__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51998; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64 */

// 0x1403028c0 class_141b51998__vf22 (48 bytes)
// likely: the result (heuristic)
int8_t class_141b51998__vf22(struct class_141b51998 *this)
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->f0x90_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    v2 = this->f0x3c_32;
    this->f0x90_64 = 0;
    return v2 == 0;
}
