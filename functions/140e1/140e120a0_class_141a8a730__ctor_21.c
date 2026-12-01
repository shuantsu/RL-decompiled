/* class_141a8a730::class_141a8a730 (21) @ 0x140e120a0
 * name: class_141a8a730::class_141a8a730 (21) (vtable); C name class_141a8a730__ctor_21
 * 290 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e120b7 sub_1403a8120
 *   0x140e120c4 sub_14030ad50
 *   0x140e120df sub_140324820
 *   0x140e120fe sub_140324820
 *   0x140e1211d sub_140324820
 *   0x140e1213c sub_140324820
 *   0x140e1215b sub_140324820
 *   0x140e1217a sub_140324820
 *   0x140e12193 sub_140324820
 *   0x140e121a9 sub_1403a8120
 *   0x140e121b1 class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e72f90 g_141e72f90 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_21(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x140e120a0 class_141a8a730__ctor_21 (290 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_21(struct class_141a8a730 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141e72f90;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 288);
    this->f0x110_64 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v4 = this->f0xd8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v5 = this->f0xc8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v6 = this->f0xb8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0x78_64 = 0;
    v7 = this->f0x70_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
