/* class_141ca7620::class_141ca7620 (3) @ 0x1409c86d0
 * name: class_141ca7620::class_141ca7620 (3) (vtable); C name class_141ca7620__ctor_3
 * 311 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c86e7 sub_1403a8120
 *   0x1409c8701 sub_140324820
 *   0x1409c8720 sub_140324820
 *   0x1409c873f sub_140324820
 *   0x1409c875e sub_140324820
 *   0x1409c877d sub_140324820
 *   0x1409c879c sub_140324820
 *   0x1409c87ac sub_1409c7990
 *   0x1409c87bf sub_1403a8120
 *   0x1409c87d2 sub_1403a8120
 *   0x1409c87e5 sub_1403a8120
 *   0x1409c87ee sub_1402d35a0
 *   0x1409c87f6 class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0a210 g_141d0a210 stored
 *   0x141d0a490 g_141d0a490 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64 */

// 0x1409c86d0 class_141ca7620__ctor_3 (311 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_3(struct class_141ca7620 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141d0a490;
    sub_1403a8120(this);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v2 = this->f0xc8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v6 = this->f0x88_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x88_64 = 0;
    }
    sub_1409c7990((void *)this + 120);
    this->vt = (void *)&g_141d0a210;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d09fa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
