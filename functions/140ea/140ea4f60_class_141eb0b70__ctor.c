/* class_141eb0b70::class_141eb0b70 @ 0x140ea4f60
 * name: class_141eb0b70::class_141eb0b70 (vtable); C name class_141eb0b70__ctor
 * 321 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4f77 sub_1403a8120
 *   0x140ea4f83 sub_1402e23b0
 *   0x140ea4f9d sub_140324820
 *   0x140ea4fbc sub_140324820
 *   0x140ea4fdb sub_140324820
 *   0x140ea4ffa sub_140324820
 *   0x140ea5019 sub_140324820
 *   0x140ea5038 sub_140324820
 *   0x140ea5057 sub_140324820
 *   0x140ea5070 sub_140324820
 *   0x140ea5086 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb0b70 g_141eb0b70 stored
 * constructor candidate of class_141eb0b70 [likely: installs]
 * interface:
 *   signature: void class_141eb0b70__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb0b70; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, … (18 in all) */

// 0x140ea4f60 class_141eb0b70__ctor (321 bytes)
// likely: that there is no result (heuristic)
void class_141eb0b70__ctor(struct class_141eb0b70 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141eb0b70;
    sub_1403a8120(this);
    sub_1402e23b0((void *)this + 304);
    this->f0x118_64 = 0;
    v1 = this->f0x110_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v3 = this->f0xf0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v4 = this->f0xd0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v6 = this->f0xb0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v7 = this->f0xa0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x78_64 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v9 = this->f0x60_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
