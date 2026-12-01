/* sub_1410a9100 @ 0x1410a9100
 * 129 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9119 EnterCriticalSection (import)
 *   0x1410a9125 (indirect)
 *   0x1410a9134 sub_1410ab8d0
 *   0x1410a913c LeaveCriticalSection (import)
 *   0x1410a914d WaitForSingleObject (import)
 *   0x1410a9155 EnterCriticalSection (import)
 *   0x1410a9161 (indirect)
 *   0x1410a9169 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 13, class_141f23fb8 slot 13, class_141f24098 slot 13
 * vtable slots:
 *   slot 13 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 13 of 0x141f24028 vtable_141f24028 [code]
 *   slot 13 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i32@rax sub_1410a9100(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23b68::vf3 at 0x1410a4266, through class_141f24098::vf13_off144 (vf13__purecall)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a9100 sub_1410a9100 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1410a9100(struct class_141f1a150 *this)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    if ((uint32_t)this->vt->vf12__purecall(this) /* likely */ == 2) {
        v2 = (void *)this - 144;
        sub_1410ab8d0(v2);
        LeaveCriticalSection(v1) /* likely */;
        WaitForSingleObject(*(uint64_u *)((void *)this - 48), v2) /* likely */;
        EnterCriticalSection(v1) /* likely */;
    }
    v3 = this->vt->vf12__purecall(this) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
