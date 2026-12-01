/* class_141b7b1a0::vf0 @ 0x1403df800
 * name: class_141b7b1a0::vf0 (vtable); C name class_141b7b1a0__vf0
 * 89 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df80b sub_14038f5c0
 *   0x1403df830 InitializeCriticalSection (import)
 *   0x1403df83f SetCriticalSectionSpinCount (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 * class: class_141b7b1a0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b7b1a0 vtable_141b7b1a0 [code]
 * interface:
 *   signature: void class_141b7b1a0__vf0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68380; /* likely: a class, its layout is in types.h */

// 0x1403df800 class_141b7b1a0__vf0 (89 bytes)
// likely: that there is no result (heuristic)
void class_141b7b1a0__vf0(void)
{
    struct class_141a68380 *v1;
    void *v2;

    v1 = (struct class_141a68380 *)sub_14038f5c0(48) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 8;
    v1->vt = (void *)&g_141a68380;
    InitializeCriticalSection(v2) /* likely */;
    SetCriticalSectionSpinCount(v2, 4000) /* likely */;
    return;
}
