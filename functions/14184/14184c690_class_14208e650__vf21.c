/* class_14208e650::vf21 @ 0x14184c690
 * name: class_14208e650::vf21 (vtable); C name class_14208e650__vf21
 * 47 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184c6a2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208e650 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x14208e650 vtable_14208e650 [code]
 * interface:
 *   signature: i64@rax class_14208e650__vf21(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208e650; /* likely: a class, its layout is in types.h */

// 0x14184c690 class_14208e650__vf21 (47 bytes)
// likely: the result (heuristic)
uint64_t class_14208e650__vf21(struct class_14208e650 *this, uint32_t a2)
{
    return a2 == (uint32_t)this->vt->vf20__purecall(this) /* likely */ ? (uint64_t)this : 0;
}
