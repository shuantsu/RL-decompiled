/* sub_140889ab0 @ 0x140889ab0
 * 199 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889ae1 sub_1403c4d50
 *   0x140889b07 sub_140398300
 *   0x140889b29 sub_1403a6150
 *   0x140889b45 sub_140324820
 *   0x140889b5e sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb2d98 u"UEDPIE%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1724 g_1423c1724 read 4
 * interface:
 *   signature: i64@rax sub_140889ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140889ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889ab0_1) == 8, "");

struct s_140889ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889ab0_32) == 12, "");

// 0x140889ab0 sub_140889ab0 (199 bytes)
// likely: the result (heuristic)
void *sub_140889ab0(void *a1, struct s_140889ab0_1 *a2)
{
    struct s_140889ab0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)a1 = a2->f0x0_64;
    if (*(uint32_u *)&g_1423c1724 == 0) {
        return a1;
    }
    v1 = (struct s_140889ab0_32 *)sub_1403c4d50(a2, &local_18);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(&local_28, u"UEDPIE%s", v2) /* likely */;
    sub_1403a6150(&shadow_0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)a1 = shadow_0;
    *(uint64_u *)local_20 = 0;
    v3 = local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1;
}
