/* sub_140875790 @ 0x140875790
 * 230 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408757bb sub_1405b0530
 *   0x1408757d3 sub_1405b0530
 *   0x1408757ed (indirect)
 *   0x140875843 sub_140324820
 *   0x14087585d sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140875790(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140875790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875790_1) == 16, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

// 0x140875790 sub_140875790 (230 bytes)
// likely: the result (heuristic)
struct s_140875790_1 *sub_140875790(uint64_t a1, struct s_140875790_1 *a2)
{
    uint64_t v1, v4, v8, v9;
    uint32_t v2, v5, v7;
    void *v3;
    uint8_t v6;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    shadow_1 = 0;
    if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) == 0) {
        local_30 = 0;
        local_28 = 0;
        v1 = (uint64_t)&local_30;
        v2 = 2;
    } else {
        shadow_1 = 0;
        v3 = (void *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
        v1 = VCALL(v3, 82)(v3, &local_20, 0) /* likely */;
        v2 = 1;
    }
    a2->f0x0_64 = 0;
    a2->f0x0_64 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    v4 = v1 + 8;
    a2->f0x8_32 = *(uint32_u *)v4;
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    *(uint64_u *)v4 = 0;
    v5 = v2 | 4;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else {
        v7 = v5 & 0xfffffffd;
        local_38 = v7;
        v8 = local_30;
        if (v8 == 0) {
            v6 = v7;
        } else {
            sub_140324820(v8) /* likely */;
            v6 = v7;
        }
    }
    if ((v6 & 1) != 0) {
        local_18 = 0;
        v9 = local_20;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return a2;
}
