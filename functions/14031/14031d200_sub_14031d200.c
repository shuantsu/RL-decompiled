/* sub_14031d200 @ 0x14031d200
 * 146 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d231 TryEnterCriticalSection (import)
 *   0x14031d23e EnterCriticalSection (import)
 *   0x14031d270 (indirect)
 *   0x14031d277 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14031d200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b8f0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x14031d200 sub_14031d200 (146 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_14031d200(struct class_141e4b8f0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xa8_64;
    shadow_0 = v1;
    v2 = v1 + 8;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    local_28 = *(uint128_u *)a2;
    a1->vt->vf15__purecall(a1, &local_28, a3, a4, a5) /* likely */;
    LeaveCriticalSection(v2) /* likely */;
    return 0;
}
