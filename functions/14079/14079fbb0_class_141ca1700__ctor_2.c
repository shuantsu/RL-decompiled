/* class_141ca1700::class_141ca1700 (2) @ 0x14079fbb0
 * name: class_141ca1700::class_141ca1700 (2) (vtable); C name class_141ca1700__ctor_2
 * 526 bytes, 25 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079fbcc sub_1403a8120
 *   0x14079fbe6 sub_140324820
 *   0x14079fc05 sub_140324820
 *   0x14079fc24 sub_140324820
 *   0x14079fc42 sub_140324820
 *   0x14079fc55 sub_1402d3ad0
 *   0x14079fc6c sub_140324820
 *   0x14079fc7f sub_1402d3ad0
 *   0x14079fc8b sub_14079f510
 *   0x14079fca3 sub_140324820
 *   0x14079fcb6 class_141c99cd0::~class_141c99cd0
 *   0x14079fccd sub_140324820
 *   0x14079fce0 sub_1402d3ad0
 *   0x14079fcec class_141c99cd0::~class_141c99cd0
 *   0x14079fcf8 sub_14079f1f0
 *   0x14079fd10 sub_140324820
 *   0x14079fd23 class_141c99cd0::~class_141c99cd0
 *   0x14079fd3b sub_140324820
 *   0x14079fd5a sub_140324820
 *   0x14079fd79 sub_140324820
 *   0x14079fd95 sub_140324820
 *   0x14079fda2 sub_14079f340
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca1700 g_141ca1700 stored
 * constructor candidate of class_141ca1700 [likely: installs]
 * interface:
 *   signature: void class_141ca1700__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xe0_64, f0xe8_64, f0x160_64, f0x168_32, f0x1a0_64, f0x1a8_64, f0x240_64, f0x248_32, … (24 in all) */

// 0x14079fbb0 class_141ca1700__ctor_2 (526 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__ctor_2(struct class_141ca1700 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = (void *)&g_141ca1700;
    sub_1403a8120(this);
    this->f0x318_64 = 0;
    v1 = this->f0x310_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x308_64 = 0;
    v2 = this->f0x300_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v3 = this->f0x2d0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x298_32 = 0;
    v4 = this->f0x290_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x290_64 = 0;
    }
    sub_1402d3ad0((void *)this + 592);
    this->f0x248_32 = 0;
    v5 = this->f0x240_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x240_64 = 0;
    }
    sub_1402d3ad0((void *)this + 512);
    sub_14079f510((void *)this + 432);
    this->f0x1a8_64 = 0;
    v6 = this->f0x1a0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1a0_64 = 0;
    }
    class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)this + 368));
    this->f0x168_32 = 0;
    v7 = this->f0x160_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x160_64 = 0;
    }
    sub_1402d3ad0((void *)this + 288);
    class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)this + 256));
    sub_14079f1f0((void *)this + 240);
    this->f0xe8_64 = 0;
    v8 = this->f0xe0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xe0_64 = 0;
    }
    class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)this + 192));
    this->f0xb8_64 = 0;
    v9 = this->f0xb0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v10 = this->f0xa0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x90_64 = 0;
    v11 = this->f0x88_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v12 = this->f0x78_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x78_64 = 0;
    }
    sub_14079f340((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
