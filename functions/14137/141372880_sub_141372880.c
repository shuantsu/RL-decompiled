/* sub_141372880 @ 0x141372880
 * 244 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413728a7 sub_141363c60
 *   0x1413728f8 sub_141363bf0
 *   0x141372907 sub_141363bf0
 *   0x141372948 sub_1413a8610
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141372880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141363bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141372880 sub_141372880 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141372880(struct s_141363bf0_0 *a1, struct s_141363bf0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = (uint32_t)sub_141363c60(a2);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            *(uint64_u *)local_38 = 0;
            *(uint64_u *)local_30 = 0;
            local_28 = 0;
            local_20 = 0;
            sub_141363bf0(a2, v2, local_58);
            sub_141363bf0(a1, v2, local_38);
            sub_1413a8610(local_20, *(uint32_u *)local_38, *(uint32_u *)&local_38[4], *(uint32_u *)local_30, local_40, *(uint32_u *)local_58, *(uint32_u *)&local_58[4], *(uint32_u *)local_50, a3);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < v1);
    }
    return;
}
