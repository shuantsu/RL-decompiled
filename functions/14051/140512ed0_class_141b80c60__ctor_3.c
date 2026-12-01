/* class_141b80c60::class_141b80c60 (3) @ 0x140512ed0
 * name: class_141b80c60::class_141b80c60 (3) (vtable); C name class_141b80c60__ctor_3
 * 161 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140512ee7 sub_1403a8120
 *   0x140512f01 sub_140324820
 *   0x140512f20 sub_140324820
 *   0x140512f33 sub_140512cc0
 *   0x140512f46 sub_1403a8120
 *   0x140512f4f sub_140300700
 *   0x140512f58 sub_1403ed4b0
 *   0x140512f60 class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80c60 g_141b80c60 stored
 *   0x141bdfd40 g_141bdfd40 stored
 * constructor candidate of class_141b80c60 [likely: installs]
 * interface:
 *   signature: void class_141b80c60__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80c60; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

// 0x140512ed0 class_141b80c60__ctor_3 (161 bytes)
// likely: that there is no result (heuristic)
void class_141b80c60__ctor_3(struct class_141b80c60 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141bdfd40;
    sub_1403a8120(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_140512cc0((void *)this + 144);
    this->vt = (void *)&g_141b80c60;
    sub_1403a8120(this);
    sub_140300700((void *)this + 112);
    sub_1403ed4b0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
