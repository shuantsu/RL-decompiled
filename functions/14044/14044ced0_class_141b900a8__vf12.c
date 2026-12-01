/* class_141b900a8::vf12 @ 0x14044ced0
 * name: class_141b900a8::vf12 (vtable); C name class_141b900a8__vf12
 * 203 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044cf10 sub_140439070
 *   0x14044cf1d sub_1417096b8
 *   0x14044cf64 sub_140324c10
 *   0x14044cf78 sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 12 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x31c_32, f0x330_64 */

struct s_140439070_0; /* likely: accessed elsewhere (types.h) */

// 0x14044ced0 class_141b900a8__vf12 (203 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf12(struct class_141b900a8 *this)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    struct s_140439070_0 *v3;
    uint32_t v5;

    if ((int32_t)this->f0x318_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x310_64 + v1 + 8);
            if (v3 != NULL) {
                sub_140439070(v3);
                sub_14038f780();
            }
            v4 = v2 + 1;
            v1 = v1 + 16;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x318_32);
    }
    v5 = this->f0x31c_32;
    this->f0x318_32 = 0;
    if (v5 != 0) {
        this->f0x31c_32 = 0;
        v6 = this->f0x310_64;
        if (v6 != 0) {
            this->f0x310_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    sub_14038f780();
    this->f0x330_64 = 0;
    sub_1403aa140(this); return;
}
