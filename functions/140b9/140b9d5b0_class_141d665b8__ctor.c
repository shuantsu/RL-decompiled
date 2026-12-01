/* class_141d665b8::class_141d665b8 @ 0x140b9d5b0
 * name: class_141d665b8::class_141d665b8 (vtable); C name class_141d665b8__ctor
 * 70 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9d5c3 sub_1403a8120
 *   0x140b9d5dc sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d665b8 g_141d665b8 stored
 * constructor candidate of class_141d665b8 [likely: installs]
 * interface:
 *   signature: void class_141d665b8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d665b8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64 */

// 0x140b9d5b0 class_141d665b8__ctor (70 bytes)
// likely: that there is no result (heuristic)
void class_141d665b8__ctor(struct class_141d665b8 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141d665b8;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
