/* sub_141862dc0 @ 0x141862dc0
 * 85 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862ddf sub_1418f4c10
 *   0x141862dec (indirect)
 *   0x141862dfb (indirect)
 *   0x141862e0a __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141862dc0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862dc0 sub_141862dc0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_141862dc0(uint32_t a1, void *a2)
{
    void *v1, *v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    VCALL(v2, 48)(v2, &local_28) /* likely */;
    return;
}
