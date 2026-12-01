/* class_141be84b0::class_141be84b0 @ 0x140531530
 * name: class_141be84b0::class_141be84b0 (vtable); C name class_141be84b0__ctor
 * 420 bytes, 25 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531547 sub_1403a8120
 *   0x140531561 sub_140324820
 *   0x140531580 sub_140324820
 *   0x14053159f sub_140324820
 *   0x1405315be sub_140324820
 *   0x1405315dd sub_140324820
 *   0x1405315fc sub_140324820
 *   0x14053161b sub_140324820
 *   0x14053163a sub_140324820
 *   0x140531659 sub_140324820
 *   0x140531678 sub_140324820
 *   0x140531697 sub_140324820
 *   0x1405316b6 sub_140324820
 * tail calls:
 *   class_141bab1c8::class_141bab1c8
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be84b0 g_141be84b0 stored
 * constructor candidate of class_141be84b0 [likely: installs]
 * interface:
 *   signature: void class_141be84b0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, … (24 in all) */

// 0x140531530 class_141be84b0__ctor (420 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__ctor(struct class_141be84b0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141be84b0;
    sub_1403a8120(this);
    this->f0x3c0_64 = 0;
    v1 = this->f0x3b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3b8_64 = 0;
    }
    this->f0x398_64 = 0;
    v2 = this->f0x390_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x390_64 = 0;
    }
    this->f0x388_64 = 0;
    v3 = this->f0x380_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x358_64 = 0;
    v4 = this->f0x350_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x350_64 = 0;
    }
    this->f0x340_64 = 0;
    v5 = this->f0x338_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v6 = this->f0x328_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x320_64 = 0;
    v7 = this->f0x318_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x318_64 = 0;
    }
    this->f0x308_64 = 0;
    v8 = this->f0x300_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v9 = this->f0x2f0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v10 = this->f0x2e0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v11 = this->f0x2c0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x2c0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v12 = this->f0x2b0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x2b0_64 = 0;
    }
    class_141bab1c8__ctor((struct class_141bab1c8 *)this); return;
}
