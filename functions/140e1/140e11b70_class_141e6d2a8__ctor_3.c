/* class_141e6d2a8::class_141e6d2a8 (3) @ 0x140e11b70
 * name: class_141e6d2a8::class_141e6d2a8 (3) (vtable); C name class_141e6d2a8__ctor_3
 * 378 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11b87 sub_1403a8120
 *   0x140e11b94 sub_14030ad50
 *   0x140e11ba1 sub_14030ad50
 *   0x140e11bae sub_14030ad50
 *   0x140e11bbb sub_14030ad50
 *   0x140e11bc8 sub_14030ad50
 *   0x140e11bd5 sub_14030ad50
 *   0x140e11bf0 sub_140324820
 *   0x140e11c0f sub_140324820
 *   0x140e11c2e sub_140324820
 *   0x140e11c4d sub_140324820
 *   0x140e11c6c sub_140324820
 *   0x140e11c8b sub_140324820
 *   0x140e11ca4 sub_1403a8120
 *   0x140e11cb1 sub_14030ad50
 *   0x140e11cbe sub_14030ad50
 *   0x140e11cd1 sub_1403a8120
 *   0x140e11cd9 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e76f28 g_141e76f28 stored
 * constructor candidate of class_141e6d2a8 [likely: installs]
 * interface:
 *   signature: void class_141e6d2a8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6d2a8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x180_64, f0x188_64 */

// 0x140e11b70 class_141e6d2a8__ctor_3 (378 bytes)
// likely: that there is no result (heuristic)
void class_141e6d2a8__ctor_3(struct class_141e6d2a8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141e76f28;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 584);
    sub_14030ad50((void *)this + 552);
    sub_14030ad50((void *)this + 520);
    sub_14030ad50((void *)this + 488);
    sub_14030ad50((void *)this + 456);
    sub_14030ad50((void *)this + 424);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x168_64 = 0;
    v2 = this->f0x160_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x158_64 = 0;
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x130_64 = 0;
    v4 = this->f0x128_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x120_64 = 0;
    v5 = this->f0x118_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x108_64 = 0;
    v6 = this->f0x100_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x100_64 = 0;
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
