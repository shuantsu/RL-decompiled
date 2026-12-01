/* class_141e6d2a8::class_141e6d2a8 (4) @ 0x140e11cf0
 * name: class_141e6d2a8::class_141e6d2a8 (4) (vtable); C name class_141e6d2a8__ctor_4
 * 342 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11d07 sub_1403a8120
 *   0x140e11d14 sub_14030ad50
 *   0x140e11d21 sub_14030ad50
 *   0x140e11d2e sub_14030ad50
 *   0x140e11d3b sub_14030ad50
 *   0x140e11d48 sub_14030ad50
 *   0x140e11d55 sub_14030ad50
 *   0x140e11d62 sub_14030ad50
 *   0x140e11d6f sub_14030ad50
 *   0x140e11d8a sub_140324820
 *   0x140e11da9 sub_140324820
 *   0x140e11dc8 sub_140324820
 *   0x140e11de7 sub_140324820
 *   0x140e11e00 sub_1403a8120
 *   0x140e11e0d sub_14030ad50
 *   0x140e11e1a sub_14030ad50
 *   0x140e11e2d sub_1403a8120
 *   0x140e11e35 class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e76cb0 g_141e76cb0 stored
 * constructor candidate of class_141e6d2a8 [likely: installs]
 * interface:
 *   signature: void class_141e6d2a8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6d2a8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x130_64, f0x138_64, f0x178_64, f0x180_64, f0x1a8_64, f0x1b0_64 */

// 0x140e11cf0 class_141e6d2a8__ctor_4 (342 bytes)
// likely: that there is no result (heuristic)
void class_141e6d2a8__ctor_4(struct class_141e6d2a8 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141e76cb0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 680);
    sub_14030ad50((void *)this + 648);
    sub_14030ad50((void *)this + 616);
    sub_14030ad50((void *)this + 584);
    sub_14030ad50((void *)this + 552);
    sub_14030ad50((void *)this + 520);
    sub_14030ad50((void *)this + 488);
    sub_14030ad50((void *)this + 456);
    this->f0x1b0_64 = 0;
    v1 = this->f0x1a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x180_64 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x138_64 = 0;
    v3 = this->f0x130_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x130_64 = 0;
    }
    this->f0xf8_64 = 0;
    v4 = this->f0xf0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xf0_64 = 0;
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
