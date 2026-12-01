/* class_141cdd2c8::class_141cdd2c8 @ 0x1408a9b60
 * name: class_141cdd2c8::class_141cdd2c8 (vtable); C name class_141cdd2c8__ctor
 * 325 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9b7c sub_1403a8120
 *   0x1408a9b96 sub_140324820
 *   0x1408a9bb5 sub_140324820
 *   0x1408a9bd4 sub_140324820
 *   0x1408a9bf3 sub_140324820
 *   0x1408a9c11 sub_140324820
 *   0x1408a9c24 sub_1402d3ad0
 *   0x1408a9c30 sub_1402d35a0
 *   0x1408a9c47 sub_140324820
 *   0x1408a9c5a sub_1402d3ad0
 *   0x1408a9c6f sub_140324820
 *   0x1408a9c85 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cdd2c8 g_141cdd2c8 stored
 * constructor candidate of class_141cdd2c8 [likely: installs]
 * interface:
 *   signature: void class_141cdd2c8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0xc8_64, f0xd0_32, f0x128_64, f0x130_32, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64 */

// 0x1408a9b60 class_141cdd2c8__ctor (325 bytes)
// likely: that there is no result (heuristic)
void class_141cdd2c8__ctor(struct class_141cdd2c8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141cdd2c8;
    sub_1403a8120(this);
    this->f0x170_64 = 0;
    v1 = this->f0x168_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v2 = this->f0x158_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v3 = this->f0x148_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v4 = this->f0x138_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x130_32 = 0;
    v5 = this->f0x128_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d3ad0((void *)this + 232);
    sub_1402d35a0((void *)this + 216);
    this->f0xd0_32 = 0;
    v6 = this->f0xc8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 136);
    this->f0x80_64 = 0;
    v7 = this->f0x78_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v8 = this->f0x68_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
