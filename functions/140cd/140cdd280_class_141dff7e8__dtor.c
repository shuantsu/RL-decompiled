/* class_141dff7e8::~class_141dff7e8 @ 0x140cdd280
 * name: class_141dff7e8::~class_141dff7e8 (vtable); C name class_141dff7e8__dtor
 * 322 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd2ab sub_14135f700
 *   0x140cdd2bf sub_14135f700
 *   0x140cdd2cf sub_140c6a5c0
 *   0x140cdd2e1 sub_14137b5a0
 *   0x140cdd2fa sub_140324820
 *   0x140cdd312 sub_14135f700
 *   0x140cdd324 sub_14135f700
 *   0x140cdd331 sub_14135dd80
 *   0x140cdd33a class_142008360::~class_142008360
 *   0x140cdd343 sub_141377860
 *   0x140cdd352 sub_14138d280
 *   0x140cdd361 sub_14137b5a0
 *   0x140cdd374 sub_140324820
 *   0x140cdd386 sub_14135f700
 *   0x140cdd395 sub_14135f700
 * tail calls:
 *   class_141b984a0::~class_141b984a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9ce88 g_141b9ce88 stored
 *   0x141b9cf20 g_141b9cf20 stored
 *   0x141dff7e8 g_141dff7e8 stored
 *   0x141dff888 g_141dff888 stored
 * destructor of class_141dff7e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dff7e8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd280 class_141dff7e8__dtor (322 bytes)
// likely: that there is no result (heuristic)
void class_141dff7e8__dtor(struct class_141dff7e8 *this)
{
    struct s_14135f700_0 *v1, *v11;
    struct s_14135f700_0 *v2, *v10;
    struct s_14137b5a0_0 *v3;
    uint64_t v4, v9;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    struct s_14138d280_0 *v7;
    struct s_14137b5a0_0 *v8;

    this->vt = (void *)&g_141dff7e8;
    this->f0x8_64 = (uint64_t)&g_141dff888;
    v1 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x10_64 = 0;
    v2 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x18_64 = 0;
    sub_140c6a5c0((void *)this + 208);
    v3 = (struct s_14137b5a0_0 *)this->f0xc8_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    this->f0xc0_64 = 0;
    v4 = this->f0xb8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xb8_64 = 0;
    }
    v5 = (struct s_14135f700_0 *)this->f0xb0_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0xa8_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    sub_14135dd80((void *)this + 128);
    class_142008360__dtor((struct class_142008360 *)((uint64_t)this + 80));
    sub_141377860((void *)this + 72);
    v7 = (struct s_14138d280_0 *)this->f0x40_64;
    if (v7 != NULL) {
        sub_14138d280(v7);
    }
    v8 = (struct s_14137b5a0_0 *)this->f0x38_64;
    if (v8 != NULL) {
        sub_14137b5a0(v8);
    }
    this->f0x30_64 = 0;
    v9 = this->f0x28_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x28_64 = 0;
    }
    v10 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v11 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    this->vt = (void *)&g_141b9ce88;
    this->f0x8_64 = (uint64_t)&g_141b9cf20;
    class_141b984a0__dtor((struct class_141b984a0 *)this); return;
}
