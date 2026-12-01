/* class_141b9a780::class_141b9a780 @ 0x140469340
 * name: class_141b9a780::class_141b9a780 (vtable); C name class_141b9a780__ctor
 * 316 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469357 sub_1403a8120
 *   0x140469363 sub_1402d35a0
 *   0x14046936f sub_1402d35a0
 *   0x140469389 sub_140324820
 *   0x1404693a8 sub_140324820
 *   0x1404693c7 sub_140324820
 *   0x1404693e6 sub_140324820
 *   0x140469405 sub_140324820
 *   0x140469418 sub_140468500
 *   0x140469424 sub_140468390
 *   0x140469430 sub_140468cf0
 *   0x140469448 sub_140324820
 *   0x140469461 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9a780 g_141b9a780 stored
 * constructor candidate of class_141b9a780 [likely: installs]
 * interface:
 *   signature: void class_141b9a780__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9a780; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x98_64, f0xa0_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_64, f0x1e0_64, f0x1e8_64 */

// 0x140469340 class_141b9a780__ctor (316 bytes)
// likely: that there is no result (heuristic)
void class_141b9a780__ctor(struct class_141b9a780 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141b9a780;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 512);
    sub_1402d35a0((void *)this + 496);
    this->f0x1e8_64 = 0;
    v1 = this->f0x1e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v2 = this->f0x1d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x1c8_64 = 0;
    v3 = this->f0x1c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v4 = this->f0x1b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x1a8_64 = 0;
    v5 = this->f0x1a0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1a0_64 = 0;
    }
    sub_140468500((void *)this + 400);
    sub_140468390((void *)this + 384);
    sub_140468cf0((void *)this + 176);
    this->f0xa0_64 = 0;
    v6 = this->f0x98_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x70_64 = 0;
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
