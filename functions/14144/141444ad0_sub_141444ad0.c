/* sub_141444ad0 @ 0x141444ad0
 * 204 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141444b42 sub_14143d0f0
 *   0x141444b77 sub_14143d890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141444ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141444ad0 sub_141444ad0 (204 bytes)
// likely: that there is no result (heuristic)
void sub_141444ad0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;
    uint128_t v6, v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a5;
    v2 = a1 + 6904;
    v3 = a6;
    v4 = a1 + 6928;
    v5 = a7;
    v6 = a8;
    local_40 = a3;
    local_3c = a4;
    local_48 = a2;
    local_38 = v1;
    local_34 = v3;
    local_30 = v5;
    sub_14143d0f0(&local_48, v6, v4, v2);
    v7 = a9;
    local_48 = a2;
    local_40 = a3;
    local_3c = a4;
    local_38 = v1;
    local_34 = v3;
    local_30 = v5;
    sub_14143d890(&local_48, v7, v4, v2);
    return;
}
