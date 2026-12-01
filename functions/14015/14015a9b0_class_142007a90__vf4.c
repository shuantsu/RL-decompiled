/* class_142007a90::vf4 @ 0x14015a9b0
 * name: class_142007a90::vf4 (vtable); C name class_142007a90__vf4
 * 135 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015a9ea sub_140090220
 *   0x14015a9f8 sub_14015aa40
 *   0x14015aa1c sub_140090220
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142007a90 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: void class_142007a90__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x48_64, f0x50_64 */

// 0x14015a9b0 class_142007a90__vf4 (135 bytes)
// likely: that there is no result (heuristic)
void class_142007a90__vf4(struct class_142007a90 *this, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = this->f0x48_64;
    v2 = this->f0x18_64 - v1;
    while (a3 > v2) {
        sub_140090220(v1 + this->f0x20_64, a2, v2);
        a2 = a2 + v2;
        a3 = a3 - v2;
        sub_14015aa40(this);
        v1 = this->f0x48_64;
        v2 = this->f0x18_64 - v1;
    }
    if (a3 != 0) {
        sub_140090220(v1 + this->f0x20_64, a2, a3);
        this->f0x48_64 = this->f0x48_64 + a3;
        this->f0x50_64 = this->f0x18_64;
    }
    return;
}
