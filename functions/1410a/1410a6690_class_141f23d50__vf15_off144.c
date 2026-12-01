/* class_141f23d50::vf15_off144 @ 0x1410a6690
 * name: class_141f23d50::vf15_off144 (vtable); C name class_141f23d50__vf15_off144
 * 530 bytes, 38 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a66c4 EnterCriticalSection (import)
 *   0x1410a66ea LeaveCriticalSection (import)
 *   0x1410a6703 sub_1410ab8d0
 *   0x1410a670b LeaveCriticalSection (import)
 *   0x1410a6718 WaitForSingleObject (import)
 *   0x1410a6720 EnterCriticalSection (import)
 *   0x1410a6734 LeaveCriticalSection (import)
 *   0x1410a6747 LeaveCriticalSection (import)
 *   0x1410a6758 sub_1410a6a70
 *   0x1410a6782 sub_1410a6a70
 *   0x1410a679d (indirect)
 *   0x1410a67aa sub_1410a6a70
 *   0x1410a67e0 sub_1410ab8d0
 *   0x1410a67e9 LeaveCriticalSection (import)
 *   0x1410a67fa WaitForSingleObject (import)
 *   0x1410a6803 EnterCriticalSection (import)
 *   0x1410a6813 sub_1410a6a70
 *   0x1410a6828 LeaveCriticalSection (import)
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 15 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 15 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf15_off144(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

// 0x1410a6690 class_141f23d50__vf15_off144 (530 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf15_off144(struct class_141ca4a50 *this, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v7, *v8, *v12, *v14;
    uint64_t v5, v6, v10, v13, v15;
    bool v9;
    uint8_t v11;

    v1 = (void *)this - 96;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)this + 91;
    v3 = (void *)this - 144;
    if (*(uint8_t *)v2 != 0) {
        LeaveCriticalSection(v1) /* likely */;
        return 2;
    }
    if (*(uint8_t *)((void *)this + 90) == 0 && a4 != 0) {
        LeaveCriticalSection(v1) /* likely */;
        return 109;
    }
    v4 = (void *)this - 104;
    if (*(uint64_u *)v4 == 0) {
        if (a4 == 0) {
            LeaveCriticalSection(v1) /* likely */;
            return 46;
        }
        sub_1410ab8d0(v3);
        LeaveCriticalSection(v1) /* likely */;
        WaitForSingleObject(*(uint64_u *)((void *)this - 48), v3) /* likely */;
        EnterCriticalSection(v1) /* likely */;
        if (*(uint64_u *)v4 == 0) {
            LeaveCriticalSection(v1) /* likely */;
            return 2;
        }
    }
    v5 = sub_1410a6a70(v3, a3);
    *(uint64_u *)a2 = v5;
    if (v5 == 0) {
        if (*(uint8_t *)v2 == 0) {
            v6 = sub_1410a6a70(v3, a3);
            *(uint64_u *)a2 = v6;
            if (v6 == 0) {
                v7 = (void *)this - 48;
                v8 = *(ptr_u *)v7;
                if ((uint8_t)VCALL(v8, 7)(v8, v3) /* likely */ != 0) {
                    *(uint64_u *)a2 = sub_1410a6a70(v3, a3);
                }
                v9 = *(uint64_u *)a2 != 0;
                if (!v9 && a4 != 0 && !v9) {
                    while (*(uint8_t *)v2 == 0 && (*(uint8_t *)((void *)this - 10) != 0 || *(uint32_u *)((void *)this + 56) != 0)) {
                        sub_1410ab8d0(v3);
                        LeaveCriticalSection(v1) /* likely */;
                        WaitForSingleObject(*(uint64_u *)v7, v3) /* likely */;
                        EnterCriticalSection(v1) /* likely */;
                        v10 = sub_1410a6a70(v3, a3);
                        *(uint64_u *)a2 = v10;
                        if (v10 != 0) break;
                    }
                }
            }
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    if (*(uint8_t *)v2 != 0) {
        return 2;
    }
    v11 = *(uint8_t *)((void *)this - 12);
    if (*(uint64_u *)a2 != 0) {
        if (v11 != 0) {
            v12 = *(ptr_u *)v4;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            if (*(uint64_u *)((void *)this + 8) >= v13) {
                return 17;
            }
        }
        return 45;
    }
    if (v11 == 0) {
        return 46;
    }
    v14 = *(ptr_u *)v4;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)v14;
    }
    if (*(uint64_u *)((void *)this + 8) >= v15) {
        return 17;
    }
    return 46;
}
