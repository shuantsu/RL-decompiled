/* class_141eb1810::class_141eb1810 @ 0x140ea51b0
 * name: class_141eb1810::class_141eb1810 (vtable); C name class_141eb1810__ctor
 * 119 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea51cc sub_1403a8120
 *   0x140ea51e5 sub_140324820
 *   0x140ea51f5 sub_1402d3ad0
 *   0x140ea5207 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb1810 g_141eb1810 stored
 * constructor candidate of class_141eb1810 [likely: installs]
 * interface:
 *   signature: void class_141eb1810__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb1810; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xb8_64, f0xc0_32 */

// 0x140ea51b0 class_141eb1810__ctor (119 bytes)
// likely: that there is no result (heuristic)
void class_141eb1810__ctor(struct class_141eb1810 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141eb1810;
    sub_1403a8120(this);
    this->f0xc0_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 120);
    this->f0x70_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
