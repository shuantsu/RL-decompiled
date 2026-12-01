/* class_141f42120::vf1 @ 0x14111cf60
 * name: class_141f42120::vf1 (vtable); C name class_141f42120__vf1
 * 102 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111cf85 (indirect)
 *   0x14111cf98 (indirect)
 *   0x14111cfa3 (indirect)
 *   0x14111cfae (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f42120 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f42120 vtable_141f42120 [code]
 * interface:
 *   signature: i32@rax class_141f42120__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x40_64 */

// 0x14111cf60 class_141f42120__vf1 (102 bytes)
// likely: the result (heuristic)
int32_t class_141f42120__vf1(struct class_141f42120 *this, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
    }
    v3 = this->f0x40_64;
    if (v3 != 0) {
        v4 = (void *)this->f0x10_64;
        VCALL(v4, 2)(v4, v3) /* likely */;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
