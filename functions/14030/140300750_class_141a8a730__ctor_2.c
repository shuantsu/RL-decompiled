/* class_141a8a730::class_141a8a730 (2) @ 0x140300750
 * name: class_141a8a730::class_141a8a730 (2) (vtable); C name class_141a8a730__ctor_2
 * 442 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300777 sub_1403a8120
 *   0x140300784 sub_14030ad50
 *   0x140300791 sub_14030ad50
 *   0x14030079e sub_14030ad50
 *   0x1403007ab sub_140300460
 *   0x1403007c5 sub_140324820
 *   0x1403007e4 sub_140324820
 *   0x1403007f7 sub_140300460
 *   0x14030080f sub_140324820
 *   0x14030082e sub_140324820
 *   0x14030084d sub_140324820
 *   0x140300860 sub_1403004d0
 *   0x14030086c sub_1403004d0
 *   0x140300878 sub_1403004d0
 *   0x140300890 sub_140324820
 *   0x1403008ae sub_140324820
 *   0x1403008c1 sub_1402d3ad0
 *   0x1403008d6 sub_140324820
 *   0x1403008ec sub_1403a8120
 *   0x1403008f4 class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b51718 g_141b51718 stored
 *   0x141b51990 g_141b51990 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0xc8_64, f0xd0_32, f0xd8_64, f0xe0_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x168_64, f0x170_64, f0x178_64, … (17 in all) */

// 0x140300750 class_141a8a730__ctor_2 (442 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_2(struct class_141a8a730 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141b51718;
    this->f0x70_64 = (uint64_t)&g_141b51990;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 472);
    sub_14030ad50((void *)this + 440);
    sub_14030ad50((void *)this + 408);
    sub_140300460((void *)this + 392);
    this->f0x180_64 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    sub_140300460((void *)this + 328);
    this->f0x140_64 = 0;
    v3 = this->f0x138_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x138_64 = 0;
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
    sub_1403004d0((void *)this + 264);
    sub_1403004d0((void *)this + 248);
    sub_1403004d0((void *)this + 232);
    this->f0xe0_64 = 0;
    v6 = this->f0xd8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_32 = 0;
    v7 = this->f0xc8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 136);
    this->f0x80_64 = 0;
    v8 = this->f0x78_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
