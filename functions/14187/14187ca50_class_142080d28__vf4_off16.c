/* class_142080d28::vf4_off16 @ 0x14187ca50
 * name: class_142080d28::vf4_off16 (vtable); C name class_142080d28__vf4_off16
 * 118 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ca5d sub_14187d790
 *   0x14187ca6f sub_14187d790
 *   0x14187ca7b sub_141863480
 *   0x14187caaa sub_1418634f0
 * tail calls:
 *   sub_141874bd0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080d28 (slot 4 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 4 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void class_142080d28__vf4_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x6c_8 */

// 0x14187ca50 class_142080d28__vf4_off16 (118 bytes)
// likely: that there is no result (heuristic)
void class_142080d28__vf4_off16(struct class_142080c40 *this)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (void *)this - 16;
    if ((uint8_t)sub_14187d790(v1) == 0) {
        v2 = this->f0x60_32;
        if (v2 != 0) {
            if ((this->f0x6c_8 & 4) == 0) {
                sub_1418634f0(v2);
                this->f0x6c_8 = this->f0x6c_8 | 4;
            }
        }
        sub_141874bd0(v1); return;
    }
    if (this->f0x60_32 == 0) {
        this->f0x6c_8 = this->f0x6c_8 | 4;
        return;
    }
    if ((uint8_t)sub_14187d790(v1) != 0) {
        sub_141863480(this->f0x60_32);
        v3 = this->f0x6c_8;
        if ((v3 & 4) == 0) {
            return;
        }
        this->f0x6c_8 = v3 & 0xfb;
        return;
    }
    this->f0x6c_8 = this->f0x6c_8 | 4;
    return;
}
