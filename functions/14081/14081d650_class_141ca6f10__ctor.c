/* class_141ca6f10::class_141ca6f10 @ 0x14081d650
 * name: class_141ca6f10::class_141ca6f10 (vtable); C name class_141ca6f10__ctor
 * 509 bytes, 17 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d67d sub_1403a8120
 *   0x14081d68a sub_14030ad50
 *   0x14081d697 sub_14030ad50
 *   0x14081d6a4 sub_14030ad50
 *   0x14081d6b1 sub_14030ad50
 *   0x14081d6be sub_14030ad50
 *   0x14081d6cb sub_14030ad50
 *   0x14081d6d8 sub_14030ad50
 *   0x14081d6e5 sub_14030ad50
 *   0x14081d6f2 sub_14030ad50
 *   0x14081d70d sub_140324820
 *   0x14081d732 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14081d73e sub_1402d35a0
 *   0x14081d756 sub_140324820
 *   0x14081d775 sub_140324820
 *   0x14081d794 sub_140324820
 *   0x14081d7b3 sub_140324820
 *   0x14081d7d2 sub_140324820
 *   0x14081d7f1 sub_140324820
 *   0x14081d810 sub_140324820
 *   0x14081d834 sub_1403a8120
 *   0x14081d83c class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca6f10 g_141ca6f10 stored
 *   0x141ca7180 g_141ca7180 stored
 *   0x141ca7270 g_141ca7270 stored
 *   0x141ca7528 g_141ca7528 stored
 *   0x141ca7618 g_141ca7618 stored
 * constructor candidate of class_141ca6f10 [likely: installs]
 * interface:
 *   signature: void class_141ca6f10__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6f10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x128_64, f0x130_64, … (18 in all) */

// 0x14081d650 class_141ca6f10__ctor (509 bytes)
// likely: that there is no result (heuristic)
void class_141ca6f10__ctor(struct class_141ca6f10 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141ca7270;
    this->f0x60_64 = (uint64_t)&g_141ca7528;
    this->f0x68_64 = (uint64_t)&g_141ca7618;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 648);
    sub_14030ad50((void *)this + 616);
    sub_14030ad50((void *)this + 584);
    sub_14030ad50((void *)this + 552);
    sub_14030ad50((void *)this + 520);
    sub_14030ad50((void *)this + 488);
    sub_14030ad50((void *)this + 456);
    sub_14030ad50((void *)this + 424);
    sub_14030ad50((void *)this + 392);
    this->f0x178_64 = 0;
    v1 = this->f0x170_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x170_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 328, 16, 2, sub_1402d3310);
    sub_1402d35a0((void *)this + 312);
    this->f0x130_64 = 0;
    v2 = this->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x100_64 = 0;
    v3 = this->f0xf8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v4 = this->f0xe8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v5 = this->f0xd8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v6 = this->f0xc8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v7 = this->f0xb8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0x88_64 = 0;
    v8 = this->f0x80_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141ca6f10;
    this->f0x60_64 = (uint64_t)&g_141ca7180;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
