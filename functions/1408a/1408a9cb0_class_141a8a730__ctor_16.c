/* class_141a8a730::class_141a8a730 (16) @ 0x1408a9cb0
 * name: class_141a8a730::class_141a8a730 (16) (vtable); C name class_141a8a730__ctor_16
 * 284 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9ccc sub_1403a8120
 *   0x1408a9ce6 sub_140324820
 *   0x1408a9d04 sub_140324820
 *   0x1408a9d17 sub_1402d3ad0
 *   0x1408a9d2f sub_140324820
 *   0x1408a9d4e sub_140324820
 *   0x1408a9d6d sub_140324820
 *   0x1408a9d86 sub_1403a8120
 *   0x1408a9d98 sub_140324820
 *   0x1408a9dae sub_1403a8120
 *   0x1408a9db6 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141cd79b0 g_141cd79b0 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xa0_64, f0xa8_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0x128_64, f0x130_32, f0x140_64, f0x148_64 */

// 0x1408a9cb0 class_141a8a730__ctor_16 (284 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_16(struct class_141a8a730 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141cd79b0;
    sub_1403a8120(this);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x130_32 = 0;
    v2 = this->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d3ad0((void *)this + 232);
    this->f0xe0_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v4 = this->f0xc8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xa8_64 = 0;
    v5 = this->f0xa0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v6 = this->f0x70_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
