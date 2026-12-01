/* class_141c84c28::vf87 @ 0x14071ae80
 * name: class_141c84c28::vf87 (vtable); C name class_141c84c28__vf87
 * 169 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071aece memmove (import)
 *   0x14071aeeb sub_1402d7bd0
 *   0x14071af17 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c84c28 (slot 87, overrides class_141c84828::vf87; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 87 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: void class_141c84c28__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32 */

// 0x14071ae80 class_141c84c28__vf87 (169 bytes)
// likely: that there is no result (heuristic)
void class_141c84c28__vf87(struct class_141c84c28 *this, int32_t a2)
{
    int32_t v1, v2, v4;
    uint64_t v3, v5;

    if (a2 < 0) {
        return;
    }
    v1 = this->f0x108_32;
    if (a2 >= v1) {
        return;
    }
    v2 = ~a2 + v1;
    if (v2 != 0) {
        v3 = this->f0x100_64;
        memmove((int64_t)a2 * 28 + v3, (int64_t)(a2 + 1) * 28 + v3, (int64_t)v2 * 28, v3) /* likely */;
    }
    this->f0x108_32 = this->f0x108_32 - 1;
    v4 = (uint32_t)sub_1402d7bd0(this->f0x108_32, this->f0x10c_32, 28);
    if ((uint32_t)v4 != this->f0x10c_32) {
        this->f0x10c_32 = v4;
        v5 = this->f0x100_64;
        if (v5 != 0 || v4 >= 1) {
            this->f0x100_64 = sub_140324c10(v5, (uint32_t)(v4 * 28), 8) /* likely */;
        }
    }
    return;
}
