/* class_141f23d50::vf12_off144 @ 0x1410a8d20
 * name: class_141f23d50::vf12_off144 (vtable); C name class_141f23d50__vf12_off144
 * 78 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8d31 EnterCriticalSection (import)
 *   0x1410a8d4f sub_1410a64e0
 *   0x1410a8d58 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 12 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 12 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf12_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf3 at 0x1410a70e8, through class_141f23d50::vf12_off144 (vf12__purecall)
 * virtual caller (likely): class_141f23d50::vf5 at 0x1410a73c0, through class_141f23d50::vf12_off144 (vf12__purecall)
 * virtual caller (likely): class_141f23d50::vf6_off144 at 0x1410a87b8, through class_141ca4a50::vf12 (vf12__purecall)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

// 0x1410a8d20 class_141f23d50__vf12_off144 (78 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf12_off144(struct class_141ca4a50 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint64_u *)((void *)this - 104);
    *(uint8_t *)((void *)this + 90) = 0;
    if (v2 != 0) {
        *(uint8_t *)((void *)this - 8) = 0;
        sub_1410a64e0((void *)this - 144);
    }
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
