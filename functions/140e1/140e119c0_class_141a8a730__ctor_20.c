/* class_141a8a730::class_141a8a730 (20) @ 0x140e119c0
 * name: class_141a8a730::class_141a8a730 (20) (vtable); C name class_141a8a730__ctor_20
 * 422 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e119d7 sub_1403a8120
 *   0x140e119e4 sub_14030ad50
 *   0x140e119f1 sub_14030ad50
 *   0x140e119fe sub_14030ad50
 *   0x140e11a0b sub_14030ad50
 *   0x140e11a26 sub_140324820
 *   0x140e11a45 sub_140324820
 *   0x140e11a64 sub_140324820
 *   0x140e11a83 sub_140324820
 *   0x140e11aa2 sub_140324820
 *   0x140e11ac1 sub_140324820
 *   0x140e11ae0 sub_140324820
 *   0x140e11aff sub_140324820
 *   0x140e11b1e sub_140324820
 *   0x140e11b37 sub_140324820
 *   0x140e11b4d sub_1403a8120
 *   0x140e11b55 class_141b72ed8::class_141b72ed8 (3)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e6e1a8 g_141e6e1a8 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa8_64, f0xb0_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, … (20 in all) */

// 0x140e119c0 class_141a8a730__ctor_20 (422 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_20(struct class_141a8a730 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = (void *)&g_141e6e1a8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 416);
    sub_14030ad50((void *)this + 384);
    sub_14030ad50((void *)this + 352);
    sub_14030ad50((void *)this + 320);
    this->f0x138_64 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0x128_64 = 0;
    v2 = this->f0x120_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x118_64 = 0;
    v3 = this->f0x110_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v4 = this->f0x100_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v5 = this->f0xf0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v6 = this->f0xe0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x98_64 = 0;
    v8 = this->f0x90_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x90_64 = 0;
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
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
