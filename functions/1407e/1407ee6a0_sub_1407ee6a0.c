/* sub_1407ee6a0 @ 0x1407ee6a0
 * 203 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee6d2 sub_14079cd50
 *   0x1407ee6e8 sub_1407a2720
 *   0x1407ee705 sub_140324820
 *   0x1407ee723 sub_140324820
 *   0x1407ee732 sub_1402d3ad0
 *   0x1407ee755 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1407ee6a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140548060_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1407ee6a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee6a0_0) == 8, "");

struct s_14079cd50_1; /* likely: accessed elsewhere (types.h) */

// 0x1407ee6a0 sub_1407ee6a0 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_1407ee6a0(struct s_1407ee6a0_0 *a1, void *a2, struct s_14079cd50_1 *a3)
{
    uint64_t v1, v2;
    uint32_t local_98;
    uint64_t local_88;
    uint8_t local_80[64];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_88 = *(uint64_u *)a2;
    sub_14079cd50(local_80, a3);
    sub_1407a2720(a1, &local_98, &local_88, 0);
    local_28 = 0;
    v1 = local_30;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_30 = 0;
    }
    local_38 = 0;
    v2 = local_40;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_40 = 0;
    }
    sub_1402d3ad0(local_80);
    return a1->f0x0_64 + ((int64_t)(int32_t)local_98 * 112 + 8);
}
