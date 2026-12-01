/* class_141eb91f0::vf8 @ 0x140f28cd0
 * name: class_141eb91f0::vf8 (vtable); C name class_141eb91f0__vf8
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28cd9 sub_1403b2430
 *   0x140f28d0b sub_140ea73c0
 *   0x140f28d2d sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb91f0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141eb91f0 vtable_141eb91f0 [code]
 * interface:
 *   signature: i64@rax class_141eb91f0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb91f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_64, f0x90_32, f0x94_32, f0xa8_32 */

// 0x140f28cd0 class_141eb91f0__vf8 (107 bytes)
// likely: the result (heuristic)
uint64_t class_141eb91f0__vf8(struct class_141eb91f0 *this)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;

    sub_1403b2430(this);
    v1 = this->f0xa8_32;
    if (((uint8_t)v1 & 1) != 0) {
        return v1;
    }
    v2 = v1 | 1;
    v3 = this->f0x80_32;
    this->f0xa8_32 = v2;
    if (v3 != 0) {
        return v2;
    }
    if ((int32_t)this->f0x90_32 < 1) {
        v4 = v2;
    } else {
        sub_140ea73c0((void *)this + 120, (void *)this + 136);
        this->f0x90_32 = 0;
        if (this->f0x94_32 == 0) {
            v4 = 0;
        } else {
            this->f0x94_32 = 0;
            v5 = this->f0x88_64;
            if (v5 == 0) {
                v4 = 0;
            } else {
                v4 = sub_140324c10(v5, 0, 8) /* likely */;
                this->f0x88_64 = v4;
            }
        }
    }
    return v4;
}
