/* sub_140851ae0 @ 0x140851ae0
 * 82 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140851b0e sub_1403a9c70
 *   0x140851b21 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe48 g_1424fbe48 read 8
 * interface:
 *   signature: i32@rax sub_140851ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140851ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851ae0_0) == 8, "");

// 0x140851ae0 sub_140851ae0 (82 bytes)
// likely: the result (heuristic)
int32_t sub_140851ae0(struct s_140851ae0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1->f0x0_64;
    local_18 = (uint64_t)a2;
    v2 = *(uint64_u *)&g_1424fbe48;
    local_10 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &local_18, 0) /* likely */;
    return local_10;
}
