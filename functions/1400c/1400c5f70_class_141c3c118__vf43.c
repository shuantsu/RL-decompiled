/* class_141c3c118::vf43 @ 0x1400c5f70
 * name: class_141c3c118::vf43 (vtable); C name class_141c3c118__vf43
 * 42 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c5f8d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 43, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 43 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 43 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf44 at 0x14008bf81, through class_141c3c118::vf43
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1400c5f70 class_141c3c118__vf43 (42 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf43(struct class_141c3c118 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0x18_64 = a2;
    return;
}
