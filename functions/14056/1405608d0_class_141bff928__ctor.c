/* class_141bff928::class_141bff928 @ 0x1405608d0
 * name: class_141bff928::class_141bff928 (vtable); C name class_141bff928__ctor
 * 141 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405608e7 sub_1403a8120
 *   0x140560901 sub_140324820
 *   0x140560920 sub_140324820
 *   0x14056093f sub_140324820
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff928 g_141bff928 stored
 * constructor candidate of class_141bff928 [likely: installs]
 * interface:
 *   signature: void class_141bff928__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff928; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x290_64, f0x298_64, f0x2c0_64, f0x2c8_64 */

// 0x1405608d0 class_141bff928__ctor (141 bytes)
// likely: that there is no result (heuristic)
void class_141bff928__ctor(struct class_141bff928 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141bff928;
    sub_1403a8120(this);
    this->f0x2c8_64 = 0;
    v1 = this->f0x2c0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2c0_64 = 0;
    }
    this->f0x298_64 = 0;
    v2 = this->f0x290_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x270_64 = 0;
    v3 = this->f0x268_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x268_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
