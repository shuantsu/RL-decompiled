/* class_141b5d100::class_141b5d100 (7) @ 0x140d94f40
 * name: class_141b5d100::class_141b5d100 (7) (vtable); C name class_141b5d100__ctor_7
 * 416 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d94f6c sub_1403a8120
 *   0x140d94f86 sub_140324820
 *   0x140d94f99 sub_140d94c90
 *   0x140d94fb1 sub_140324820
 *   0x140d94fd0 sub_140324820
 *   0x140d94fef sub_140324820
 *   0x140d95002 sub_140468500
 *   0x140d9501c DeleteCriticalSection (import)
 *   0x140d95043 sub_140324820
 *   0x140d9505d DeleteCriticalSection (import)
 *   0x140d95071 sub_140c6a530
 *   0x140d95086 sub_140324820
 *   0x140d9509c sub_140324820
 *   0x140d950bd sub_1403a8120
 *   0x140d950c5 class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141b5d100 g_141b5d100 stored
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e39258 g_141e39258 stored
 * constructor candidate of class_141b5d100 [likely: installs]
 * interface:
 *   signature: void class_141b5d100__ctor_7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d100; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0xb0_64, f0xe0_64, f0xe8_64, f0xf0_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x1e8_64, … (17 in all) */

// 0x140d94f40 class_141b5d100__ctor_7 (416 bytes)
// likely: that there is no result (heuristic)
void class_141b5d100__ctor_7(struct class_141b5d100 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141e39258;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    this->f0x1f0_64 = 0;
    v1 = this->f0x1e8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1e8_64 = 0;
    }
    sub_140d94c90((void *)this + 360);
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
    sub_140468500((void *)this + 288);
    this->f0xf0_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 248) /* likely */;
    this->f0xf0_64 = (uint64_t)&g_141a68378;
    this->f0xe8_64 = 0;
    v5 = this->f0xe0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xb0_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 184) /* likely */;
    this->f0xb0_64 = (uint64_t)&g_141a68378;
    sub_140c6a530((void *)this + 160);
    this->f0x80_64 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x68_64 = 0;
    }
    this->vt = (void *)&g_141b5d100;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
