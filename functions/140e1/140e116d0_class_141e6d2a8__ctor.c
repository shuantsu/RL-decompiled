/* class_141e6d2a8::class_141e6d2a8 @ 0x140e116d0
 * name: class_141e6d2a8::class_141e6d2a8 (vtable); C name class_141e6d2a8__ctor
 * 412 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e116e7 sub_1403a8120
 *   0x140e116f4 sub_14030ad50
 *   0x140e11701 sub_14030ad50
 *   0x140e1170e sub_14030ad50
 *   0x140e11729 sub_140324820
 *   0x140e11748 sub_140324820
 *   0x140e11767 sub_140324820
 *   0x140e11786 sub_140324820
 *   0x140e11799 sub_1404f6e00
 *   0x140e117b1 sub_140324820
 *   0x140e117d0 sub_140324820
 *   0x140e117e3 sub_1402d35a0
 *   0x140e117ef sub_140e0fbf0
 *   0x140e117fb sub_1404f6e00
 *   0x140e11807 sub_1404f6e00
 *   0x140e11813 sub_140e0fae0
 *   0x140e11826 sub_1403a8120
 *   0x140e11833 sub_14030ad50
 *   0x140e11840 sub_14030ad50
 *   0x140e11853 sub_1403a8120
 *   0x140e1185b class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e6d7a8 g_141e6d7a8 stored
 * constructor candidate of class_141e6d2a8 [likely: installs]
 * interface:
 *   signature: void class_141e6d2a8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6d2a8; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64, f0x170_64, f0x178_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1e8_64, f0x1f0_64, f0x230_64, f0x238_64 */

// 0x140e116d0 class_141e6d2a8__ctor (412 bytes)
// likely: that there is no result (heuristic)
void class_141e6d2a8__ctor(struct class_141e6d2a8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141e6d7a8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 656);
    sub_14030ad50((void *)this + 624);
    sub_14030ad50((void *)this + 592);
    this->f0x238_64 = 0;
    v1 = this->f0x230_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x1f0_64 = 0;
    v2 = this->f0x1e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1e8_64 = 0;
    }
    this->f0x1b0_64 = 0;
    v3 = this->f0x1a8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x1a0_64 = 0;
    v4 = this->f0x198_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x198_64 = 0;
    }
    sub_1404f6e00((void *)this + 384);
    this->f0x178_64 = 0;
    v5 = this->f0x170_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x160_64 = 0;
    v6 = this->f0x158_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x158_64 = 0;
    }
    sub_1402d35a0((void *)this + 296);
    sub_140e0fbf0((void *)this + 280);
    sub_1404f6e00((void *)this + 264);
    sub_1404f6e00((void *)this + 248);
    sub_140e0fae0((void *)this + 232);
    this->vt = (void *)&g_141e6d520;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    this->vt = (void *)&g_141e6d2a8;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
