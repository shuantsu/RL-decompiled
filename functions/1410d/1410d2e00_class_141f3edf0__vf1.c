/* class_141f3edf0::vf1 @ 0x1410d2e00
 * name: class_141f3edf0::vf1 (vtable); C name class_141f3edf0__vf1
 * 85 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d2e27 (indirect)
 *   0x1410d2e37 (indirect)
 *   0x1410d2e42 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519d88 g_142519d88 read 8
 * class: class_141f3edf0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3edf0 vtable_141f3edf0 [code]
 * interface:
 *   signature: i32@rax class_141f3edf0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1410d2e00 class_141f3edf0__vf1 (85 bytes)
// likely: the result (heuristic)
int32_t class_141f3edf0__vf1(struct class_141f3edf0 *this, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_142519d88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, (void *)this + 40, this->f0x10_64) /* likely */;
    }
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        VCALL(a2, 2)(a2, this) /* likely */;
    }
    return 1;
}
