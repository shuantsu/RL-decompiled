/* sub_1400061d0 @ 0x1400061d0
 * 199 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000620d sub_140004510
 *   0x140006226 sub_140004660
 *   0x140006237 sub_1400060b0
 *   0x140006281 sub_1400060b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f431fc "1.2.3"
 * interface:
 *   signature: i32@rax sub_1400061d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400061d0 sub_1400061d0 (199 bytes)
// likely: the result (heuristic)
int32_t sub_1400061d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(uint32_u *)a2;
    local_68 = (uint64_t)a3;
    local_50 = v1;
    local_58 = (uint64_t)a1;
    local_60 = a4;
    local_38 = 0;
    local_30 = 0;
    v2 = sub_140004510(&local_68, "1.2.3", 88);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = sub_140004660(&local_68, (uint32_t)(v2 + 4));
    if ((uint32_t)v3 != 1) {
        sub_1400060b0(&local_68);
        if ((uint32_t)v3 == 2 || ((uint32_t)v3 == -5 && local_60 == 0)) {
            return 0xfffffffd;
        }
        return v3;
    }
    *(uint32_u *)a2 = local_4c;
    v2 = sub_1400060b0(&local_68);
    return v2;
}
