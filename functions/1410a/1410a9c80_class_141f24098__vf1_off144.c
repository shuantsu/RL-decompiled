/* class_141f24098::vf1_off144 @ 0x1410a9c80
 * name: class_141f24098::vf1_off144 (vtable); C name class_141f24098__vf1_off144
 * 235 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9c9f EnterCriticalSection (import)
 *   0x1410a9cbf LeaveCriticalSection (import)
 *   0x1410a9cd6 (indirect)
 *   0x1410a9ce0 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a9cfd sub_1410ab8d0
 *   0x1410a9d05 sub_1410ab1e0
 *   0x1410a9d30 sub_1410a8a10
 *   0x1410a9d39 LeaveCriticalSection (import)
 *   0x1410a9d50 WaitForSingleObject (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24098 (slot 1 of its table at +0x90, overrides a base's slot)
 * vtable slots:
 *   slot 1 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: void class_141f24098__vf1_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a9c80 class_141f24098__vf1_off144 (235 bytes)
// likely: that there is no result (heuristic)
void class_141f24098__vf1_off144(struct class_141f1a150 *this)
{
    uint8_t v1;
    void *v2, *v3, *v4;

    v1 = 0;
    v2 = (void *)this - 96;
    EnterCriticalSection(v2) /* likely */;
    v3 = (void *)this - 48;
    v4 = (void *)this - 144;
    if (*(uint64_u *)v3 != 0) {
        if (*(uint64_u *)((void *)this + 96) != 0 || *(uint64_u *)((void *)this + 112) != 0) {
            sub_1410ab8d0(v4);
            sub_1410ab1e0(v4);
            if (*(uint64_u *)((void *)this + 112) != 0) {
                v1 = 1;
            } else {
                *(uint8_t *)((void *)this - 128) = 0;
            }
        }
        *(uint8_t *)((void *)this - 11) = 1;
        *(uint8_t *)((void *)this - 8) = 0;
        sub_1410a8a10(v4, 3, 1);
        LeaveCriticalSection(v2) /* likely */;
        if (v1 != 0) {
            WaitForSingleObject(*(uint64_u *)v3, v4) /* likely */;
        }
    } else {
        *(uint8_t *)((void *)this - 11) = 1;
        *(uint8_t *)((void *)this - 8) = 0;
        LeaveCriticalSection(v2) /* likely */;
        if ((uint64_t)this != 144) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            AK__MemoryMgr__Free(7) /* likely */;
        }
    }
    return;
}
