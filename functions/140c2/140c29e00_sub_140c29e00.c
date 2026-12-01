/* sub_140c29e00 @ 0x140c29e00
 * 300 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419defa0
 * calls:
 *   0x140c29e48 sub_140324c10
 *   0x140c29e66 memcpy (import)
 *   0x140c29e8a memcpy (import)
 *   0x140c29ea1 sub_140393630
 *   0x140c29eb3 sub_140393f30
 *   0x140c29eca sub_140c22c30
 *   0x140c29edf sub_140324820
 *   0x140c29ef8 sub_140324820
 *   0x140c29f0d sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c29e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c29e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29e00_1) == 16, "");

struct s_140c29e00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29e00_2) == 12, "");

struct s_140393630_1; /* likely: accessed elsewhere (types.h) */

struct s_140393f30_1; /* likely: accessed elsewhere (types.h) */

// 0x140c29e00 sub_140c29e00 (300 bytes)
// likely: the result (heuristic)
struct s_140c29e00_1 *sub_140c29e00(uint64_t a1, struct s_140c29e00_1 *a2, struct s_140c29e00_2 *a3)
{
    int32_t v1, v2;
    uint64_t v3, v5, v6, v7;
    struct s_140393630_1 *v4;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    v1 = a3->f0x8_32;
    local_40 = 0;
    *(uint32_u *)local_38 = v1;
    *(uint32_u *)&local_38[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_40 = v3;
        v2 = *(uint32_u *)local_38;
    }
    if (v2 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v4 = (struct s_140393630_1 *)sub_140393630(&local_40, &local_20);
    sub_140c22c30(a1, sub_140393f30(&local_40, &local_30), v4, 0, a2);
    local_28 = 0;
    v5 = local_30;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_30 = 0;
    }
    local_18 = 0;
    v6 = local_20;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    *(uint64_u *)local_38 = 0;
    v7 = local_40;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
