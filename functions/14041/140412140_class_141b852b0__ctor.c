/* class_141b852b0::class_141b852b0 @ 0x140412140
 * name: class_141b852b0::class_141b852b0 (vtable); C name class_141b852b0__ctor
 * 195 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041216f sub_1403a8120
 *   0x14041219a sub_140913c60
 *   0x1404121bc sub_140324820
 *   0x1404121db sub_140324820
 * tail calls:
 *   class_141b84838::class_141b84838
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b852b0 g_141b852b0 stored
 *   0x141b85878 g_141b85878 stored
 * constructor candidate of class_141b852b0 [likely: installs]
 * interface:
 *   signature: void class_141b852b0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_32, f0x2d8_64 */

// 0x140412140 class_141b852b0__ctor (195 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__ctor(struct class_141b852b0 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;

    this->vt = (void *)&g_141b852b0;
    this->class_141b7b080_base.vt = (void *)&g_141b85878;
    sub_1403a8120(this);
    v1 = this->f0x2d8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_140913c60(this->f0x2d0_64 + v2);
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x2d8_64 = 0;
    v4 = this->f0x2d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v5 = this->f0x2c0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x2c0_64 = 0;
    }
    class_141b84838__ctor((struct class_141b84838 *)this); return;
}
