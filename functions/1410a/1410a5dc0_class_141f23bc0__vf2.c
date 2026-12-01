/* class_141f23bc0::vf2 @ 0x1410a5dc0
 * name: class_141f23bc0::vf2 (vtable); C name class_141f23bc0__vf2
 * 111 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5dd9 EnterCriticalSection (import)
 *   0x1410a5de6 sub_1410a5e30
 *   0x1410a5df8 sub_1410a5e30
 *   0x1410a5e15 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23bc0 (slot 2, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141f23bc0 vtable_141f23bc0 [code]
 *   slot 2 of 0x141f23f38 vtable_141f23f38 [code]
 *   slot 2 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i8@rax class_141f23bc0__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23bc0::vf5 at 0x1410a603c, through class_141f23bc0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141f23bc0::vf5 at 0x1410a6068, through class_141f23bc0::vf2 (vf2__purecall)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h */

// 0x1410a5dc0 class_141f23bc0__vf2 (111 bytes)
// likely: the result; the types of 1 variable (heuristic)
int8_t class_141f23bc0__vf2(struct class_141f23bc0 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1410a5e30(this, (void *)this + 120);
    v3 = sub_1410a5e30(this, (void *)this + 136);
    if ((uint8_t)v2 == 0 || (uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v4;
}
