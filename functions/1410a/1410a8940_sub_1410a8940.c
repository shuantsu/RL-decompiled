/* sub_1410a8940 @ 0x1410a8940
 * 196 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8980 EnterCriticalSection (import)
 *   0x1410a89dc LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 9, class_141f23fb8 slot 9, class_141f24098 slot 9
 * vtable slots:
 *   slot 9 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 9 of 0x141f24028 vtable_141f24028 [code]
 *   slot 9 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i32@rax sub_1410a8940(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23c70::vf5 at 0x1410a74e2, through class_141f23c70::vf9_off144 (vf9__purecall)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a8940 sub_1410a8940 (196 bytes)
// likely: the result (heuristic)
int32_t sub_1410a8940(struct class_141f1a150 *this, int64_t a2, uint32_t a3)
{
    void *v1, *v2;
    int64_t v3, v6;
    uint32_t v4, v5;

    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                return 31;
            }
            a2 = a2 + *(uint64_u *)*(uint64_u *)((void *)this - 104);
        } else {
            a2 = a2 + *(uint64_u *)((void *)this + 8);
        }
    }
    if (a2 < 0) {
        return 31;
    }
    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(ptr_u *)((void *)this - 104);
    if (v2 != NULL) {
        if (*(uint32_u *)((void *)this + 56) == 2) {
            v3 = __clobbered_rdx;
            v4 = 2;
            LeaveCriticalSection(v1, v3, v2) /* likely */;
            return v4;
        }
        v5 = *(uint32_u *)((void *)this - 32);
        *(uint64_u *)((void *)this + 64) = a2;
        v3 = a2 % v5;
        *(uint64_u *)((void *)this + 72) = a2;
        v6 = v3 == 0 ? a2 : a2 - v3;
        *(uint64_u *)((void *)this + 8) = v6;
        *(uint8_t *)((void *)this - 12) = v6 >= *(int64_u *)v2;
    } else {
        *(uint64_u *)((void *)this + 64) = a2;
        *(uint64_u *)((void *)this + 72) = a2;
        v3 = __clobbered_rdx;
    }
    v4 = 1;
    LeaveCriticalSection(v1, v3, v2) /* likely */;
    return v4;
}
