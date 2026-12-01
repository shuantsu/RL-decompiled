/* class_141ebb4b0::class_141ebb4b0 @ 0x140ea3ee0
 * name: class_141ebb4b0::class_141ebb4b0 (vtable); C name class_141ebb4b0__ctor
 * 383 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3ef7 sub_1403a8120
 *   0x140ea3f04 sub_14030ad50
 *   0x140ea3f11 sub_14030ad50
 *   0x140ea3f1e sub_14030ad50
 *   0x140ea3f2b sub_14030ad50
 *   0x140ea3f38 sub_14030ad50
 *   0x140ea3f45 sub_14030ad50
 *   0x140ea3f52 sub_14030ad50
 *   0x140ea3f5f sub_14030ad50
 *   0x140ea3f6c sub_14030ad50
 *   0x140ea3f87 sub_140324820
 *   0x140ea3fa6 sub_140324820
 *   0x140ea3fc5 sub_140324820
 *   0x140ea3fe4 sub_140324820
 *   0x140ea4003 sub_140324820
 *   0x140ea4022 sub_140324820
 *   0x140ea4041 sub_140324820
 * tail calls:
 *   class_141b7f138::class_141b7f138 (6)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebb4b0 g_141ebb4b0 stored
 * constructor candidate of class_141ebb4b0 [likely: installs]
 * interface:
 *   signature: void class_141ebb4b0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebb4b0; /* likely: a class, its layout is in types.h; fields used here: f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x390_64, f0x398_64 */

// 0x140ea3ee0 class_141ebb4b0__ctor (383 bytes)
// likely: that there is no result (heuristic)
void class_141ebb4b0__ctor(struct class_141ebb4b0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141ebb4b0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1200);
    sub_14030ad50((void *)this + 1168);
    sub_14030ad50((void *)this + 1136);
    sub_14030ad50((void *)this + 1104);
    sub_14030ad50((void *)this + 1072);
    sub_14030ad50((void *)this + 1040);
    sub_14030ad50((void *)this + 1008);
    sub_14030ad50((void *)this + 976);
    sub_14030ad50((void *)this + 944);
    this->f0x398_64 = 0;
    v1 = this->f0x390_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x390_64 = 0;
    }
    this->f0x340_64 = 0;
    v2 = this->f0x338_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v3 = this->f0x328_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x320_64 = 0;
    v4 = this->f0x318_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x318_64 = 0;
    }
    this->f0x308_64 = 0;
    v5 = this->f0x300_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v6 = this->f0x2f0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v7 = this->f0x2e0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x2e0_64 = 0;
    }
    class_141b7f138__ctor_6((struct class_141b7f138 *)this); return;
}
