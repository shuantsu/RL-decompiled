/* class_141b8e7e0::class_141b8e7e0 @ 0x140439b00
 * name: class_141b8e7e0::class_141b8e7e0 (vtable); C name class_141b8e7e0__ctor
 * 835 bytes, 51 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140439b17 sub_1403a8120
 *   0x140439b31 sub_140324820
 *   0x140439b50 sub_140324820
 *   0x140439b63 sub_140438ab0
 *   0x140439b7b sub_140324820
 *   0x140439b9a sub_140324820
 *   0x140439bb9 sub_140324820
 *   0x140439bd8 sub_140324820
 *   0x140439bf7 sub_140324820
 *   0x140439c16 sub_140324820
 *   0x140439c35 sub_140324820
 *   0x140439c54 sub_140324820
 *   0x140439c73 sub_140324820
 *   0x140439c92 sub_140324820
 *   0x140439cb1 sub_140324820
 *   0x140439cd0 sub_140324820
 *   0x140439cef sub_140324820
 *   0x140439d0e sub_140324820
 *   0x140439d2d sub_140324820
 *   0x140439d4c sub_140324820
 *   0x140439d6b sub_140324820
 *   0x140439d8a sub_140324820
 *   0x140439da9 sub_140324820
 *   0x140439dc8 sub_140324820
 *   0x140439de7 sub_140324820
 *   0x140439e06 sub_140324820
 *   0x140439e25 sub_140324820
 * tail calls:
 *   class_141b8cfe8::class_141b8cfe8
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8e7e0 g_141b8e7e0 stored
 * constructor candidate of class_141b8e7e0 [likely: installs]
 * interface:
 *   signature: void class_141b8e7e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_64, f0x2f8_64, f0x300_64, f0x338_64, f0x340_64, f0x378_64, f0x380_64, f0x3b8_64, f0x3c0_64, f0x400_64, f0x408_64, f0x440_64, f0x448_64, f0x480_64, f0x488_64, … (50 in all) */

// 0x140439b00 class_141b8e7e0__ctor (835 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__ctor(struct class_141b8e7e0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;

    this->vt = (void *)&g_141b8e7e0;
    sub_1403a8120(this);
    this->f0x8d0_64 = 0;
    v1 = this->f0x8c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x8c8_64 = 0;
    }
    this->f0x8c0_64 = 0;
    v2 = this->f0x8b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x8b8_64 = 0;
    }
    sub_140438ab0((void *)this + 2152);
    this->f0x860_64 = 0;
    v3 = this->f0x858_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x858_64 = 0;
    }
    this->f0x850_64 = 0;
    v4 = this->f0x848_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x848_64 = 0;
    }
    this->f0x840_64 = 0;
    v5 = this->f0x838_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x838_64 = 0;
    }
    this->f0x7b8_64 = 0;
    v6 = this->f0x7b0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x7b0_64 = 0;
    }
    this->f0x778_64 = 0;
    v7 = this->f0x770_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x770_64 = 0;
    }
    this->f0x738_64 = 0;
    v8 = this->f0x730_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x730_64 = 0;
    }
    this->f0x6f8_64 = 0;
    v9 = this->f0x6f0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x6f0_64 = 0;
    }
    this->f0x6b0_64 = 0;
    v10 = this->f0x6a8_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x6a8_64 = 0;
    }
    this->f0x668_64 = 0;
    v11 = this->f0x660_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x660_64 = 0;
    }
    this->f0x628_64 = 0;
    v12 = this->f0x620_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x620_64 = 0;
    }
    this->f0x5e8_64 = 0;
    v13 = this->f0x5e0_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x5e0_64 = 0;
    }
    this->f0x5a0_64 = 0;
    v14 = this->f0x598_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x598_64 = 0;
    }
    this->f0x560_64 = 0;
    v15 = this->f0x558_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x558_64 = 0;
    }
    this->f0x520_64 = 0;
    v16 = this->f0x518_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x518_64 = 0;
    }
    this->f0x4d0_64 = 0;
    v17 = this->f0x4c8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x4c8_64 = 0;
    }
    this->f0x488_64 = 0;
    v18 = this->f0x480_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x480_64 = 0;
    }
    this->f0x448_64 = 0;
    v19 = this->f0x440_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x440_64 = 0;
    }
    this->f0x408_64 = 0;
    v20 = this->f0x400_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x400_64 = 0;
    }
    this->f0x3c0_64 = 0;
    v21 = this->f0x3b8_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x3b8_64 = 0;
    }
    this->f0x380_64 = 0;
    v22 = this->f0x378_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x340_64 = 0;
    v23 = this->f0x338_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x300_64 = 0;
    v24 = this->f0x2f8_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x2f8_64 = 0;
    }
    this->f0x2c0_64 = 0;
    v25 = this->f0x2b8_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x2b8_64 = 0;
    }
    class_141b8cfe8__ctor((struct class_141b8cfe8 *)this); return;
}
