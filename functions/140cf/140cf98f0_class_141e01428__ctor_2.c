/* class_141e01428::class_141e01428 (2) @ 0x140cf98f0
 * name: class_141e01428::class_141e01428 (2) (vtable); C name class_141e01428__ctor_2
 * 312 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf990c sub_1403a8120
 *   0x140cf9919 sub_14030ad50
 *   0x140cf9933 sub_140324820
 *   0x140cf9946 sub_1402d3ad0
 *   0x140cf995e sub_140324820
 *   0x140cf9971 sub_1405d05b0
 *   0x140cf997d sub_1402d34a0
 *   0x140cf9995 sub_140324820
 *   0x140cf99b4 sub_140324820
 *   0x140cf99d2 sub_140324820
 *   0x140cf99e5 sub_1402d3ad0
 *   0x140cf99fc sub_140324820
 *   0x140cf9a0c sub_1402d3ad0
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e01428 g_141e01428 stored
 * constructor candidate of class_141e01428 [likely: installs]
 * interface:
 *   signature: void class_141e01428__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e01428; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0x108_64, f0x110_32, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x190_64, f0x198_64, f0x1e0_64, f0x1e8_32 */

// 0x140cf98f0 class_141e01428__ctor_2 (312 bytes)
// likely: that there is no result (heuristic)
void class_141e01428__ctor_2(struct class_141e01428 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141e01428;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 512);
    this->f0x1e8_32 = 0;
    v1 = this->f0x1e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 416);
    this->f0x198_64 = 0;
    v2 = this->f0x190_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x190_64 = 0;
    }
    sub_1405d05b0((void *)this + 376);
    sub_1402d34a0((void *)this + 360);
    this->f0x160_64 = 0;
    v3 = this->f0x158_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v4 = this->f0x148_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x110_32 = 0;
    v5 = this->f0x108_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_1402d3ad0((void *)this + 200);
    this->f0xc0_32 = 0;
    v6 = this->f0xb8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xb8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 120);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
