/* sub_1416e95a0 @ 0x1416e95a0
 * 98 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e95c8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416e95a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416e95a0 sub_1416e95a0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1416e95a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    int64_t v2;
    void *v3;
    uint32_t v4, v5;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = a2 == *(uint64_u *)(a1 + 608);
    local_18 = (uint64_t)&shadow_0;
    v2 = ((fn_t)*(uint64_u *)(a1 + (v1 << 3) + 656))(a1, v1) /* likely */;
    v3 = (void *)a5;
    *(uint64_u *)v3 = v2;
    if (v2 > -1) {
        return 0;
    }
    v4 = shadow_0;
    if (v4 == 0) {
        v5 = 55;
    } else {
        if (v4 == 81) {
            *(uint64_u *)v3 = 0;
            return 0;
        }
        v5 = v4;
    }
    return v5;
}
