/* class_141b65a40::class_141b65a40 (3) @ 0x140378780
 * name: class_141b65a40::class_141b65a40 (3) (vtable); C name class_141b65a40__ctor_3
 * 226 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037879c sub_1403a8120
 *   0x1403787b6 sub_140324820
 *   0x1403787d4 sub_140324820
 *   0x1403787e7 sub_1402d3ad0
 *   0x1403787f3 sub_1402d35a0
 *   0x1403787ff sub_140378520
 *   0x140378817 sub_140324820
 *   0x140378836 sub_140324820
 *   0x140378846 sub_140378680
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b65a40 g_141b65a40 stored
 * constructor candidate of class_141b65a40 [likely: installs]
 * interface:
 *   signature: void class_141b65a40__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65a40; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x1c0_64, f0x1c8_32, f0x1d0_64, f0x1d8_64 */

// 0x140378780 class_141b65a40__ctor_3 (226 bytes)
// likely: that there is no result (heuristic)
void class_141b65a40__ctor_3(struct class_141b65a40 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141b65a40;
    sub_1403a8120(this);
    this->f0x1d8_64 = 0;
    v1 = this->f0x1d0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x1c8_32 = 0;
    v2 = this->f0x1c0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1c0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 384);
    sub_1402d35a0((void *)this + 368);
    sub_140378520((void *)this + 352);
    this->f0x158_64 = 0;
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x148_64 = 0;
    v4 = this->f0x140_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x140_64 = 0;
    }
    sub_140378680((void *)this + 104);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
