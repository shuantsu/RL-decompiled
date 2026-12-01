/* class_141cdf598::class_141cdf598 (2) @ 0x1408d3120
 * name: class_141cdf598::class_141cdf598 (2) (vtable); C name class_141cdf598__ctor_2
 * 1118 bytes, 67 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d314a sub_1403a8120
 *   0x1408d3164 sub_140324820
 *   0x1408d3183 sub_140324820
 *   0x1408d31a2 sub_140324820
 *   0x1408d31c1 sub_140324820
 *   0x1408d31e0 sub_140324820
 *   0x1408d31ff sub_140324820
 *   0x1408d321e sub_140324820
 *   0x1408d323d sub_140324820
 *   0x1408d325c sub_140324820
 *   0x1408d327b sub_140324820
 *   0x1408d329a sub_140324820
 *   0x1408d32ad sub_1402e2270
 *   0x1408d32c5 sub_140324820
 *   0x1408d32e4 sub_140324820
 *   0x1408d3303 sub_140324820
 *   0x1408d3322 sub_140324820
 *   0x1408d3340 sub_140324820
 *   0x1408d3353 sub_1402d3ad0
 *   0x1408d336b sub_140324820
 *   0x1408d338a sub_140324820
 *   0x1408d33a9 sub_140324820
 *   0x1408d33c8 sub_140324820
 *   0x1408d33e7 sub_140324820
 *   0x1408d3406 sub_140324820
 *   0x1408d3425 sub_140324820
 *   0x1408d3444 sub_140324820
 *   0x1408d3463 sub_140324820
 *   0x1408d3482 sub_140324820
 *   0x1408d34a1 sub_140324820
 *   0x1408d34c0 sub_140324820
 *   0x1408d34df sub_140324820
 *   0x1408d34fe sub_140324820
 *   0x1408d351d sub_140324820
 *   0x1408d353c sub_140324820
 *   0x1408d355b sub_140324820
 * tail calls:
 *   class_141b84838::class_141b84838
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cdf598 g_141cdf598 stored
 *   0x141cdfb20 g_141cdfb20 stored
 * constructor candidate of class_141cdf598 [likely: installs]
 * interface:
 *   signature: void class_141cdf598__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, f0x350_64, … (66 in all) */

// 0x1408d3120 class_141cdf598__ctor_2 (1118 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__ctor_2(struct class_141cdf598 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    this->vt = (void *)&g_141cdf598;
    this->class_141b7b080_base.vt = (void *)&g_141cdfb20;
    sub_1403a8120(this);
    this->f0x790_64 = 0;
    v1 = this->f0x788_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x788_64 = 0;
    }
    this->f0x748_64 = 0;
    v2 = this->f0x740_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x740_64 = 0;
    }
    this->f0x6a8_64 = 0;
    v3 = this->f0x6a0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x6a0_64 = 0;
    }
    this->f0x698_64 = 0;
    v4 = this->f0x690_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x690_64 = 0;
    }
    this->f0x628_64 = 0;
    v5 = this->f0x620_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x620_64 = 0;
    }
    this->f0x618_64 = 0;
    v6 = this->f0x610_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x610_64 = 0;
    }
    this->f0x608_64 = 0;
    v7 = this->f0x600_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x600_64 = 0;
    }
    this->f0x5f0_64 = 0;
    v8 = this->f0x5e8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x5e8_64 = 0;
    }
    this->f0x5d8_64 = 0;
    v9 = this->f0x5d0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x5d0_64 = 0;
    }
    this->f0x5c8_64 = 0;
    v10 = this->f0x5c0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x5c0_64 = 0;
    }
    this->f0x5b8_64 = 0;
    v11 = this->f0x5b0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x5b0_64 = 0;
    }
    sub_1402e2270((void *)this + 1296);
    this->f0x508_64 = 0;
    v12 = this->f0x500_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x500_64 = 0;
    }
    this->f0x470_64 = 0;
    v13 = this->f0x468_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x468_64 = 0;
    }
    this->f0x460_64 = 0;
    v14 = this->f0x458_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x458_64 = 0;
    }
    this->f0x450_64 = 0;
    v15 = this->f0x448_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x448_64 = 0;
    }
    this->f0x440_32 = 0;
    v16 = this->f0x438_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x438_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1016);
    this->f0x3f0_64 = 0;
    v17 = this->f0x3e8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x3e8_64 = 0;
    }
    this->f0x3e0_64 = 0;
    v18 = this->f0x3d8_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x3d8_64 = 0;
    }
    this->f0x3d0_64 = 0;
    v19 = this->f0x3c8_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x3c8_64 = 0;
    }
    this->f0x3c0_64 = 0;
    v20 = this->f0x3b8_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x3b8_64 = 0;
    }
    this->f0x3b0_64 = 0;
    v21 = this->f0x3a8_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x3a8_64 = 0;
    }
    this->f0x3a0_64 = 0;
    v22 = this->f0x398_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x398_64 = 0;
    }
    this->f0x388_64 = 0;
    v23 = this->f0x380_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x378_64 = 0;
    v24 = this->f0x370_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x370_64 = 0;
    }
    this->f0x360_64 = 0;
    v25 = this->f0x358_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x358_64 = 0;
    }
    this->f0x350_64 = 0;
    v26 = this->f0x348_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x348_64 = 0;
    }
    this->f0x340_64 = 0;
    v27 = this->f0x338_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v28 = this->f0x328_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v29 = this->f0x2e0_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v30 = this->f0x2d0_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v31 = this->f0x2c0_64;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        this->f0x2c0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v32 = this->f0x2b0_64;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a8_64 = 0;
    v33 = this->f0x2a0_64;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        this->f0x2a0_64 = 0;
    }
    class_141b84838__ctor((struct class_141b84838 *)this); return;
}
