/* sub_140e718e0 @ 0x140e718e0
 * 77 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e71909 sub_1403a9c70
 *   0x140e7191c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512f28 g_142512f28 read 8
 * interface:
 *   signature: i32@rax sub_140e718e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e718e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e718e0_0) == 8, "");

// 0x140e718e0 sub_140e718e0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_140e718e0(struct s_140e718e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_142512f28;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
