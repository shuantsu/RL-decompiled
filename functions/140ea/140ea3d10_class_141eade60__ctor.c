/* class_141eade60::class_141eade60 @ 0x140ea3d10
 * name: class_141eade60::class_141eade60 (vtable); C name class_141eade60__ctor
 * 268 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3d27 sub_1403a8120
 *   0x140ea3d41 sub_140324820
 *   0x140ea3d60 sub_140324820
 *   0x140ea3d7f sub_140324820
 *   0x140ea3d9e sub_140324820
 *   0x140ea3dbd sub_140324820
 *   0x140ea3ddc sub_140324820
 *   0x140ea3df5 sub_1403a8120
 *   0x140ea3e02 sub_14030ad50
 *   0x140ea3e0b class_141ea5f08::class_141ea5f08 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eade60 g_141eade60 stored
 *   0x141eaf270 g_141eaf270 stored
 * constructor candidate of class_141eade60 [likely: installs]
 * interface:
 *   signature: void class_141eade60__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eade60; /* likely: a class, its layout is in types.h; fields used here: f0x410_64, f0x418_64, f0x438_64, f0x440_64, f0x450_64, f0x458_64, f0x4d8_64, f0x4e0_64, f0x510_64, f0x518_64, f0x558_64, f0x560_64 */

// 0x140ea3d10 class_141eade60__ctor (268 bytes)
// likely: that there is no result (heuristic)
void class_141eade60__ctor(struct class_141eade60 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141eaf270;
    sub_1403a8120(this);
    this->f0x560_64 = 0;
    v1 = this->f0x558_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x558_64 = 0;
    }
    this->f0x518_64 = 0;
    v2 = this->f0x510_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x510_64 = 0;
    }
    this->f0x4e0_64 = 0;
    v3 = this->f0x4d8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x4d8_64 = 0;
    }
    this->f0x458_64 = 0;
    v4 = this->f0x450_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x450_64 = 0;
    }
    this->f0x440_64 = 0;
    v5 = this->f0x438_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x438_64 = 0;
    }
    this->f0x418_64 = 0;
    v6 = this->f0x410_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x410_64 = 0;
    }
    this->vt = (void *)&g_141eade60;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 984);
    class_141ea5f08__ctor_2((struct class_141ea5f08 *)this);
    return;
}
