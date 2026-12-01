/* class_141c4bb80::class_141c4bb80 (3) @ 0x140dc4690
 * name: class_141c4bb80::class_141c4bb80 (3) (vtable); C name class_141c4bb80__ctor_3
 * 340 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc46b7 sub_1403a8120
 *   0x140dc46c3 sub_140dc45d0
 *   0x140dc46dd sub_140324820
 *   0x140dc46fc sub_140324820
 *   0x140dc471d sub_1406a4a00
 *   0x140dc4734 sub_140324820
 *   0x140dc4747 sub_1402d3ad0
 *   0x140dc475e sub_140324820
 *   0x140dc4771 sub_1402d3ad0
 *   0x140dc4789 sub_140324820
 *   0x140dc47a5 sub_140324820
 *   0x140dc47c6 sub_1403a8120
 *   0x140dc47ce class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 arg|stored
 *   0x141c4bb80 g_141c4bb80 stored
 *   0x141c4be50 g_141c4be50 stored
 *   0x141e41fb8 g_141e41fb8 stored
 *   0x141e42288 g_141e42288 stored
 * constructor candidate of class_141c4bb80 [likely: installs]
 * interface:
 *   signature: void class_141c4bb80__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4bb80; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64, f0xe0_64, f0xe8_32, f0x130_64, f0x138_32, f0x228_64, f0x260_64, f0x268_64, f0x2b8_64, f0x2c0_64 */

// 0x140dc4690 class_141c4bb80__ctor_3 (340 bytes)
// likely: that there is no result (heuristic)
void class_141c4bb80__ctor_3(struct class_141c4bb80 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141e41fb8;
    this->f0x60_64 = (uint64_t)&g_141e42288;
    sub_1403a8120(this);
    sub_140dc45d0((void *)this + 720);
    this->f0x2c0_64 = 0;
    v1 = this->f0x2b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x268_64 = 0;
    v2 = this->f0x260_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x260_64 = 0;
    }
    this->f0x228_64 = (uint64_t)&g_141a62110;
    sub_1406a4a00((void *)this + 320);
    this->f0x138_32 = 0;
    v3 = this->f0x130_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x130_64 = 0;
    }
    sub_1402d3ad0((void *)this + 240);
    this->f0xe8_32 = 0;
    v4 = this->f0xe0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xe0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 160);
    this->f0x98_64 = 0;
    v5 = this->f0x90_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x80_64 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141c4bb80;
    this->f0x60_64 = (uint64_t)&g_141c4be50;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
