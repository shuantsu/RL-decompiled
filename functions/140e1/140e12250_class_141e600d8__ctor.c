/* class_141e600d8::class_141e600d8 @ 0x140e12250
 * name: class_141e600d8::class_141e600d8 (vtable); C name class_141e600d8__ctor
 * 203 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12267 sub_1403a8120
 *   0x140e12281 sub_140324820
 *   0x140e122a0 sub_140324820
 *   0x140e122bf sub_140324820
 *   0x140e122de sub_140324820
 *   0x140e122fd sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (17)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e600d8 g_141e600d8 stored
 * constructor candidate of class_141e600d8 [likely: installs]
 * interface:
 *   signature: void class_141e600d8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0x100_64, f0x108_64, f0x128_64, f0x130_64, f0x160_64, f0x168_64, f0x1a8_64, f0x1b0_64 */

// 0x140e12250 class_141e600d8__ctor (203 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__ctor(struct class_141e600d8 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141e600d8;
    sub_1403a8120(this);
    this->f0x1b0_64 = 0;
    v1 = this->f0x1a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x168_64 = 0;
    v2 = this->f0x160_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x130_64 = 0;
    v3 = this->f0x128_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = 0;
    v4 = this->f0x100_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xe0_64 = 0;
    v5 = this->f0xd8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xd8_64 = 0;
    }
    class_141a8a730__ctor_17((struct class_141a8a730 *)this); return;
}
