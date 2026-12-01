/* class_141f3e9e0::vf1 @ 0x1410ce0c0
 * name: class_141f3e9e0::vf1 (vtable); C name class_141f3e9e0__vf1
 * 90 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce0df (indirect)
 *   0x1410ce0f1 (indirect)
 *   0x1410ce0fc (indirect)
 *   0x1410ce107 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e9e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3e9e0 vtable_141f3e9e0 [code]
 * interface:
 *   signature: i32@rax class_141f3e9e0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x1410ce0c0 class_141f3e9e0__vf1 (90 bytes)
// likely: the result (heuristic)
int32_t class_141f3e9e0__vf1(struct class_141f3e9e0 *this, void *a2)
{
    uint64_t v1, v2;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
    }
    v2 = this->f0x40_64;
    if (v2 != 0) {
        VCALL(a2, 2)(a2, v2) /* likely */;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
