/* class_141b8c7a8::class_141b8c7a8 (2) @ 0x14081d8d0
 * name: class_141b8c7a8::class_141b8c7a8 (2) (vtable); C name class_141b8c7a8__ctor_2
 * 410 bytes, 15 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d905 sub_1403a8120
 *   0x14081d912 sub_14030ad50
 *   0x14081d92d sub_140324820
 *   0x14081d94c sub_140324820
 *   0x14081d95f sub_14081d530
 *   0x14081d977 sub_140324820
 *   0x14081d996 sub_140324820
 *   0x14081d9b5 sub_140324820
 *   0x14081d9d4 sub_140324820
 *   0x14081d9e7 sub_140a4e360
 *   0x14081d9ff sub_140324820
 *   0x14081da20 class_141ca6c38::vf3
 *   0x14081da3e sub_1403a8120
 *   0x14081da4b sub_14030ad50
 *   0x14081da54 class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8c7a8 g_141b8c7a8 stored
 *   0x141b8ca18 g_141b8ca18 stored
 *   0x141ca6c38 g_141ca6c38 stored
 *   0x141ca6c58 g_141ca6c58 stored
 *   0x141ca6ee8 g_141ca6ee8 stored
 *   0x141ca6ef0 g_141ca6ef0 stored
 * constructor candidate of class_141b8c7a8 [likely: installs]
 * interface:
 *   signature: void class_141b8c7a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c7a8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc0_64, f0xf0_64, f0xf8_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x440_64, f0x448_64, f0x4a8_64, f0x4b0_64 */

// 0x14081d8d0 class_141b8c7a8__ctor_2 (410 bytes)
// likely: that there is no result (heuristic)
void class_141b8c7a8__ctor_2(struct class_141b8c7a8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141ca6c58;
    this->f0x60_64 = (uint64_t)&g_141ca6ee8;
    this->f0xc0_64 = (uint64_t)&g_141ca6ef0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1216);
    this->f0x4b0_64 = 0;
    v1 = this->f0x4a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4a8_64 = 0;
    }
    this->f0x448_64 = 0;
    v2 = this->f0x440_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x440_64 = 0;
    }
    sub_14081d530((void *)this + 1064);
    this->f0x398_64 = 0;
    v3 = this->f0x390_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x390_64 = 0;
    }
    this->f0x388_64 = 0;
    v4 = this->f0x380_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x220_64 = 0;
    v5 = this->f0x218_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x218_64 = 0;
    }
    this->f0x210_64 = 0;
    v6 = this->f0x208_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x208_64 = 0;
    }
    sub_140a4e360((void *)this + 280);
    this->f0xf8_64 = 0;
    v7 = this->f0xf0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xc0_64 = (uint64_t)&g_141ca6c38;
    class_141ca6c38__vf3((struct class_141ca6c38 *)&this->f0xc0_64);
    this->vt = (void *)&g_141b8c7a8;
    this->f0x60_64 = (uint64_t)&g_141b8ca18;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
