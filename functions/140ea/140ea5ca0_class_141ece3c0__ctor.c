/* class_141ece3c0::class_141ece3c0 @ 0x140ea5ca0
 * name: class_141ece3c0::class_141ece3c0 (vtable); C name class_141ece3c0__ctor
 * 464 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea5cb7 sub_1403a8120
 *   0x140ea5cd1 sub_140324820
 *   0x140ea5cf0 sub_140324820
 *   0x140ea5d0f sub_140324820
 *   0x140ea5d2e sub_140324820
 *   0x140ea5d4d sub_140324820
 *   0x140ea5d60 sub_1404685a0
 *   0x140ea5d78 sub_140324820
 *   0x140ea5d8b sub_140ea2880
 *   0x140ea5da3 sub_140324820
 *   0x140ea5dc2 sub_140324820
 *   0x140ea5de1 sub_140324820
 *   0x140ea5e00 sub_140324820
 *   0x140ea5e1f sub_140324820
 *   0x140ea5e38 sub_1403a8120
 *   0x140ea5e50 sub_140324820
 *   0x140ea5e5f class_141b72ed8::class_141b72ed8 (3)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ece3c0 g_141ece3c0 stored
 *   0x141ece8a0 g_141ece8a0 stored
 * constructor candidate of class_141ece3c0 [likely: installs]
 * interface:
 *   signature: void class_141ece3c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ece3c0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x110_64, f0x118_64, f0x188_64, f0x190_64, f0x228_64, f0x230_64, f0x260_64, f0x268_64, f0x2b0_64, f0x2b8_64, f0x2d8_64, f0x2e0_64, f0x320_64, f0x328_64, … (24 in all) */

// 0x140ea5ca0 class_141ece3c0__ctor (464 bytes)
// likely: that there is no result (heuristic)
void class_141ece3c0__ctor(struct class_141ece3c0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141ece8a0;
    sub_1403a8120(this);
    this->f0x380_64 = 0;
    v1 = this->f0x378_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x370_64 = 0;
    v2 = this->f0x368_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x368_64 = 0;
    }
    this->f0x348_64 = 0;
    v3 = this->f0x340_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x340_64 = 0;
    }
    this->f0x338_64 = 0;
    v4 = this->f0x330_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_64 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    sub_1404685a0((void *)this + 784);
    this->f0x2e0_64 = 0;
    v6 = this->f0x2d8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x2d8_64 = 0;
    }
    sub_140ea2880((void *)this + 712);
    this->f0x2b8_64 = 0;
    v7 = this->f0x2b0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x268_64 = 0;
    v8 = this->f0x260_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x260_64 = 0;
    }
    this->f0x230_64 = 0;
    v9 = this->f0x228_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x228_64 = 0;
    }
    this->f0x190_64 = 0;
    v10 = this->f0x188_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x118_64 = 0;
    v11 = this->f0x110_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x110_64 = 0;
    }
    this->vt = (void *)&g_141ece3c0;
    sub_1403a8120(this);
    this->f0xf8_64 = 0;
    v12 = this->f0xf0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xf0_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
