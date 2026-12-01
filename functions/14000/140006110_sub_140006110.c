/* sub_140006110 @ 0x140006110
 * 177 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140006154 sub_140004340
 *   0x14000616d sub_140002620
 *   0x14000617e sub_140002ed0
 *   0x1400061ab sub_140002ed0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f431fc "1.2.3"
 * interface:
 *   signature: i32@rax sub_140006110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140006110 sub_140006110 (177 bytes)
// likely: the result (heuristic)
int32_t sub_140006110(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(uint32_u *)a2;
    local_68 = (uint64_t)a3;
    local_60 = a4;
    local_58 = (uint64_t)a1;
    local_50 = v1;
    v2 = a5;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    v3 = sub_140004340(&local_68, v2, "1.2.3", 88);
    if ((uint32_t)v3 == 0) {
        v4 = (uint32_t)sub_140002620(&local_68, (uint32_t)(v3 + 4));
        if (v4 != 1) {
            sub_140002ed0(&local_68);
            return v4 == 0 ? 0xfffffffb : v4;
        }
        *(uint32_u *)a2 = local_4c;
        v3 = sub_140002ed0(&local_68);
    }
    return v3;
}
