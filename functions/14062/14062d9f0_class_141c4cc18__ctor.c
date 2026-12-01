/* class_141c4cc18::class_141c4cc18 @ 0x14062d9f0
 * name: class_141c4cc18::class_141c4cc18 (vtable); C name class_141c4cc18__ctor
 * 234 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062da07 sub_1403a8120
 *   0x14062da21 sub_140324820
 *   0x14062da40 sub_140324820
 *   0x14062da5f sub_140324820
 *   0x14062da7e sub_140324820
 *   0x14062da9d sub_140324820
 *   0x14062dabc sub_140324820
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4cc18 g_141c4cc18 stored
 * constructor candidate of class_141c4cc18 [likely: installs]
 * interface:
 *   signature: void class_141c4cc18__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x370_64, f0x378_64, f0x380_64, f0x388_64, f0x500_64, f0x508_64, f0x530_64, f0x538_64, f0x590_64, f0x598_64, f0x5a0_64, f0x5a8_64 */

// 0x14062d9f0 class_141c4cc18__ctor (234 bytes)
// likely: that there is no result (heuristic)
void class_141c4cc18__ctor(struct class_141c4cc18 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c4cc18;
    sub_1403a8120(this);
    this->f0x5a8_64 = 0;
    v1 = this->f0x5a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x5a0_64 = 0;
    }
    this->f0x598_64 = 0;
    v2 = this->f0x590_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x590_64 = 0;
    }
    this->f0x538_64 = 0;
    v3 = this->f0x530_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x530_64 = 0;
    }
    this->f0x508_64 = 0;
    v4 = this->f0x500_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x500_64 = 0;
    }
    this->f0x388_64 = 0;
    v5 = this->f0x380_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x378_64 = 0;
    v6 = this->f0x370_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x370_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
