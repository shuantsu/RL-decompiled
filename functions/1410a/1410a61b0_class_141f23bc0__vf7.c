/* class_141f23bc0::vf7 @ 0x1410a61b0
 * name: class_141f23bc0::vf7 (vtable); C name class_141f23bc0__vf7
 * 106 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a61c4 EnterCriticalSection (import)
 *   0x1410a61e4 (indirect)
 *   0x1410a61fd (indirect)
 *   0x1410a6206 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23bc0 (slot 7, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 7 of 0x141f23bc0 vtable_141f23bc0 [code]
 *   slot 7 of 0x141f23f38 vtable_141f23f38 [code]
 *   slot 7 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i8@rax class_141f23bc0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h */

// 0x1410a61b0 class_141f23bc0__vf7 (106 bytes)
// likely: the result; the types of 1 variable (heuristic)
int8_t class_141f23bc0__vf7(struct class_141f23bc0 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = VCALL(a2, 4)(a2, shadow_2, shadow_1, shadow_0, 1) /* likely */;
    v3 = VCALL(a2, 6)(a2, v2, 1, 0) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
