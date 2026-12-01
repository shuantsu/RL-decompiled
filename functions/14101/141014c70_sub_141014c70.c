/* sub_141014c70 @ 0x141014c70
 * 121 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141014c86 (indirect)
 *   0x141014cab sub_1410128b0
 * tail calls:
 *   sub_140fafd50
 *   sub_140fafd50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141014c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141014c70 sub_141014c70 (121 bytes)
// likely: the result (heuristic)
int32_t sub_141014c70(void *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = VCALL(a2, 0)(a2) /* likely */;
    v2 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    local_28 = v2;
    local_18 = v3;
    v4 = sub_1410128b0(a1 + 88, &local_38);
    if (v4 != 0) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            return sub_140fafd50(v5 + 72, a2);
        }
    }
    return sub_140fafd50(a1 + 24, a2);
}
