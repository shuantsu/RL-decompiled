/* class_141ee02b8::class_141ee02b8 @ 0x140ea6ca0
 * name: class_141ee02b8::class_141ee02b8 (vtable); C name class_141ee02b8__ctor
 * 449 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea6cb7 sub_1403a8120
 *   0x140ea6cc4 sub_14030ad50
 *   0x140ea6cd1 sub_14030ad50
 *   0x140ea6cde sub_14030ad50
 *   0x140ea6ceb sub_14030ad50
 *   0x140ea6cf8 sub_14030ad50
 *   0x140ea6d05 sub_14030ad50
 *   0x140ea6d12 sub_14030ad50
 *   0x140ea6d1f sub_14030ad50
 *   0x140ea6d2c sub_14030ad50
 *   0x140ea6d39 sub_14030ad50
 *   0x140ea6d54 sub_140324820
 *   0x140ea6d73 sub_140324820
 *   0x140ea6d92 sub_140324820
 *   0x140ea6db1 sub_140324820
 *   0x140ea6dd0 sub_140324820
 *   0x140ea6def sub_140324820
 *   0x140ea6e0e sub_140324820
 *   0x140ea6e2d sub_140324820
 *   0x140ea6e46 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee02b8 g_141ee02b8 stored
 * constructor candidate of class_141ee02b8 [likely: installs]
 * interface:
 *   signature: void class_141ee02b8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee02b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xe8_64, f0xf0_64, f0x140_64, f0x148_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, … (18 in all) */

// 0x140ea6ca0 class_141ee02b8__ctor (449 bytes)
// likely: that there is no result (heuristic)
void class_141ee02b8__ctor(struct class_141ee02b8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141ee02b8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 696);
    sub_14030ad50((void *)this + 664);
    sub_14030ad50((void *)this + 632);
    sub_14030ad50((void *)this + 600);
    sub_14030ad50((void *)this + 568);
    sub_14030ad50((void *)this + 536);
    sub_14030ad50((void *)this + 504);
    sub_14030ad50((void *)this + 472);
    sub_14030ad50((void *)this + 440);
    sub_14030ad50((void *)this + 408);
    this->f0x190_64 = 0;
    v1 = this->f0x188_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v3 = this->f0x168_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v4 = this->f0x158_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x148_64 = 0;
    v5 = this->f0x140_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0xf0_64 = 0;
    v6 = this->f0xe8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xc8_64 = 0;
    v7 = this->f0xc0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v8 = this->f0xb0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x78_64 = 0;
    v9 = this->f0x70_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x70_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
