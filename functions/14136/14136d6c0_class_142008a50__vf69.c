/* class_142008a50::vf69 @ 0x14136d6c0
 * name: class_142008a50::vf69 (vtable); C name class_142008a50__vf69
 * 121 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136d70d sub_14136d780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 69, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 69 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 69 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf69(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2d0_64 */

// 0x14136d6c0 class_142008a50__vf69 (121 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf69(struct class_142008a50 *this, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = this->f0x2c8_64 + 1;
    if (v1 >= this->f0x2c8_64) {
        if (v1 > this->f0x2d0_64) {
            v2 = (v1 >> 2) + v1;
            sub_14136d780((void *)this + 704, (void *)this + 704, v2);
        }
    } else if (v1 < this->f0x2d0_64 >> 1) {
        v3 = v1;
        sub_14136d780((void *)this + 704, (void *)this + 704, v3);
    }
    v4 = this->f0x2c0_64 - 8;
    this->f0x2c8_64 = v1;
    v5 = (void *)(v4 + (v1 << 3));
    if (v5 != NULL) {
        *(uint64_u *)v5 = a2;
    }
    return;
}
