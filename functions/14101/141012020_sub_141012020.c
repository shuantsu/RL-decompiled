/* sub_141012020 @ 0x141012020
 * 118 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141012036 (indirect)
 *   0x14101205b sub_1410128b0
 *   0x141012086 sub_141011f50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141012020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141011f50_0; /* likely: accessed elsewhere (types.h) */

// 0x141012020 sub_141012020 (118 bytes)
// likely: the result (heuristic)
int32_t sub_141012020(void *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    struct s_141011f50_0 *v5;
    void *v6;
    uint64_t local_48;
    uint8_t local_40;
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
    if (v4 == 0) {
        v5 = a1 + 24;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = a1 + 24;
        } else {
            v5 = v6 + 72;
        }
    }
    local_48 = (uint64_t)a2;
    local_40 = 0;
    return sub_141011f50(v5, &local_48);
}
