/* sub_141862e20 @ 0x141862e20
 * 100 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862e40 sub_1418f4c10
 *   0x141862e4d (indirect)
 *   0x141862e5c (indirect)
 *   0x141862e74 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141862e20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141862e20 sub_141862e20 (100 bytes)
// likely: the result (heuristic)
void *sub_141862e20(void *a1, uint32_t a2)
{
    void *v1, *v2;
    uint8_t local_28[16];

    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 15)(v1, a2) /* likely */;
    *(uint128_u *)a1 = *(uint128_u *)VCALL(v2, 49)(v2, local_28) /* likely */;
    return a1;
}
