/* class_141ecbc40::class_141ecbc40 @ 0x140ea59c0
 * name: class_141ecbc40::class_141ecbc40 (vtable); C name class_141ecbc40__ctor
 * 419 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea59d7 sub_1403a8120
 *   0x140ea59e4 sub_14030ad50
 *   0x140ea59f1 sub_14030ad50
 *   0x140ea59fe sub_14030ad50
 *   0x140ea5a0b sub_14030ad50
 *   0x140ea5a18 sub_14030ad50
 *   0x140ea5a25 sub_14030ad50
 *   0x140ea5a40 sub_140324820
 *   0x140ea5a5f sub_140324820
 *   0x140ea5a7e sub_140324820
 *   0x140ea5a9d sub_140324820
 *   0x140ea5abc sub_140324820
 *   0x140ea5adb sub_140324820
 *   0x140ea5afa sub_140324820
 *   0x140ea5b19 sub_140324820
 *   0x140ea5b32 sub_140324820
 *   0x140ea5b48 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecbc40 g_141ecbc40 stored
 * constructor candidate of class_141ecbc40 [likely: installs]
 * interface:
 *   signature: void class_141ecbc40__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecbc40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, … (20 in all) */

// 0x140ea59c0 class_141ecbc40__ctor (419 bytes)
// likely: that there is no result (heuristic)
void class_141ecbc40__ctor(struct class_141ecbc40 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = (void *)&g_141ecbc40;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 496);
    sub_14030ad50((void *)this + 464);
    sub_14030ad50((void *)this + 432);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    sub_14030ad50((void *)this + 336);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0x128_64 = 0;
    v3 = this->f0x120_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x118_64 = 0;
    v4 = this->f0x110_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v5 = this->f0x100_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v6 = this->f0xf0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v7 = this->f0xd0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v8 = this->f0xb0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x78_64 = 0;
    v9 = this->f0x70_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v10 = this->f0x60_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
