/* class_14200e958::vf24 @ 0x1413a43e0
 * name: class_14200e958::vf24 (vtable); C name class_14200e958__vf24
 * 48 bytes, 5 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a43fc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e958 (slot 24, overrides sub_140cf6050) [likely]
 * vtable slots:
 *   slot 24 of 0x14200e958 vtable_14200e958 [code]
 * interface:
 *   signature: void class_14200e958__vf24(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

// 0x1413a43e0 class_14200e958__vf24 (48 bytes)
// likely: that there is no result (heuristic)
void class_14200e958__vf24(struct class_14200e958 *this, uint32_t a2)
{
    void *v1;

    if (a2 == 1) {
        v1 = (void *)this->f0xb8_64;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1) /* likely */;
        }
        this->f0xb8_64 = 0;
    }
    return;
}
