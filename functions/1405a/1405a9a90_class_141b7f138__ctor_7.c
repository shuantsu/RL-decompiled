/* class_141b7f138::class_141b7f138 (7) @ 0x1405a9a90
 * name: class_141b7f138::class_141b7f138 (7) (vtable); C name class_141b7f138__ctor_7
 * 1205 bytes, 65 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9aac sub_1403a8120
 *   0x1405a9ab8 sub_140300700
 *   0x1405a9ac4 sub_140300700
 *   0x1405a9ad0 sub_140300700
 *   0x1405a9aea sub_140324820
 *   0x1405a9b08 sub_140324820
 *   0x1405a9b1b sub_1402d3ad0
 *   0x1405a9b32 sub_140324820
 *   0x1405a9b45 sub_1402d3ad0
 *   0x1405a9b5c sub_140324820
 *   0x1405a9b6f sub_1402d3ad0
 *   0x1405a9b7b sub_1405a8c80
 *   0x1405a9b92 sub_140324820
 *   0x1405a9ba5 sub_1405a8f70
 *   0x1405a9bb1 sub_1402d35a0
 *   0x1405a9bc9 sub_140324820
 *   0x1405a9be8 sub_140324820
 *   0x1405a9c07 sub_140324820
 *   0x1405a9c26 sub_140324820
 *   0x1405a9c45 sub_140324820
 *   0x1405a9c64 sub_140324820
 *   0x1405a9c83 sub_140324820
 *   0x1405a9ca2 sub_140324820
 *   0x1405a9cc1 sub_140324820
 *   0x1405a9ce0 sub_140324820
 *   0x1405a9cff sub_140324820
 *   0x1405a9d1e sub_140324820
 *   0x1405a9d3d sub_140324820
 *   0x1405a9d5c sub_140324820
 *   0x1405a9d7b sub_140324820
 *   0x1405a9d9a sub_140324820
 *   0x1405a9db9 sub_140324820
 *   0x1405a9dd8 sub_140324820
 *   0x1405a9deb sub_1402d35a0
 *   0x1405a9e03 sub_140324820
 *   0x1405a9e22 sub_140324820
 *   0x1405a9e41 sub_140324820
 *   0x1405a9e60 sub_140324820
 *   0x1405a9e7f sub_140324820
 *   0x1405a9e9e sub_140324820
 *   0x1405a9ebd sub_140324820
 *   0x1405a9edc sub_140324820
 *   0x1405a9efb sub_140324820
 *   0x1405a9f14 sub_1403a8120
 *   0x1405a9f27 sub_1403a8120
 *   0x1405a9f2f class_141b7eaa0::class_141b7eaa0
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141c15280 g_141c15280 stored
 *   0x141c29b90 g_141c29b90 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor_7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h; fields used here: f0x348_64, f0x350_64, f0x358_64, f0x360_64, f0x450_64, f0x458_64, f0x460_64, f0x468_64, f0x470_64, f0x478_64, f0x480_64, f0x488_64, f0x538_64, f0x540_64, f0x578_64, f0x580_64, … (64 in all) */

// 0x1405a9a90 class_141b7f138__ctor_7 (1205 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor_7(struct class_141b7f138 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    this->vt = (void *)&g_141c29b90;
    sub_1403a8120(this);
    sub_140300700((void *)this + 2888);
    sub_140300700((void *)this + 2856);
    sub_140300700((void *)this + 2824);
    this->f0xae0_64 = 0;
    v1 = this->f0xad8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xad8_64 = 0;
    }
    this->f0xab8_32 = 0;
    v2 = this->f0xab0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xab0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 2672);
    this->f0xa68_32 = 0;
    v3 = this->f0xa60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa60_64 = 0;
    }
    sub_1402d3ad0((void *)this + 2592);
    this->f0x9b8_32 = 0;
    v4 = this->f0x9b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x9b0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 2416);
    sub_1405a8c80((void *)this + 2384);
    this->f0x948_32 = 0;
    v5 = this->f0x940_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x940_64 = 0;
    }
    sub_1405a8f70((void *)this + 2304);
    sub_1402d35a0((void *)this + 2200);
    this->f0x890_64 = 0;
    v6 = this->f0x888_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x888_64 = 0;
    }
    this->f0x838_64 = 0;
    v7 = this->f0x830_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x830_64 = 0;
    }
    this->f0x7d0_64 = 0;
    v8 = this->f0x7c8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x7c8_64 = 0;
    }
    this->f0x7b8_64 = 0;
    v9 = this->f0x7b0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x7b0_64 = 0;
    }
    this->f0x7a0_64 = 0;
    v10 = this->f0x798_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x798_64 = 0;
    }
    this->f0x788_64 = 0;
    v11 = this->f0x780_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x780_64 = 0;
    }
    this->f0x770_64 = 0;
    v12 = this->f0x768_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x768_64 = 0;
    }
    this->f0x760_64 = 0;
    v13 = this->f0x758_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x758_64 = 0;
    }
    this->f0x750_64 = 0;
    v14 = this->f0x748_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x748_64 = 0;
    }
    this->f0x720_64 = 0;
    v15 = this->f0x718_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x718_64 = 0;
    }
    this->f0x6d8_64 = 0;
    v16 = this->f0x6d0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x6d0_64 = 0;
    }
    this->f0x6c8_64 = 0;
    v17 = this->f0x6c0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x6c0_64 = 0;
    }
    this->f0x6b0_64 = 0;
    v18 = this->f0x6a8_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x6a8_64 = 0;
    }
    this->f0x680_64 = 0;
    v19 = this->f0x678_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x678_64 = 0;
    }
    this->f0x670_64 = 0;
    v20 = this->f0x668_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x668_64 = 0;
    }
    this->f0x608_64 = 0;
    v21 = this->f0x600_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x600_64 = 0;
    }
    this->f0x5f8_64 = 0;
    v22 = this->f0x5f0_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x5f0_64 = 0;
    }
    this->f0x5e8_64 = 0;
    v23 = this->f0x5e0_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x5e0_64 = 0;
    }
    sub_1402d35a0((void *)this + 1472);
    this->f0x590_64 = 0;
    v24 = this->f0x588_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x588_64 = 0;
    }
    this->f0x580_64 = 0;
    v25 = this->f0x578_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x578_64 = 0;
    }
    this->f0x540_64 = 0;
    v26 = this->f0x538_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x538_64 = 0;
    }
    this->f0x488_64 = 0;
    v27 = this->f0x480_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x480_64 = 0;
    }
    this->f0x478_64 = 0;
    v28 = this->f0x470_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x470_64 = 0;
    }
    this->f0x468_64 = 0;
    v29 = this->f0x460_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        this->f0x460_64 = 0;
    }
    this->f0x458_64 = 0;
    v30 = this->f0x450_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        this->f0x450_64 = 0;
    }
    this->f0x360_64 = 0;
    v31 = this->f0x358_64;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        this->f0x358_64 = 0;
    }
    this->f0x350_64 = 0;
    v32 = this->f0x348_64;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        this->f0x348_64 = 0;
    }
    this->vt = (void *)&g_141c15280;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
