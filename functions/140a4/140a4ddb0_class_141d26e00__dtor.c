/* class_141d26e00::~class_141d26e00 @ 0x140a4ddb0
 * name: class_141d26e00::~class_141d26e00 (vtable); C name class_141d26e00__dtor
 * 867 bytes, 35 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4dde4 (indirect)
 *   0x140a4ddf4 (indirect)
 *   0x140a4ddfe sub_140a4dc90
 *   0x140a4de0a sub_140a4dbf0
 *   0x140a4de24 sub_140324820
 *   0x140a4de37 sub_140a4bd90
 *   0x140a4de59 (indirect)
 *   0x140a4de73 (indirect)
 *   0x140a4de7d class_141b7b258::~class_141b7b258
 *   0x140a4de94 sub_140324820
 *   0x140a4dea7 sub_1402d3ad0
 *   0x140a4debe sub_140324820
 *   0x140a4ded1 sub_140468890
 *   0x140a4dee8 sub_140324820
 *   0x140a4defb sub_140a4d020
 *   0x140a4df04 sub_140a4c200
 *   0x140a4df1f (indirect)
 *   0x140a4df39 (indirect)
 *   0x140a4df43 class_141b7b258::~class_141b7b258
 *   0x140a4df5a sub_140324820
 *   0x140a4df6d sub_1402d3ad0
 *   0x140a4df84 sub_140324820
 *   0x140a4df97 sub_1402d3ad0
 *   0x140a4dfae sub_140324820
 *   0x140a4dfc1 sub_1402d3ad0
 *   0x140a4dfd9 sub_140324820
 *   0x140a4dff8 sub_140324820
 *   0x140a4e017 sub_140324820
 *   0x140a4e036 sub_140324820
 *   0x140a4e049 sub_1402d3ad0
 *   0x140a4e055 sub_1402d3ad0
 *   0x140a4e061 sub_1402d3ad0
 *   0x140a4e078 sub_140324820
 *   0x140a4e08b sub_1402d3ad0
 *   0x140a4e0a3 sub_140324820
 *   0x140a4e0b6 sub_1402d3ad0
 *   0x140a4e0c2 sub_1402d3ad0
 *   0x140a4e0ce sub_1402d3ad0
 *   0x140a4e0e9 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141d26920 g_141d26920 addr|stored
 *   0x141d26e00 g_141d26e00 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141d26e00 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d26e00__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d58_64, f0x5d60_64, f0x5da8_64, f0x5db0_32, f0x5e60_64, f0x5e68_64, f0x5e70_64, f0x5e78_64, f0x5e80_64, f0x5e88_64, f0x5e90_64, f0x5e98_64, f0x5ee0_64, f0x5ee8_32, f0x5f30_64, f0x5f38_32, … (32 in all) */

// 0x140a4ddb0 class_141d26e00__dtor (867 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__dtor(struct class_141d26e00 *this)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v3, *v5, *v10, *v12;

    this->vt = (void *)&g_141d26e00;
    VCALL(&this->f0x6180_64, 7)((void *)this + 0x6180) /* likely */;
    VCALL(&this->f0x5f90_64, 7)((void *)this + 0x5f90) /* likely */;
    sub_140a4dc90((void *)this + 0x6870);
    sub_140a4dbf0((void *)this + 0x62c0);
    this->f0x62b8_64 = 0;
    v1 = this->f0x62b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x62b0_64 = 0;
    }
    sub_140a4bd90((void *)this + 0x6228);
    this->f0x6180_64 = (uint64_t)&g_141b7b2c0;
    v2 = this->f0x61b0_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 242)(v3, v2) /* likely */;
    }
    v4 = this->f0x61a8_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 226)(v5, v4) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x6180_64);
    this->f0x6170_32 = 0;
    v6 = this->f0x6168_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x6168_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x6128);
    this->f0x6120_32 = 0;
    v7 = this->f0x6118_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x6118_64 = 0;
    }
    sub_140468890((void *)this + 0x60d8);
    this->f0x60d0_32 = 0;
    v8 = this->f0x60c8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x60c8_64 = 0;
    }
    sub_140a4d020((void *)this + 0x6088);
    sub_140a4c200((void *)this + 0x5ff8);
    this->f0x5f90_64 = (uint64_t)&g_141b7b2c0;
    v9 = this->f0x5fc0_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 242)(v10, v9) /* likely */;
    }
    v11 = this->f0x5fb8_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 226)(v12, v11) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x5f90_64);
    this->f0x5f88_32 = 0;
    v13 = this->f0x5f80_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x5f80_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5f40);
    this->f0x5f38_32 = 0;
    v14 = this->f0x5f30_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x5f30_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5ef0);
    this->f0x5ee8_32 = 0;
    v15 = this->f0x5ee0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x5ee0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5ea0);
    this->f0x5e98_64 = 0;
    v16 = this->f0x5e90_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x5e90_64 = 0;
    }
    this->f0x5e88_64 = 0;
    v17 = this->f0x5e80_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x5e80_64 = 0;
    }
    this->f0x5e78_64 = 0;
    v18 = this->f0x5e70_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x5e70_64 = 0;
    }
    this->f0x5e68_64 = 0;
    v19 = this->f0x5e60_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x5e60_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5e28);
    sub_1402d3ad0((void *)this + 0x5df0);
    sub_1402d3ad0((void *)this + 0x5db8);
    this->f0x5db0_32 = 0;
    v20 = this->f0x5da8_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x5da8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5d68);
    this->f0x5d60_64 = 0;
    v21 = this->f0x5d58_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x5d58_64 = 0;
    }
    sub_1402d3ad0((void *)this + 0x5d20);
    sub_1402d3ad0((void *)this + 0x5ce8);
    sub_1402d3ad0((void *)this + 0x5cb0);
    eh_vector_destructor_iterator((void *)this + 16, 5928, 4, sub_140a4d740);
    this->vt = (void *)&g_141d26920;
    return;
}
