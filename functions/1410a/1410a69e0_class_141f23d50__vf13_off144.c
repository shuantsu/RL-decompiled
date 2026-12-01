/* class_141f23d50::vf13_off144 @ 0x1410a69e0
 * name: class_141f23d50::vf13_off144 (vtable); C name class_141f23d50__vf13_off144
 * 98 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a69ff EnterCriticalSection (import)
 *   0x1410a6a23 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 13 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 13 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i64@rax class_141f23d50__vf13_off144(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf14_off144 at 0x1410a8820, through class_141ca4a50::vf13 (vf13__purecall)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

// 0x1410a69e0 class_141f23d50__vf13_off144 (98 bytes)
// likely: the result (heuristic)
uint64_t class_141f23d50__vf13_off144(struct class_141ca4a50 *this, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    if (a2 != NULL) {
        *(uint8_t *)a2 = *(uint64_u *)((void *)this + 8) >= *(uint64_u *)*(uint64_u *)((void *)this - 104);
    }
    v2 = *(uint64_u *)((void *)this + 8);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
