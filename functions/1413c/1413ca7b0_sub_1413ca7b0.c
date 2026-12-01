/* sub_1413ca7b0 @ 0x1413ca7b0
 * 150 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca7d8 cosf (import)
 *   0x1413ca7e3 sinf (import)
 *   0x1413ca824 sub_141360190
 *   0x1413ca831 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413ca7b0(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4c40_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413ca7b0 sub_1413ca7b0 (150 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1413ca7b0(void *a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = cosf(a2) /* likely */;
    v2 = sinf(a2) /* likely */;
    local_58 = v1;
    local_54 = (uint32_t)v2 ^ 0x80000000;
    local_48 = v2;
    local_44 = v1;
    local_50 = 0;
    local_40 = 0;
    sub_141360190(a1, &local_58);
    return;
}
