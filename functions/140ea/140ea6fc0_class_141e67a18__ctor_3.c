/* class_141e67a18::class_141e67a18 (3) @ 0x140ea6fc0
 * name: class_141e67a18::class_141e67a18 (3) (vtable); C name class_141e67a18__ctor_3
 * 331 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea6fdc sub_1403a8120
 *   0x140ea6ff5 sub_140324820
 *   0x140ea7008 sub_1402d3ad0
 *   0x140ea7020 sub_140324820
 *   0x140ea703e sub_140324820
 *   0x140ea7051 sub_1402d3ad0
 *   0x140ea7068 sub_140324820
 *   0x140ea707b sub_1402d3ad0
 *   0x140ea7093 sub_140324820
 *   0x140ea70b2 sub_140324820
 *   0x140ea70c5 sub_1402d35a0
 *   0x140ea70d1 sub_1402d35a0
 *   0x140ea70e4 sub_1403a8120
 *   0x140ea70ed sub_140e0f330
 *   0x140ea70f5 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67a18 g_141e67a18 stored
 *   0x141ee2f80 g_141ee2f80 stored
 * constructor candidate of class_141e67a18 [likely: installs]
 * interface:
 *   signature: void class_141e67a18__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67a18; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0x100_64, f0x108_32, f0x150_64, f0x158_32, f0x160_64, f0x168_64, f0x1b0_64, f0x1b8_32 */

// 0x140ea6fc0 class_141e67a18__ctor_3 (331 bytes)
// likely: that there is no result (heuristic)
void class_141e67a18__ctor_3(struct class_141e67a18 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141ee2f80;
    sub_1403a8120(this);
    this->f0x1b8_32 = 0;
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1b0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 368);
    this->f0x168_64 = 0;
    v2 = this->f0x160_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x158_32 = 0;
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x150_64 = 0;
    }
    sub_1402d3ad0((void *)this + 272);
    this->f0x108_32 = 0;
    v4 = this->f0x100_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_1402d3ad0((void *)this + 192);
    this->f0xb8_64 = 0;
    v5 = this->f0xb0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v6 = this->f0xa0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_1402d35a0((void *)this + 144);
    sub_1402d35a0((void *)this + 128);
    this->vt = (void *)&g_141e67a18;
    sub_1403a8120(this);
    sub_140e0f330((void *)this + 104);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
