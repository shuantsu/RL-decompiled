/* class_141b5d100::class_141b5d100 (5) @ 0x1406096c0
 * name: class_141b5d100::class_141b5d100 (5) (vtable); C name class_141b5d100__ctor_5
 * 538 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406096e7 sub_1403a8120
 *   0x140609700 sub_140324820
 *   0x140609713 sub_1402d3ad0
 *   0x14060972a sub_140324820
 *   0x14060973d sub_1402d3ad0
 *   0x140609754 sub_140324820
 *   0x140609767 sub_1402d3ad0
 *   0x14060977e sub_140324820
 *   0x140609791 sub_1402d3ad0
 *   0x1406097a8 sub_140324820
 *   0x1406097bb sub_1402d3ad0
 *   0x1406097d3 sub_140324820
 *   0x1406097f1 sub_140324820
 *   0x140609804 sub_1402d3ad0
 *   0x14060981c sub_140324820
 *   0x14060983b sub_140324820
 *   0x14060985a sub_140324820
 *   0x140609879 sub_140324820
 *   0x140609898 sub_140324820
 *   0x1406098bc sub_1403a8120
 *   0x1406098c4 class_141b72ed8::class_141b72ed8 (3)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d100 g_141b5d100 stored
 *   0x141b5d378 g_141b5d378 stored
 *   0x141c41c48 g_141c41c48 stored
 *   0x141c41f20 g_141c41f20 stored
 * constructor candidate of class_141b5d100 [likely: installs]
 * interface:
 *   signature: void class_141b5d100__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d100; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0x130_64, f0x138_32, f0x148_64, f0x150_64, f0x1a0_64, … (25 in all) */

// 0x1406096c0 class_141b5d100__ctor_5 (538 bytes)
// likely: that there is no result (heuristic)
void class_141b5d100__ctor_5(struct class_141b5d100 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141c41c48;
    this->f0x60_64 = (uint64_t)&g_141c41f20;
    sub_1403a8120(this);
    this->f0x2e8_32 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 672);
    this->f0x298_32 = 0;
    v2 = this->f0x290_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x290_64 = 0;
    }
    sub_1402d3ad0((void *)this + 592);
    this->f0x248_32 = 0;
    v3 = this->f0x240_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x240_64 = 0;
    }
    sub_1402d3ad0((void *)this + 512);
    this->f0x1f8_32 = 0;
    v4 = this->f0x1f0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1f0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 432);
    this->f0x1a8_32 = 0;
    v5 = this->f0x1a0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1a0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 352);
    this->f0x150_64 = 0;
    v6 = this->f0x148_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x138_32 = 0;
    v7 = this->f0x130_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x130_64 = 0;
    }
    sub_1402d3ad0((void *)this + 240);
    this->f0xe8_64 = 0;
    v8 = this->f0xe0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v9 = this->f0xd0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v10 = this->f0xc0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xa0_64 = 0;
    v11 = this->f0x98_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x88_64 = 0;
    v12 = this->f0x80_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141b5d100;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
