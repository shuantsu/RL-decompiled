/* class_141b7f138::class_141b7f138 (5) @ 0x1405a97a0
 * name: class_141b7f138::class_141b7f138 (5) (vtable); C name class_141b7f138__ctor_5
 * 316 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a97b7 sub_1403a8120
 *   0x1405a97c3 sub_140300700
 *   0x1405a97dd sub_140324820
 *   0x1405a97fc sub_140324820
 *   0x1405a981b sub_140324820
 *   0x1405a983a sub_140324820
 *   0x1405a9859 sub_140324820
 *   0x1405a9878 sub_140324820
 *   0x1405a9897 sub_140324820
 *   0x1405a98b0 sub_1403a8120
 *   0x1405a98c3 sub_1403a8120
 *   0x1405a98cb class_141b7eaa0::class_141b7eaa0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141c28120 g_141c28120 stored
 *   0x141c28e58 g_141c28e58 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e8_64, f0x2f0_64, f0x328_64, f0x330_64, f0x3e8_64, f0x3f0_64 */

// 0x1405a97a0 class_141b7f138__ctor_5 (316 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor_5(struct class_141b7f138 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141c28e58;
    sub_1403a8120(this);
    sub_140300700((void *)this + 1016);
    this->f0x3f0_64 = 0;
    v1 = this->f0x3e8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3e8_64 = 0;
    }
    this->f0x330_64 = 0;
    v2 = this->f0x328_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x2f0_64 = 0;
    v3 = this->f0x2e8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2e8_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v4 = this->f0x2d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v5 = this->f0x2c0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x2c0_64 = 0;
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
    this->vt = (void *)&g_141c28120;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
