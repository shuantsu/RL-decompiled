/* class_141f24098::vf10_off144 @ 0x1410a9530
 * name: class_141f24098::vf10_off144 (vtable); C name class_141f24098__vf10_off144
 * 205 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9546 EnterCriticalSection (import)
 *   0x1410a9584 sub_1410a8a10
 *   0x1410a959b LeaveCriticalSection (import)
 *   0x1410a95aa sub_1410ab8d0
 *   0x1410a95b6 sub_1410ab1e0
 *   0x1410a95ca LeaveCriticalSection (import)
 *   0x1410a95d2 LeaveCriticalSection (import)
 *   0x1410a95e3 WaitForSingleObject (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24098 (slot 10 of its table at +0x90, overrides a base's slot)
 * vtable slots:
 *   slot 10 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: void class_141f24098__vf10_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a9530 class_141f24098__vf10_off144 (205 bytes)
// likely: that there is no result (heuristic)
void class_141f24098__vf10_off144(struct class_141f1a150 *this)
{
    void *v1, *v2;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    if (*(uint64_u *)((void *)this - 104) == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = (void *)this - 144;
    sub_1410a8a10(v2, 3, 1);
    if (*(uint64_u *)((void *)this + 96) != 0 || *(uint64_u *)((void *)this + 112) != 0) {
        sub_1410ab8d0(v2);
        sub_1410ab1e0(v2);
        if (*(uint64_u *)((void *)this + 112) != 0) {
            LeaveCriticalSection(v1) /* likely */;
            WaitForSingleObject(*(uint64_u *)((void *)this - 48), v2) /* likely */;
        } else {
            *(uint8_t *)((void *)this - 128) = 0;
            LeaveCriticalSection(v1) /* likely */;
        }
    } else {
        LeaveCriticalSection(v1) /* likely */;
    }
    return;
}
