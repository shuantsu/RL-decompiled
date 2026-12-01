/* class_141b92480::vf81 @ 0x140454340
 * name: class_141b92480::vf81 (vtable); C name class_141b92480__vf81
 * 67 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140454357 sub_1403963c0
 *   0x140454370 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b879a0 u"Closing down demo driver."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b92480 (slot 81, overrides class_141b915d0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: void class_141b92480__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf12 at 0x140ba4b23, through class_141b915d0::vf81
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0x2e0_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140454340 class_141b92480__vf81 (67 bytes)
// likely: that there is no result (heuristic)
void class_141b92480__vf81(struct class_141b92480 *this)
{
    void *v1;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Closing down demo driver.") /* likely */;
    v1 = (void *)this->f0x2e0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    return;
}
