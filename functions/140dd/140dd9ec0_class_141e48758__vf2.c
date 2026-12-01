/* class_141e48758::vf2 @ 0x140dd9ec0
 * name: class_141e48758::vf2 (vtable); C name class_141e48758__vf2
 * 49 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9ee6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: void class_141e48758__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32 */

// 0x140dd9ec0 class_141e48758__vf2 (49 bytes)
// likely: that there is no result (heuristic)
void class_141e48758__vf2(struct class_141e48758 *this)
{
    uint32_t v1;

    v1 = this->f0x2c_32;
    this->f0x2c_32 = v1 - 1;
    if (v1 == 1 && this != NULL) {
        this->vt->vf14(this, 1) /* likely */;
    }
    return;
}
