/* class_141edeed8::class_141edeed8 @ 0x140ea6730
 * name: class_141edeed8::class_141edeed8 (vtable); C name class_141edeed8__ctor
 * 349 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea6747 sub_1403a8120
 *   0x140ea6754 sub_14030ad50
 *   0x140ea6761 sub_14030ad50
 *   0x140ea676e sub_14030ad50
 *   0x140ea677b sub_14030ad50
 *   0x140ea6788 sub_14030ad50
 *   0x140ea67a3 sub_140324820
 *   0x140ea67b6 sub_14032bbe0
 *   0x140ea67c2 sub_14032b940
 *   0x140ea67ce sub_14032b940
 *   0x140ea67e6 sub_140324820
 *   0x140ea6805 sub_140324820
 *   0x140ea6824 sub_140324820
 *   0x140ea6843 sub_140324820
 *   0x140ea685c sub_140324820
 *   0x140ea6872 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edeed8 g_141edeed8 stored
 * constructor candidate of class_141edeed8 [likely: installs]
 * interface:
 *   signature: void class_141edeed8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edeed8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb8_64, f0xc0_64, f0x138_64, f0x140_64 */

// 0x140ea6730 class_141edeed8__ctor (349 bytes)
// likely: that there is no result (heuristic)
void class_141edeed8__ctor(struct class_141edeed8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141edeed8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 464);
    sub_14030ad50((void *)this + 432);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    sub_14030ad50((void *)this + 336);
    this->f0x140_64 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x138_64 = 0;
    }
    sub_14032bbe0((void *)this + 232);
    sub_14032b940((void *)this + 216);
    sub_14032b940((void *)this + 200);
    this->f0xc0_64 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xa8_64 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x98_64 = 0;
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v5 = this->f0x80_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v6 = this->f0x70_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v7 = this->f0x60_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
