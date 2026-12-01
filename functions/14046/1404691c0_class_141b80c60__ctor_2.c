/* class_141b80c60::class_141b80c60 (2) @ 0x1404691c0
 * name: class_141b80c60::class_141b80c60 (2) (vtable); C name class_141b80c60__ctor_2
 * 236 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404691d7 sub_1403a8120
 *   0x1404691e3 sub_1402d3400
 *   0x1404691fd sub_140324820
 *   0x14046921c sub_140324820
 *   0x14046923b sub_140324820
 *   0x14046924e sub_1402d35a0
 *   0x140469266 sub_140324820
 *   0x14046927f sub_1403a8120
 *   0x140469289 sub_14030ad50
 *   0x140469293 sub_1403ed4b0
 *   0x14046929b class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80c60 g_141b80c60 stored
 *   0x141b9d3e8 g_141b9d3e8 stored
 * constructor candidate of class_141b80c60 [likely: installs]
 * interface:
 *   signature: void class_141b80c60__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80c60; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64 */

// 0x1404691c0 class_141b80c60__ctor_2 (236 bytes)
// likely: that there is no result (heuristic)
void class_141b80c60__ctor_2(struct class_141b80c60 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141b9d3e8;
    sub_1403a8120(this);
    sub_1402d3400((void *)this + 224);
    this->f0xd8_64 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d35a0((void *)this + 160);
    this->f0x98_64 = 0;
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x90_64 = 0;
    }
    this->vt = (void *)&g_141b80c60;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 112);
    sub_1403ed4b0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
