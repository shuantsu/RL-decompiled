/* class_141ca7620::class_141ca7620 (4) @ 0x1409c8810
 * name: class_141ca7620::class_141ca7620 (4) (vtable); C name class_141ca7620__ctor_4
 * 559 bytes, 29 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8827 sub_1403a8120
 *   0x1409c8841 sub_140324820
 *   0x1409c8860 sub_140324820
 *   0x1409c887f sub_140324820
 *   0x1409c889e sub_140324820
 *   0x1409c88bd sub_140324820
 *   0x1409c88dc sub_140324820
 *   0x1409c88fb sub_140324820
 *   0x1409c891a sub_140324820
 *   0x1409c8939 sub_140324820
 *   0x1409c8958 sub_140324820
 *   0x1409c8977 sub_140324820
 *   0x1409c8996 sub_140324820
 *   0x1409c89b5 sub_140324820
 *   0x1409c89d4 sub_140324820
 *   0x1409c89e4 sub_1409c7840
 *   0x1409c89f7 sub_1403a8120
 *   0x1409c8a0a sub_1403a8120
 *   0x1409c8a1d sub_1403a8120
 *   0x1409c8a26 sub_1402d35a0
 *   0x1409c8a2e class_141b72ed8::class_141b72ed8 (3)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0a210 g_141d0a210 stored
 *   0x141d0a710 g_141d0a710 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, … (28 in all) */

// 0x1409c8810 class_141ca7620__ctor_4 (559 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_4(struct class_141ca7620 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    this->vt = (void *)&g_141d0a710;
    sub_1403a8120(this);
    this->f0x160_64 = 0;
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v2 = this->f0x148_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v3 = this->f0x138_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x130_64 = 0;
    v4 = this->f0x128_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x120_64 = 0;
    v5 = this->f0x118_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x110_64 = 0;
    v6 = this->f0x108_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v7 = this->f0xf8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v8 = this->f0xe8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v9 = this->f0xd8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v10 = this->f0xc8_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v11 = this->f0xb8_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v12 = this->f0xa8_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v13 = this->f0x98_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v14 = this->f0x88_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x88_64 = 0;
    }
    sub_1409c7840((void *)this + 120);
    this->vt = (void *)&g_141d0a210;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d09fa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
