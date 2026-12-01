/* class_141ec5df8::class_141ec5df8 @ 0x140ea5500
 * name: class_141ec5df8::class_141ec5df8 (vtable); C name class_141ec5df8__ctor
 * 721 bytes, 45 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea5517 sub_1403a8120
 *   0x140ea5531 sub_140324820
 *   0x140ea5550 sub_140324820
 *   0x140ea556f sub_140324820
 *   0x140ea558e sub_140324820
 *   0x140ea55ad sub_140324820
 *   0x140ea55cc sub_140324820
 *   0x140ea55eb sub_140324820
 *   0x140ea560a sub_140324820
 *   0x140ea5629 sub_140324820
 *   0x140ea5648 sub_140324820
 *   0x140ea5667 sub_140324820
 *   0x140ea5686 sub_140324820
 *   0x140ea56a5 sub_140324820
 *   0x140ea56c4 sub_140324820
 *   0x140ea56e3 sub_140324820
 *   0x140ea5702 sub_140324820
 *   0x140ea5721 sub_140324820
 *   0x140ea5740 sub_140324820
 *   0x140ea575f sub_140324820
 *   0x140ea577e sub_140324820
 *   0x140ea579d sub_140324820
 *   0x140ea57b6 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ec5df8 g_141ec5df8 stored
 * constructor candidate of class_141ec5df8 [likely: installs]
 * interface:
 *   signature: void class_141ec5df8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5df8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, … (44 in all) */

// 0x140ea5500 class_141ec5df8__ctor (721 bytes)
// likely: that there is no result (heuristic)
void class_141ec5df8__ctor(struct class_141ec5df8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    this->vt = (void *)&g_141ec5df8;
    sub_1403a8120(this);
    this->f0x1c8_64 = 0;
    v1 = this->f0x1c0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v2 = this->f0x1b0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v3 = this->f0x1a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x198_64 = 0;
    v4 = this->f0x190_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x190_64 = 0;
    }
    this->f0x188_64 = 0;
    v5 = this->f0x180_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x178_64 = 0;
    v6 = this->f0x170_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x168_64 = 0;
    v7 = this->f0x160_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x158_64 = 0;
    v8 = this->f0x150_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x148_64 = 0;
    v9 = this->f0x140_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x138_64 = 0;
    v10 = this->f0x130_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0x128_64 = 0;
    v11 = this->f0x120_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x118_64 = 0;
    v12 = this->f0x110_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v13 = this->f0x100_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v14 = this->f0xf0_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v15 = this->f0xe0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v16 = this->f0xd0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v17 = this->f0xc0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v18 = this->f0xb0_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v19 = this->f0xa0_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x98_64 = 0;
    v20 = this->f0x90_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v21 = this->f0x80_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v22 = this->f0x70_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x70_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
