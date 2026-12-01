/* class_141ce1ec0::vf111 @ 0x14090d600
 * name: class_141ce1ec0::vf111 (vtable); C name class_141ce1ec0__vf111
 * 154 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090d60d class_141b7eaa0::vf111
 *   0x14090d64f sub_1408d9cb0
 *   0x14090d679 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1ec0 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 111 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 111 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 111 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 111 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 111 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2a0_64, f0x2a8_32 */

struct s_1408d9cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14090d600 class_141ce1ec0__vf111 (154 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf111(struct class_141ce1ec0 *this)
{
    uint64_t v1, v3, v4;
    int32_t v2, v6;
    void *v5;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x2a8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + this->f0x2a0_64;
        v4 = *(uint64_u *)v3;
        if (v4 == 0 || *(uint64_u *)(v3 + 8) == 0) goto continue_b6;
        v5 = (void *)sub_1408d9cb0(this->f0x270_64, v4);
        if (v5 != NULL) {
            VCALL(v5, 94)(v5, *(uint64_u *)(v1 + this->f0x2a0_64 + 8) + 144) /* likely */;
        }
    continue_b6:
        v6 = v2 + 1;
        v1 = v1 + 16;
        v2 = v6;
    } while (v2 < (int32_t)this->f0x2a8_32);
    return;
}
