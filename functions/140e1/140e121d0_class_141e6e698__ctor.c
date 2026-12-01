/* class_141e6e698::class_141e6e698 @ 0x140e121d0
 * name: class_141e6e698::class_141e6e698 (vtable); C name class_141e6e698__ctor
 * 119 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e121e3 sub_1403a8120
 *   0x140e121f0 sub_14030ad50
 *   0x140e121fd sub_14030ad50
 *   0x140e1220a sub_14030ad50
 *   0x140e12217 sub_1402d3400
 *   0x140e1222d sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6e698 g_141e6e698 stored
 * constructor candidate of class_141e6e698 [likely: installs]
 * interface:
 *   signature: void class_141e6e698__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6e698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140e121d0 class_141e6e698__ctor (119 bytes)
// likely: that there is no result (heuristic)
void class_141e6e698__ctor(struct class_141e6e698 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141e6e698;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 224);
    sub_14030ad50((void *)this + 192);
    sub_14030ad50((void *)this + 160);
    sub_1402d3400((void *)this + 128);
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
