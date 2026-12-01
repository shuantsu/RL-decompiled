/* sub_140dd2b70 @ 0x140dd2b70
 * 130 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd2b96 sub_140dd4f70
 *   0x140dd2bb4 wcstoul (import)
 *   0x140dd2bcb sub_140324820
 *   0x140dd2bdf sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140dd2b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dd4f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140dd4f70_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd2b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2b70_32) == 12, "");

// 0x140dd2b70 sub_140dd2b70 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140dd2b70(struct s_140dd4f70_0 *a1)
{
    struct s_140dd2b70_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (struct s_140dd2b70_32 *)sub_140dd4f70(a1, &local_28, 5, &local_18);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = wcstoul(v2, 0, 10) /* likely */;
    local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_28 = 0;
    }
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v3;
}
