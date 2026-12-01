/* class_141b7f138::class_141b7f138 (4) @ 0x1405a9290
 * name: class_141b7f138::class_141b7f138 (4) (vtable); C name class_141b7f138__ctor_4
 * 388 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a92a7 sub_1403a8120
 *   0x1405a92b3 sub_140300700
 *   0x1405a92bf sub_140300700
 *   0x1405a92cb sub_1405a8990
 *   0x1405a92d7 sub_1405a8990
 *   0x1405a92f1 sub_140324820
 *   0x1405a9304 sub_1402d3400
 *   0x1405a931c sub_140324820
 *   0x1405a932f sub_1403ed520
 *   0x1405a9347 sub_140324820
 *   0x1405a9366 sub_140324820
 *   0x1405a9385 sub_140324820
 *   0x1405a93a4 sub_140324820
 *   0x1405a93c3 sub_140324820
 *   0x1405a93e2 sub_140324820
 *   0x1405a93fb sub_1403a8120
 *   0x1405a9403 class_141b7eaa0::class_141b7eaa0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141c14548 g_141c14548 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x378_64, f0x380_64, f0x3c8_64, f0x3d0_64, f0x420_64, f0x428_64 */

// 0x1405a9290 class_141b7f138__ctor_4 (388 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor_4(struct class_141b7f138 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141c14548;
    sub_1403a8120(this);
    sub_140300700((void *)this + 1144);
    sub_140300700((void *)this + 1112);
    sub_1405a8990((void *)this + 1088);
    sub_1405a8990((void *)this + 1072);
    this->f0x428_64 = 0;
    v1 = this->f0x420_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x420_64 = 0;
    }
    sub_1402d3400((void *)this + 1040);
    this->f0x3d0_64 = 0;
    v2 = this->f0x3c8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3c8_64 = 0;
    }
    sub_1403ed520((void *)this + 904);
    this->f0x380_64 = 0;
    v3 = this->f0x378_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x308_64 = 0;
    v4 = this->f0x300_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v5 = this->f0x2f0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2a0_64 = 0;
    v6 = this->f0x298_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x290_64 = 0;
    v7 = this->f0x288_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x288_64 = 0;
    }
    this->f0x280_64 = 0;
    v8 = this->f0x278_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x278_64 = 0;
    }
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
