/* sub_140e5b9f0 @ 0x140e5b9f0
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ba32 sub_140e5ab70
 *   0x140e5ba42 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e5b9f0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140e5b9f0 sub_140e5b9f0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140e5b9f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    *(uint8_t *)local_38 = 5;
    *(uint32_u *)&local_38[4] = (*(uint32_u *)&local_38[4] & 0xfffffffe) | (a5 & 1);
    sub_140e5ab70(a1, a2, a3, a4, local_38) /* likely */;
    v1 = *(uint64_u *)local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
