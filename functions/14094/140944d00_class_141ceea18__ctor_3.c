/* class_141ceea18::class_141ceea18 (3) @ 0x140944d00
 * name: class_141ceea18::class_141ceea18 (3) (vtable); C name class_141ceea18__ctor_3
 * 342 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944d22 sub_1403a8120
 *   0x140944d3c sub_140324820
 *   0x140944d5b sub_140324820
 *   0x140944d6e sub_1402d3ad0
 *   0x140944d7a sub_1402d3ad0
 *   0x140944d86 sub_1402d3ad0
 *   0x140944d92 sub_1402d3ad0
 *   0x140944d9e sub_1402d3ad0
 *   0x140944db6 sub_140324820
 *   0x140944dd5 sub_140324820
 *   0x140944df4 sub_140324820
 *   0x140944e13 sub_140324820
 *   0x140944e26 sub_1404397c0
 *   0x140944e3b sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ceea18 g_141ceea18 stored
 *   0x141ceec90 g_141ceec90 stored
 * constructor candidate of class_141ceea18 [likely: installs]
 * interface:
 *   signature: void class_141ceea18__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_64, f0x80_64, f0x1d0_64, f0x1d8_64, f0x218_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64, f0x240_64, f0x390_64, f0x398_64, f0x3b0_64, f0x3b8_64 */

// 0x140944d00 class_141ceea18__ctor_3 (342 bytes)
// likely: that there is no result (heuristic)
void class_141ceea18__ctor_3(struct class_141ceea18 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141ceea18;
    this->f0x60_64 = (uint64_t)&g_141ceec90;
    sub_1403a8120(this);
    this->f0x3b8_64 = 0;
    v1 = this->f0x3b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3b0_64 = 0;
    }
    this->f0x398_64 = 0;
    v2 = this->f0x390_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x390_64 = 0;
    }
    sub_1402d3ad0((void *)this + 840);
    sub_1402d3ad0((void *)this + 784);
    sub_1402d3ad0((void *)this + 720);
    sub_1402d3ad0((void *)this + 664);
    sub_1402d3ad0((void *)this + 608);
    this->f0x240_64 = 0;
    v3 = this->f0x238_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x238_64 = 0;
    }
    this->f0x230_64 = 0;
    v4 = this->f0x228_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x228_64 = 0;
    }
    this->f0x220_64 = 0;
    v5 = this->f0x218_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x218_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v6 = this->f0x1d0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1d0_64 = 0;
    }
    sub_1404397c0((void *)this + 304);
    this->f0x80_64 = 0;
    v7 = this->f0x78_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
