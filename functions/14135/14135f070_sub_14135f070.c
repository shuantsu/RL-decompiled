/* sub_14135f070 @ 0x14135f070
 * 148 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f07d sub_141375930
 *   0x14135f096 sub_141375870
 *   0x14135f0bc sub_141375f00
 *   0x14135f0c7 sub_1413743d0
 *   0x14135f0ec (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_14135f070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14135f070 sub_14135f070 (148 bytes)
// likely: the result (heuristic)
int32_t sub_14135f070(struct s_1413743d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v5;
    void *v3, *v4, *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_141375930(a1) - 1;
    if ((int64_t)v1 < 0) {
        return (uint32_t)(v1 >> 63) ^ 1;
    }
    for (;;) {
        v2 = (uint32_t)sub_141375870(a1, v1);
        if (v2 == 47 || v2 == 92) break;
        v1 = v1 - 1;
        if ((int64_t)v1 <= -1) {
            return (uint32_t)(v1 >> 63) ^ 1;
        }
    }
    sub_1413743d0(a1, sub_141375f00(a1, &shadow_1, 0, v1 + 1));
    v3 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return (uint32_t)(v1 >> 63) ^ 1;
}
