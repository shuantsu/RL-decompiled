/* class_141ede4a0::class_141ede4a0 @ 0x140ea6a10
 * name: class_141ede4a0::class_141ede4a0 (vtable); C name class_141ede4a0__ctor
 * 641 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea6a2c sub_1403a8120
 *   0x140ea6a39 sub_14030ad50
 *   0x140ea6a46 sub_14030ad50
 *   0x140ea6a53 sub_14030ad50
 *   0x140ea6a60 sub_14030ad50
 *   0x140ea6a6d sub_14030ad50
 *   0x140ea6a7a sub_14030ad50
 *   0x140ea6a87 sub_14030ad50
 *   0x140ea6aa2 sub_140324820
 *   0x140ea6ab5 sub_1404685a0
 *   0x140ea6acd sub_140324820
 *   0x140ea6aec sub_140324820
 *   0x140ea6b0a sub_140324820
 *   0x140ea6b1d sub_1402d3ad0
 *   0x140ea6b29 sub_1403785b0
 *   0x140ea6b41 sub_140324820
 *   0x140ea6b60 sub_140324820
 *   0x140ea6b7f sub_140324820
 *   0x140ea6b9e sub_140324820
 *   0x140ea6bbd sub_140324820
 *   0x140ea6bdc sub_140324820
 *   0x140ea6bfb sub_140324820
 *   0x140ea6c1a sub_140324820
 *   0x140ea6c39 sub_140324820
 *   0x140ea6c58 sub_140324820
 *   0x140ea6c71 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ede4a0 g_141ede4a0 stored
 * constructor candidate of class_141ede4a0 [likely: installs]
 * interface:
 *   signature: void class_141ede4a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede4a0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x90_64, f0x98_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x118_64, f0x120_64, … (30 in all) */

// 0x140ea6a10 class_141ede4a0__ctor (641 bytes)
// likely: that there is no result (heuristic)
void class_141ede4a0__ctor(struct class_141ede4a0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    this->vt = (void *)&g_141ede4a0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 784);
    sub_14030ad50((void *)this + 752);
    sub_14030ad50((void *)this + 720);
    sub_14030ad50((void *)this + 688);
    sub_14030ad50((void *)this + 656);
    sub_14030ad50((void *)this + 624);
    sub_14030ad50((void *)this + 592);
    this->f0x240_64 = 0;
    v1 = this->f0x238_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x238_64 = 0;
    }
    sub_1404685a0((void *)this + 552);
    this->f0x1f8_64 = 0;
    v2 = this->f0x1f0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1f0_64 = 0;
    }
    this->f0x1e8_64 = 0;
    v3 = this->f0x1e0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x1d0_32 = 0;
    v4 = this->f0x1c8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1c8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 392);
    sub_1403785b0((void *)this + 376);
    this->f0x160_64 = 0;
    v5 = this->f0x158_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v6 = this->f0x148_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v7 = this->f0x138_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x120_64 = 0;
    v8 = this->f0x118_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x100_64 = 0;
    v9 = this->f0xf8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v10 = this->f0xe8_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v11 = this->f0xd8_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v12 = this->f0xc8_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v13 = this->f0xb8_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0x98_64 = 0;
    v14 = this->f0x90_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x68_64 = 0;
    v15 = this->f0x60_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
