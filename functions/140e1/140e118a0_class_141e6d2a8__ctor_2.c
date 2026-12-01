/* class_141e6d2a8::class_141e6d2a8 (2) @ 0x140e118a0
 * name: class_141e6d2a8::class_141e6d2a8 (2) (vtable); C name class_141e6d2a8__ctor_2
 * 282 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e118b7 sub_1403a8120
 *   0x140e118c4 sub_14030ad50
 *   0x140e118df sub_140324820
 *   0x140e118fe sub_140324820
 *   0x140e1191d sub_140324820
 *   0x140e1193c sub_140324820
 *   0x140e1195b sub_140324820
 *   0x140e11974 sub_1403a8120
 *   0x140e11981 sub_14030ad50
 *   0x140e1198e sub_14030ad50
 *   0x140e119a1 sub_1403a8120
 *   0x140e119a9 class_141b72ed8::class_141b72ed8 (3)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e75d80 g_141e75d80 stored
 * constructor candidate of class_141e6d2a8 [likely: installs]
 * interface:
 *   signature: void class_141e6d2a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6d2a8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x108_64, f0x110_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x168_64, f0x170_64 */

// 0x140e118a0 class_141e6d2a8__ctor_2 (282 bytes)
// likely: that there is no result (heuristic)
void class_141e6d2a8__ctor_2(struct class_141e6d2a8 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141e75d80;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 376);
    this->f0x170_64 = 0;
    v1 = this->f0x168_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x150_64 = 0;
    v2 = this->f0x148_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x140_64 = 0;
    v3 = this->f0x138_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x110_64 = 0;
    v4 = this->f0x108_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0xc8_64 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->vt = (void *)&g_141e6d520;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    this->vt = (void *)&g_141e6d2a8;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
