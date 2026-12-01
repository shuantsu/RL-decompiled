/* class_141cbd888::vf99 @ 0x14085c170
 * name: class_141cbd888::vf99 (vtable); C name class_141cbd888__vf99
 * 135 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085c19b sub_140853a60
 *   0x14085c1e6 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cbdbe8 u"Delay"
 * class: class_141cbd888 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbd888 vtable_141cbd888 [code]
 * interface:
 *   signature: void class_141cbd888__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbd888; /* likely: a class, its layout is in types.h; fields used here: f0x17c_32, f0x180_32, f0x184_32 */

// 0x14085c170 class_141cbd888__vf99 (135 bytes)
// likely: that there is no result (heuristic)
void class_141cbd888__vf99(struct class_141cbd888 *this)
{
    void *v1, *v4;
    int32_t v2;
    float v3, v6;
    uint64_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    this->f0x17c_32 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140853a60(this, &local_18, u"Delay");
    this->f0x180_32 = 0;
    v1 = (void *)local_18;
    v2 = *(uint32_u *)local_10;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = v1;
        v3 = 0.0f;
        v5 = (uint32_t)v2;
        do {
            v6 = v3 + *(float_u *)*(uint64_u *)v4;
            v3 = v6;
            this->f0x180_f32 = v6;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    this->f0x184_32 = as_u32(v3);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
