/* sub_14101ff40 @ 0x14101ff40
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ff56 (indirect)
 *   0x14101ff7b sub_14101f0e0
 * tail calls:
 *   sub_140fafd50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14101ff40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fafd50_0; /* likely: accessed elsewhere (types.h) */

// 0x14101ff40 sub_14101ff40 (95 bytes)
// likely: the result (heuristic)
int32_t sub_14101ff40(void *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    struct s_140fafd50_0 *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = VCALL(a2, 0)(a2) /* likely */;
    v2 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    v3 = *(uint128_u *)(v1 + 32);
    local_28 = v2;
    local_18 = v3;
    v4 = sub_14101f0e0(a1 + 40, &local_38);
    if (v4 != 0) {
        v5 = (struct s_140fafd50_0 *)(v4 + 8);
    } else {
        v5 = a1 + 88;
    }
    return sub_140fafd50(v5, a2);
}
