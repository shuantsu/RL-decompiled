/* class_141e5f418::class_141e5f418 (3) @ 0x140ea5230
 * name: class_141e5f418::class_141e5f418 (3) (vtable); C name class_141e5f418__ctor_3
 * 117 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea5247 sub_1403a8120
 *   0x140ea5262 sub_140324820
 *   0x140ea5279 sub_1402d3ad0
 *   0x140ea528c sub_1403a8120
 *   0x140ea5294 class_141a8a730::class_141a8a730 (17)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5f418 g_141e5f418 stored
 *   0x141eb4b28 g_141eb4b28 stored
 * constructor candidate of class_141e5f418 [likely: installs]
 * interface:
 *   signature: void class_141e5f418__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f418; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

// 0x140ea5230 class_141e5f418__ctor_3 (117 bytes)
// likely: that there is no result (heuristic)
void class_141e5f418__ctor_3(struct class_141e5f418 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141eb4b28;
    sub_1403a8120(this);
    this->f0x148_32 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    sub_1402d3ad0((void *)this + 256);
    this->vt = (void *)&g_141e5f418;
    sub_1403a8120(this);
    class_141a8a730__ctor_17((struct class_141a8a730 *)this);
    return;
}
