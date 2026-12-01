/* class_141d42218::class_141d42218 @ 0x140af23d0
 * name: class_141d42218::class_141d42218 (vtable); C name class_141d42218__ctor
 * 472 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af23f5 sub_1403a8120
 *   0x140af2401 sub_140300700
 *   0x140af241b sub_140324820
 *   0x140af243a sub_140324820
 *   0x140af2459 sub_140324820
 *   0x140af2478 sub_140324820
 *   0x140af2497 sub_140324820
 *   0x140af24b6 sub_140324820
 *   0x140af24d5 sub_140324820
 *   0x140af24f4 sub_140324820
 *   0x140af2507 sub_140af1e80
 *   0x140af251f sub_140324820
 *   0x140af253e sub_140324820
 *   0x140af255d sub_140324820
 *   0x140af257c sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (5)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141d42218 g_141d42218 stored
 *   0x141d42790 g_141d42790 stored
 * constructor candidate of class_141d42218 [likely: installs]
 * interface:
 *   signature: void class_141d42218__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2d8_64, f0x2e0_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x358_64, f0x360_64, … (24 in all) */

// 0x140af23d0 class_141d42218__ctor (472 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__ctor(struct class_141d42218 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = (void *)&g_141d42218;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141d42790;
    sub_1403a8120(this);
    sub_140300700((void *)this + 968);
    this->f0x3a0_64 = 0;
    v2 = this->f0x398_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x398_64 = 0;
    }
    this->f0x390_64 = 0;
    v3 = this->f0x388_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x388_64 = 0;
    }
    this->f0x380_64 = 0;
    v4 = this->f0x378_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x370_64 = 0;
    v5 = this->f0x368_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x368_64 = 0;
    }
    this->f0x360_64 = 0;
    v6 = this->f0x358_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x358_64 = 0;
    }
    this->f0x340_64 = 0;
    v7 = this->f0x338_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v8 = this->f0x328_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x2e0_64 = 0;
    v9 = this->f0x2d8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x2d8_64 = 0;
    }
    sub_140af1e80((void *)this + 704);
    this->f0x2b8_64 = 0;
    v10 = this->f0x2b0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a8_64 = 0;
    v11 = this->f0x2a0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x2a0_64 = 0;
    }
    this->f0x298_64 = 0;
    v12 = this->f0x290_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x288_64 = 0;
    v13 = this->f0x280_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x280_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141a8a730__ctor_5((struct class_141a8a730 *)this); return;
}
