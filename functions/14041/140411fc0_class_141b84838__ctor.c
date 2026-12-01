/* class_141b84838::class_141b84838 @ 0x140411fc0
 * name: class_141b84838::class_141b84838 (vtable); C name class_141b84838__ctor
 * 138 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411fe5 sub_1403a8120
 *   0x140411fff sub_140324820
 *   0x14041201e sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (5)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b84838 g_141b84838 stored
 *   0x141b84d90 g_141b84d90 stored
 * constructor candidate of class_141b84838 [likely: installs]
 * interface:
 *   signature: void class_141b84838__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84838; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_64, f0x270_64, f0x278_64 */

// 0x140411fc0 class_141b84838__ctor (138 bytes)
// likely: that there is no result (heuristic)
void class_141b84838__ctor(struct class_141b84838 *this)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141b84838;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141b84d90;
    sub_1403a8120(this);
    this->f0x278_64 = 0;
    v2 = this->f0x270_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x270_64 = 0;
    }
    this->f0x268_64 = 0;
    v3 = this->f0x260_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x260_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141a8a730__ctor_5((struct class_141a8a730 *)this); return;
}
