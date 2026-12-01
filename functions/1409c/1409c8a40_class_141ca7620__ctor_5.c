/* class_141ca7620::class_141ca7620 (5) @ 0x1409c8a40
 * name: class_141ca7620::class_141ca7620 (5) (vtable); C name class_141ca7620__ctor_5
 * 354 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8a57 sub_1403a8120
 *   0x1409c8a71 sub_140324820
 *   0x1409c8a90 sub_140324820
 *   0x1409c8aaf sub_140324820
 *   0x1409c8ace sub_140324820
 *   0x1409c8aed sub_140324820
 *   0x1409c8b0c sub_140324820
 *   0x1409c8b2b sub_140324820
 *   0x1409c8b3e sub_1402d35a0
 *   0x1409c8b47 sub_1409c7a50
 *   0x1409c8b5a sub_1403a8120
 *   0x1409c8b6d sub_1403a8120
 *   0x1409c8b80 sub_1403a8120
 *   0x1409c8b89 sub_1402d35a0
 *   0x1409c8b91 class_141b72ed8::class_141b72ed8 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0a210 g_141d0a210 stored
 *   0x141d0a990 g_141d0a990 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64 */

// 0x1409c8a40 class_141ca7620__ctor_5 (354 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_5(struct class_141ca7620 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141d0a990;
    sub_1403a8120(this);
    this->f0x100_64 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v2 = this->f0xe8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v4 = this->f0xc8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v5 = this->f0xb8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v6 = this->f0xa8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v7 = this->f0x98_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x98_64 = 0;
    }
    sub_1402d35a0((void *)this + 136);
    sub_1409c7a50((void *)this + 120);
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
