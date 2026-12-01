/* class_141f1c4b0::vf4 @ 0x141029de0
 * name: class_141f1c4b0::vf4 (vtable); C name class_141f1c4b0__vf4
 * 105 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029dfc sub_14100f180
 *   0x141029e0d sub_14104e5f0
 *   0x141029e21 sub_14102d800
 * tail calls:
 *   sub_140fe0ae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c4b0 (slot 4, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 4 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 *   slot 4 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 4 of 0x141f1f458 vtable_141f1f458 [code]
 *   slot 4 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x270_64, f0x2fc_8 */

struct s_140fe0ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x141029de0 class_141f1c4b0__vf4 (105 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf4(struct class_141f1c4b0 *this)
{
    void *v1;
    struct s_140fe0ae0_1 *v2;

    if ((this->f0x2fc_8 & 0x50) != 64) {
        return;
    }
    sub_14100f180((void *)this + 24, 0);
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14104e5f0(v1);
    }
    this->f0x2fc_8 = this->f0x2fc_8 & 0xbf;
    sub_14102d800(3, this);
    v2 = (struct s_140fe0ae0_1 *)this->f0x270_64;
    if (v2 != NULL) {
        sub_140fe0ae0(__noarg, v2); return;
    }
    return;
}
