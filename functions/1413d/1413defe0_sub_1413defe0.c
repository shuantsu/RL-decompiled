/* sub_1413defe0 @ 0x1413defe0
 * 226 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df01a sub_1413661b0
 *   0x1413df059 (indirect)
 *   0x1413df078 (indirect)
 *   0x1413df093 (indirect)
 *   0x1413df09c (indirect)
 *   0x1413df0ac __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 * interface:
 *   signature: i64@rax sub_1413defe0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413defe0 sub_1413defe0 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_1413defe0(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[24];
    uint64_t local_28;
    uint16_t local_20;
    uint32_t local_1e;

    local_68 = 0;
    local_1e = 0;
    local_20 = 0;
    sub_1413661b0(local_40, 3);
    local_58 = local_28;
    v1 = *(ptr_u *)a2;
    local_60 = 1;
    local_5c = 3;
    local_50 = 0;
    local_48 = 0;
    v2 = VTCALL(v1, 1)(a2, &local_60, 1, &g_1422b5a40) /* likely */;
    if ((uint8_t)v2 != 0) {
        VCALL(a2, 3)(a2, 0, 0, &local_68, 1) /* likely */;
        VCALL(a2, 4)(a2, 0, 0, &local_20, 3) /* likely */;
        v2 = (VCALL(a2, 2)(a2) /* likely */ & 0xffffffffffffff00) | 1;
    }
    return v2;
}
