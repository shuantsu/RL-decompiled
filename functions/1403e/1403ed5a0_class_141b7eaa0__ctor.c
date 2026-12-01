/* class_141b7eaa0::class_141b7eaa0 @ 0x1403ed5a0
 * name: class_141b7eaa0::class_141b7eaa0 (vtable); C name class_141b7eaa0__ctor
 * 371 bytes, 23 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ed5b7 sub_1403a8120
 *   0x1403ed5d1 sub_140324820
 *   0x1403ed5f0 sub_140324820
 *   0x1403ed60f sub_140324820
 *   0x1403ed62e sub_140324820
 *   0x1403ed64d sub_140324820
 *   0x1403ed66c sub_140324820
 *   0x1403ed68b sub_140324820
 *   0x1403ed6aa sub_140324820
 *   0x1403ed6c9 sub_140324820
 *   0x1403ed6e2 sub_140324820
 *   0x1403ed6f8 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 * constructor candidate of class_141b7eaa0 [likely: installs]
 * interface:
 *   signature: void class_141b7eaa0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xe8_64, f0xf0_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x1e0_64, f0x1e8_64, f0x228_64, f0x230_64, … (22 in all) */

// 0x1403ed5a0 class_141b7eaa0__ctor (371 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__ctor(struct class_141b7eaa0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    this->vt = (void *)&g_141b7eaa0;
    sub_1403a8120(this);
    this->f0x260_64 = 0;
    v1 = this->f0x258_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x258_64 = 0;
    }
    this->f0x250_64 = 0;
    v2 = this->f0x248_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x248_64 = 0;
    }
    this->f0x240_64 = 0;
    v3 = this->f0x238_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x238_64 = 0;
    }
    this->f0x230_64 = 0;
    v4 = this->f0x228_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x228_64 = 0;
    }
    this->f0x1e8_64 = 0;
    v5 = this->f0x1e0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x188_64 = 0;
    v6 = this->f0x180_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x178_64 = 0;
    v7 = this->f0x170_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0xf0_64 = 0;
    v8 = this->f0xe8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0x88_64 = 0;
    v9 = this->f0x80_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v10 = this->f0x70_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v11 = this->f0x60_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
