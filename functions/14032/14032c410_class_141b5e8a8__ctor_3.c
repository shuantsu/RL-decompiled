/* class_141b5e8a8::class_141b5e8a8 (3) @ 0x14032c410
 * name: class_141b5e8a8::class_141b5e8a8 (3) (vtable); C name class_141b5e8a8__ctor_3
 * 618 bytes, 35 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c42c sub_1403a8120
 *   0x14032c445 sub_140324820
 *   0x14032c458 sub_1402d3ad0
 *   0x14032c470 sub_140324820
 *   0x14032c48f sub_140324820
 *   0x14032c4ae sub_140324820
 *   0x14032c4cc sub_140324820
 *   0x14032c4df sub_140313030
 *   0x14032c4f7 sub_140324820
 *   0x14032c516 sub_140324820
 *   0x14032c535 sub_140324820
 *   0x14032c554 sub_140324820
 *   0x14032c573 sub_140324820
 *   0x14032c592 sub_140324820
 *   0x14032c5b1 sub_140324820
 *   0x14032c5d0 sub_140324820
 *   0x14032c5ef sub_140324820
 *   0x14032c60e sub_140324820
 *   0x14032c62d sub_140324820
 *   0x14032c64b sub_140324820
 *   0x14032c65e sub_1402d3ad0
 * tail calls:
 *   class_141b5e358::class_141b5e358
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5e8a8 g_141b5e8a8 stored
 * constructor candidate of class_141b5e8a8 [likely: installs]
 * interface:
 *   signature: void class_141b5e8a8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e0_32, f0x200_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x268_64, … (34 in all) */

// 0x14032c410 class_141b5e8a8__ctor_3 (618 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__ctor_3(struct class_141b5e8a8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    this->vt = (void *)&g_141b5e8a8;
    sub_1403a8120(this);
    this->f0x3b0_32 = 0;
    v1 = this->f0x3a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3a8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 872);
    this->f0x360_64 = 0;
    v2 = this->f0x358_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x358_64 = 0;
    }
    this->f0x348_64 = 0;
    v3 = this->f0x340_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x340_64 = 0;
    }
    this->f0x338_64 = 0;
    v4 = this->f0x330_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_32 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    sub_140313030((void *)this + 736);
    this->f0x2b8_64 = 0;
    v6 = this->f0x2b0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a0_64 = 0;
    v7 = this->f0x298_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x290_64 = 0;
    v8 = this->f0x288_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x288_64 = 0;
    }
    this->f0x278_64 = 0;
    v9 = this->f0x270_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x270_64 = 0;
    }
    this->f0x268_64 = 0;
    v10 = this->f0x260_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x260_64 = 0;
    }
    this->f0x258_64 = 0;
    v11 = this->f0x250_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x250_64 = 0;
    }
    this->f0x248_64 = 0;
    v12 = this->f0x240_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x238_64 = 0;
    v13 = this->f0x230_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x228_64 = 0;
    v14 = this->f0x220_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x218_64 = 0;
    v15 = this->f0x210_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x210_64 = 0;
    }
    this->f0x208_64 = 0;
    v16 = this->f0x200_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1e0_32 = 0;
    v17 = this->f0x1d8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x1d8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 408);
    class_141b5e358__ctor((struct class_141b5e358 *)this); return;
}
