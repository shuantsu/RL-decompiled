/* sub_1416e9be0 @ 0x1416e9be0
 * 114 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9bf2 sub_1416e3030
 *   0x1416e9c00 sub_1416e93b0
 *   0x1416e9c1b sub_1416ebda0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416e9be0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416e9be0 sub_1416e9be0 (114 bytes)
// likely: the result (heuristic)
int8_t sub_1416e9be0(void *a1, int32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1416e3030() != 0) {
        return 1;
    }
    if ((uint8_t)sub_1416e93b0(a1, (uint32_t)a2) != 0) {
        return 1;
    }
    v1 = sub_1416ebda0(*(uint64_u *)(a1 + ((int64_t)a2 << 3) + 600), 0xffffffffffffffff, 0xffffffffffffffff, 0);
    if ((int32_t)v1 < 1 || ((uint8_t)v1 & 1) == 0) {
        return 0;
    }
    return 1;
}
