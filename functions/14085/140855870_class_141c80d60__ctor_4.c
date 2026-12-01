/* class_141c80d60::class_141c80d60 (4) @ 0x140855870
 * name: class_141c80d60::class_141c80d60 (4) (vtable); C name class_141c80d60__ctor_4
 * 144 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140855883 sub_1403a8120
 *   0x14085589f sub_140324820
 *   0x1408558bc sub_1403a8120
 *   0x1408558c8 sub_1406fc780
 *   0x1408558d4 sub_1406fc950
 *   0x1408558e0 sub_1406fc8b0
 *   0x1408558ec sub_1406fc820
 *   0x1408558f4 class_141c80a20::class_141c80a20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80d60 g_141c80d60 stored
 *   0x141cccf48 g_141cccf48 stored
 * constructor candidate of class_141c80d60 [likely: installs]
 * interface:
 *   signature: void class_141c80d60__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80d60; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64 */

// 0x140855870 class_141c80d60__ctor_4 (144 bytes)
// likely: that there is no result (heuristic)
void class_141c80d60__ctor_4(struct class_141c80d60 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141cccf48;
    sub_1403a8120(this);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->vt = (void *)&g_141c80d60;
    sub_1403a8120(this);
    sub_1406fc780((void *)this + 288);
    sub_1406fc950((void *)this + 272);
    sub_1406fc8b0((void *)this + 256);
    sub_1406fc820((void *)this + 240);
    class_141c80a20__ctor((struct class_141c80a20 *)this);
    return;
}
