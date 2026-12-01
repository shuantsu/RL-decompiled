/* class_141ce1b48::class_141ce1b48 (2) @ 0x1408ee640
 * name: class_141ce1b48::class_141ce1b48 (2) (vtable); C name class_141ce1b48__ctor_2
 * 1258 bytes, 71 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ee65c sub_1403a8120
 *   0x1408ee676 sub_140324820
 *   0x1408ee695 sub_140324820
 *   0x1408ee6a8 sub_1405d05b0
 *   0x1408ee6c0 sub_140324820
 *   0x1408ee6df sub_140324820
 *   0x1408ee6fe sub_140324820
 *   0x1408ee71d sub_140324820
 *   0x1408ee73c sub_140324820
 *   0x1408ee75b sub_140324820
 *   0x1408ee77a sub_140324820
 *   0x1408ee799 sub_140324820
 *   0x1408ee7b7 sub_140324820
 *   0x1408ee7ca sub_1402d3ad0
 *   0x1408ee7d6 sub_1405d05b0
 *   0x1408ee7ee sub_140324820
 *   0x1408ee80d sub_140324820
 *   0x1408ee82c sub_140324820
 *   0x1408ee84b sub_140324820
 *   0x1408ee86a sub_140324820
 *   0x1408ee889 sub_140324820
 *   0x1408ee8a8 sub_140324820
 *   0x1408ee8c7 sub_140324820
 *   0x1408ee8e6 sub_140324820
 *   0x1408ee905 sub_140324820
 *   0x1408ee924 sub_140324820
 *   0x1408ee937 sub_1408edb80
 *   0x1408ee94f sub_140324820
 *   0x1408ee96e sub_140324820
 *   0x1408ee98d sub_140324820
 *   0x1408ee9ac sub_140324820
 *   0x1408ee9bf sub_1408edd00
 *   0x1408ee9d7 sub_140324820
 *   0x1408ee9ea sub_1402d35a0
 *   0x1408eea02 sub_140324820
 *   0x1408eea21 sub_140324820
 *   0x1408eea40 sub_140324820
 *   0x1408eea5b sub_1408ee4d0
 *   0x1408eea68 sub_1417096b8
 *   0x1408eea7b sub_1408edff0
 *   0x1408eea92 sub_140324820
 *   0x1408eeaa5 sub_1402d3ad0
 *   0x1408eeabd sub_140324820
 *   0x1408eead0 sub_1408edab0
 *   0x1408eeae8 sub_140324820
 *   0x1408eeb07 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce1b48 g_141ce1b48 stored
 * constructor candidate of class_141ce1b48 [likely: installs]
 * interface:
 *   signature: void class_141ce1b48__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xc8_64, f0xd0_64, f0x120_64, f0x128_32, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x170_64, f0x178_64, f0x190_64, … (69 in all) */

struct s_1408ee4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ee640 class_141ce1b48__ctor_2 (1258 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__ctor_2(struct class_141ce1b48 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35;
    struct s_1408ee4d0_0 *v31;

    this->vt = (void *)&g_141ce1b48;
    sub_1403a8120(this);
    this->f0x4d8_64 = 0;
    v1 = this->f0x4d0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4d0_64 = 0;
    }
    this->f0x4c8_64 = 0;
    v2 = this->f0x4c0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x4c0_64 = 0;
    }
    sub_1405d05b0((void *)this + 1120);
    this->f0x458_64 = 0;
    v3 = this->f0x450_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x450_64 = 0;
    }
    this->f0x448_64 = 0;
    v4 = this->f0x440_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x440_64 = 0;
    }
    this->f0x438_64 = 0;
    v5 = this->f0x430_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x430_64 = 0;
    }
    this->f0x428_64 = 0;
    v6 = this->f0x420_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x420_64 = 0;
    }
    this->f0x418_64 = 0;
    v7 = this->f0x410_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x410_64 = 0;
    }
    this->f0x408_64 = 0;
    v8 = this->f0x400_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x400_64 = 0;
    }
    this->f0x3f8_64 = 0;
    v9 = this->f0x3f0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x3f0_64 = 0;
    }
    this->f0x3e8_64 = 0;
    v10 = this->f0x3e0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x3e0_64 = 0;
    }
    this->f0x3d8_32 = 0;
    v11 = this->f0x3d0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x3d0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 912);
    sub_1405d05b0((void *)this + 840);
    this->f0x2f8_64 = 0;
    v12 = this->f0x2f0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v13 = this->f0x2e0_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d0_64 = 0;
    v14 = this->f0x2c8_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v15 = this->f0x2b0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x298_64 = 0;
    v16 = this->f0x290_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x288_64 = 0;
    v17 = this->f0x280_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x280_64 = 0;
    }
    this->f0x278_64 = 0;
    v18 = this->f0x270_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x270_64 = 0;
    }
    this->f0x268_64 = 0;
    v19 = this->f0x260_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x260_64 = 0;
    }
    this->f0x258_64 = 0;
    v20 = this->f0x250_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x250_64 = 0;
    }
    this->f0x248_64 = 0;
    v21 = this->f0x240_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x220_64 = 0;
    v22 = this->f0x218_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x218_64 = 0;
    }
    sub_1408edb80((void *)this + 496);
    this->f0x1e8_64 = 0;
    v23 = this->f0x1e0_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v24 = this->f0x1d0_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x1c8_64 = 0;
    v25 = this->f0x1c0_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v26 = this->f0x1b0_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x1b0_64 = 0;
    }
    sub_1408edd00((void *)this + 416);
    this->f0x198_64 = 0;
    v27 = this->f0x190_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x190_64 = 0;
    }
    sub_1402d35a0((void *)this + 384);
    this->f0x178_64 = 0;
    v28 = this->f0x170_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x160_64 = 0;
    v29 = this->f0x158_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v30 = this->f0x148_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        this->f0x148_64 = 0;
    }
    v31 = (struct s_1408ee4d0_0 *)this->f0x140_64;
    if (v31 != NULL) {
        sub_1408ee4d0(v31);
        sub_14038f780();
    }
    this->f0x140_64 = 0;
    sub_1408edff0((void *)this + 304);
    this->f0x128_32 = 0;
    v32 = this->f0x120_64;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        this->f0x120_64 = 0;
    }
    sub_1402d3ad0((void *)this + 224);
    this->f0xd0_64 = 0;
    v33 = this->f0xc8_64;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_1408edab0((void *)this + 160);
    this->f0x98_64 = 0;
    v34 = this->f0x90_64;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v35 = this->f0x80_64;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        this->f0x80_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
