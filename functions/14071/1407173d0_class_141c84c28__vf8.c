/* class_141c84c28::vf8 @ 0x1407173d0
 * name: class_141c84c28::vf8 (vtable); C name class_141c84c28__vf8
 * 76 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407173d9 sub_1403b2430
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c84c28 (slot 8, overrides sub_1403b2430; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 8 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: void class_141c84c28__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

// 0x1407173d0 class_141c84c28__vf8 (76 bytes)
// likely: that there is no result (heuristic)
void class_141c84c28__vf8(struct class_141c84c28 *this)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    sub_1403b2430(this);
    if ((int32_t)this->f0x108_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + this->f0x100_64 + 20;
        if (0.001f > *(float_u *)v3) {
            *(uint32_u *)v3 = 0x3f800000;
        }
        v4 = v2 + 1;
        v1 = v1 + 28;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x108_32);
    return;
}
