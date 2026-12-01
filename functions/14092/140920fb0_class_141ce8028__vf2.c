/* class_141ce8028::vf2 @ 0x140920fb0
 * name: class_141ce8028::vf2 (vtable); C name class_141ce8028__vf2
 * 95 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920ff5 sub_140921010
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8028 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void class_141ce8028__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x84_32, f0x88_64, f0x90_32 */

// 0x140920fb0 class_141ce8028__vf2 (95 bytes)
// likely: that there is no result (heuristic)
void class_141ce8028__vf2(struct class_141ce8028 *this)
{
    int32_t v1, v3;
    uint64_t v2;

    if ((int32_t)this->f0x90_32 >= 1) {
        v1 = 0;
        do {
            v2 = v1;
            sub_140921010(v2 * 352 + this->f0x88_64, 0, (v2 << 5) + this->f0x8_64, this->f0x84_32);
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < (int32_t)this->f0x90_32);
    }
    return;
}
