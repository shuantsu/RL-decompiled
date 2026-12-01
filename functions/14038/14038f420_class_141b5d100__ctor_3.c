/* class_141b5d100::class_141b5d100 (3) @ 0x14038f420
 * name: class_141b5d100::class_141b5d100 (3) (vtable); C name class_141b5d100__ctor_3
 * 372 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f442 sub_1403a8120
 *   0x14038f45c sub_140324820
 *   0x14038f46f sub_1402d35a0
 *   0x14038f47b sub_1402d35a0
 *   0x14038f487 sub_1402d35a0
 *   0x14038f49f sub_140324820
 *   0x14038f4be sub_140324820
 *   0x14038f4d1 sub_1402d35a0
 *   0x14038f4dd sub_1402d35a0
 *   0x14038f4e9 sub_1402d35a0
 *   0x14038f4f5 sub_1402d35a0
 *   0x14038f501 sub_1402d35a0
 *   0x14038f519 sub_140324820
 *   0x14038f538 sub_140324820
 *   0x14038f557 sub_140324820
 *   0x14038f57b sub_1403a8120
 *   0x14038f583 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d100 g_141b5d100 stored
 *   0x141b5d378 g_141b5d378 stored
 *   0x141b69650 g_141b69650 stored
 *   0x141b698c8 g_141b698c8 stored
 * constructor candidate of class_141b5d100 [likely: installs]
 * interface:
 *   signature: void class_141b5d100__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d100; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x150_64, f0x158_64 */

// 0x14038f420 class_141b5d100__ctor_3 (372 bytes)
// likely: that there is no result (heuristic)
void class_141b5d100__ctor_3(struct class_141b5d100 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141b69650;
    this->f0x60_64 = (uint64_t)&g_141b698c8;
    sub_1403a8120(this);
    this->f0x158_64 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x150_64 = 0;
    }
    sub_1402d35a0((void *)this + 320);
    sub_1402d35a0((void *)this + 304);
    sub_1402d35a0((void *)this + 288);
    this->f0x118_64 = 0;
    v2 = this->f0x110_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v3 = this->f0x100_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_1402d35a0((void *)this + 240);
    sub_1402d35a0((void *)this + 224);
    sub_1402d35a0((void *)this + 208);
    sub_1402d35a0((void *)this + 192);
    sub_1402d35a0((void *)this + 176);
    this->f0xa8_64 = 0;
    v4 = this->f0xa0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x98_64 = 0;
    v5 = this->f0x90_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v6 = this->f0x80_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141b5d100;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
