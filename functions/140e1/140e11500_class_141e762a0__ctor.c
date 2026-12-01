/* class_141e762a0::class_141e762a0 @ 0x140e11500
 * name: class_141e762a0::class_141e762a0 (vtable); C name class_141e762a0__ctor
 * 451 bytes, 19 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11517 sub_1403a8120
 *   0x140e11524 sub_14030ad50
 *   0x140e11531 sub_14030ad50
 *   0x140e1153e sub_14030ad50
 *   0x140e1154b sub_14030ad50
 *   0x140e11558 sub_14030ad50
 *   0x140e11565 sub_14030ad50
 *   0x140e11572 sub_14030ad50
 *   0x140e1158d sub_140324820
 *   0x140e115ac sub_140324820
 *   0x140e115bf sub_140e10510
 *   0x140e115d7 sub_140324820
 *   0x140e115f6 sub_140324820
 *   0x140e11615 sub_140324820
 *   0x140e11634 sub_140324820
 *   0x140e11653 sub_140324820
 *   0x140e11672 sub_140324820
 *   0x140e11691 sub_140324820
 *   0x140e116aa sub_1403a8120
 *   0x140e116b2 class_141e6d2a8::class_141e6d2a8 (2)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e762a0 g_141e762a0 stored
 *   0x141e76530 g_141e76530 stored
 * constructor candidate of class_141e762a0 [likely: installs]
 * interface:
 *   signature: void class_141e762a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e762a0; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x310_64, f0x318_64, … (18 in all) */

// 0x140e11500 class_141e762a0__ctor (451 bytes)
// likely: that there is no result (heuristic)
void class_141e762a0__ctor(struct class_141e762a0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141e76530;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1104);
    sub_14030ad50((void *)this + 1072);
    sub_14030ad50((void *)this + 1040);
    sub_14030ad50((void *)this + 1008);
    sub_14030ad50((void *)this + 976);
    sub_14030ad50((void *)this + 944);
    sub_14030ad50((void *)this + 912);
    this->f0x340_64 = 0;
    v1 = this->f0x338_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x318_64 = 0;
    v2 = this->f0x310_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x310_64 = 0;
    }
    sub_140e10510((void *)this + 600);
    this->f0x248_64 = 0;
    v3 = this->f0x240_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x238_64 = 0;
    v4 = this->f0x230_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x210_64 = 0;
    v5 = this->f0x208_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x208_64 = 0;
    }
    this->f0x200_64 = 0;
    v6 = this->f0x1f8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1f8_64 = 0;
    }
    this->f0x1f0_64 = 0;
    v7 = this->f0x1e8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x1e8_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v8 = this->f0x1b0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v9 = this->f0x1a0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->vt = (void *)&g_141e762a0;
    sub_1403a8120(this);
    class_141e6d2a8__ctor_2((struct class_141e6d2a8 *)this);
    return;
}
