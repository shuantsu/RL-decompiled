/* class_141c813f8::class_141c813f8 (4) @ 0x140855730
 * name: class_141c813f8::class_141c813f8 (4) (vtable); C name class_141c813f8__ctor_4
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140855743 sub_1403a8120
 *   0x140855756 sub_1403a8120
 *   0x140855772 sub_140324820
 *   0x140855785 class_141c80d60::class_141c80d60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c813f8 g_141c813f8 stored
 *   0x141cbdf60 g_141cbdf60 stored
 * constructor candidate of class_141c813f8 [likely: installs]
 * interface:
 *   signature: void class_141c813f8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

// 0x140855730 class_141c813f8__ctor_4 (97 bytes)
// likely: that there is no result (heuristic)
void class_141c813f8__ctor_4(struct class_141c813f8 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141cbdf60;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c813f8;
    sub_1403a8120(this);
    this->f0x168_64 = 0;
    v1 = this->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    return;
}
