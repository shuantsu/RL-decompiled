/* class_141f1b3d0::vf4 @ 0x14105dad0
 * name: class_141f1b3d0::vf4 (vtable); C name class_141f1b3d0__vf4
 * 169 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105dafa (indirect)
 *   0x14105db44 sub_141048ba0
 *   0x14105db66 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b3d0 (slot 4, overrides class_141f1b320::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 * interface:
 *   signature: void class_141f1b3d0__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x80_64, f0x8c_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xf0_8 */

// 0x14105dad0 class_141f1b3d0__vf4 (169 bytes)
// likely: that there is no result (heuristic)
void class_141f1b3d0__vf4(struct class_141f1b3d0 *this, uint32_t a2)
{
    void *v1, *v2;

    if (a2 != 2) {
        if (this->f0x80_64 != 0) {
            v1 = (void *)this->f0x8_64;
            VCALL(v1, 2)(v1) /* likely */;
        }
        this->f0x8c_64 = 43;
        this->f0x80_64 = 0;
        this->f0x98_64 = 0;
        this->f0xa0_32 = 0xffffffff;
        this->f0xa4_32 = 0x3f800000;
        this->f0xa8_32 = 0xffffffff;
        this->f0xac_32 = 1;
        sub_141048ba0((void *)this + 16);
        if (a2 == 0) {
            this->f0xf0_8 = a2;
        }
    }
    if (this->f0xf0_8 == 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 4)(v2, a2) /* likely */;
    }
    return;
}
