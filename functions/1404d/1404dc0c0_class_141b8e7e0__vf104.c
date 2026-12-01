/* class_141b8e7e0::vf104 @ 0x1404dc0c0
 * name: class_141b8e7e0::vf104 (vtable); C name class_141b8e7e0__vf104
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dc0d1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 104, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 104 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 104 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf104(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf95 at 0x1404dc081, through class_141b8e7e0::vf104
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404dc0c0 class_141b8e7e0__vf104 (56 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf104(struct class_141b8e7e0 *this, int32_t a2)
{
    if (a2 != 2) {
        return *(uint64_u *)((void *)this + ((int64_t)a2 << 3) + 2032);
    }
    return *(uint64_u *)((void *)this + ((int64_t)(int32_t)this->vt->vf112(this) /* likely */ << 3) + 2032);
}
