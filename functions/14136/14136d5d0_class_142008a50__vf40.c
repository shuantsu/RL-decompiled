/* class_142008a50::vf40 @ 0x14136d5d0
 * name: class_142008a50::vf40 (vtable); C name class_142008a50__vf40
 * 166 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136d62e sub_14136d990
 *   0x14136d666 sub_14136e4d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 40, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 40 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 40 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x228_64, f0x230_64, f0x238_64 */

// 0x14136d5d0 class_142008a50__vf40 (166 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf40(struct class_142008a50 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6;

    if ((this->f0x10_8 & 8) == 0) {
        return;
    }
    v1 = this->f0x230_64;
    v2 = v1 + 1;
    if (v2 >= this->f0x230_64) {
        if (v2 > this->f0x238_64) {
            v3 = (v2 >> 2) + v2;
            sub_14136d990((void *)this + 552, (void *)this + 552, v3);
        }
    } else if (v2 < this->f0x238_64 >> 1) {
        v4 = v2;
        sub_14136d990((void *)this + 552, (void *)this + 552, v4);
    }
    v5 = (void *)this->f0x228_64;
    this->f0x230_64 = v2;
    v6 = v5 + (v1 << 2);
    if (v6 != NULL) {
        *(uint32_u *)v6 = a2;
    }
    sub_14136e4d0(this, a2, 0, (uint8_t)(this->f0x10_32 >> 4) & 1);
    return;
}
