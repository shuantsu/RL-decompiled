/* class_141b900a8::vf9 @ 0x140441390
 * name: class_141b900a8::vf9 (vtable); C name class_141b900a8__vf9
 * 229 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404413a5 sub_1405d5630
 *   0x1404413dd sub_14044c6d0
 *   0x140441422 sub_140324c10
 *   0x140441440 sub_14038f5c0
 *   0x140441461 sub_14054aae0
 * tail calls:
 *   sub_14044cff0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 9, overrides sub_1405d5630; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 9 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x31c_32, f0x330_64 */

struct s_14044c6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140441390 class_141b900a8__vf9 (229 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf9(struct class_141b900a8 *this)
{
    uint64_t v1, v3, v6;
    int32_t v2, v5;
    struct s_14044c6d0_0 *v4;
    void *v7;

    sub_1405d5630(this);
    if ((int32_t)this->f0x318_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x310_64 + v1 + 8;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                sub_14044c6d0(v4);
                *(uint64_u *)v3 = 0;
            }
            v5 = v2 + 1;
            v1 = v1 + 16;
            v2 = v5;
        } while (v2 < (int32_t)this->f0x318_32);
    }
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != 0) {
        this->f0x31c_32 = 0;
        v6 = this->f0x310_64;
        if (v6 != 0) {
            this->f0x310_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (void *)this->f0x330_64;
    if (v7 != NULL) {
        sub_14054aae0(v7);
        sub_14044cff0(this); return;
    }
    v7 = (void *)sub_14038f5c0(4) /* likely */;
    if (v7 != NULL) {
        *(uint32_u *)v7 = 0;
    }
    this->f0x330_64 = (uint64_t)v7;
    sub_14054aae0(v7);
    sub_14044cff0(this); return;
}
