/* class_142007a90::vf10 @ 0x14015abb0
 * name: class_142007a90::vf10 (vtable); C name class_142007a90__vf10
 * 130 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015abdc sub_14015aa40
 *   0x14015ac10 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142007a90 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: void class_142007a90__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142007a90::vf9 at 0x14015ace9, through class_142007a90::vf10
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x50_64 */

// 0x14015abb0 class_142007a90__vf10 (130 bytes)
// likely: that there is no result (heuristic)
void class_142007a90__vf10(struct class_142007a90 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;

    if (a4 == 0) {
        return;
    }
    v1 = this->f0x50_64;
    for (;;) {
        v2 = this->f0x18_64;
        if (v1 == v2) {
            sub_14015aa40(this);
            v2 = this->f0x18_64;
            v1 = this->f0x50_64;
        }
        v3 = v2 - v1;
        v4 = a4 < v3 ? a4 : v3;
        VCALL(a2, 35)(a2, a3, v1 + this->f0x20_64, v4, 0, 1) /* likely */;
        v1 = this->f0x50_64 + v4;
        this->f0x50_64 = v1;
        if (a4 != v4) {
            a4 = a4 - v4;
        } else {
            break;
        }
    }
    return;
}
