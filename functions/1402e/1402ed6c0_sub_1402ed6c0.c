/* sub_1402ed6c0 @ 0x1402ed6c0
 * 73 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed6ed sub_1403a6150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8ccb0 g_141a8ccb0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1402ed6c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1402ed6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed6c0_0) == 8, "");

// 0x1402ed6c0 sub_1402ed6c0 (73 bytes)
// likely: the result (heuristic)
struct s_1402ed6c0_0 *sub_1402ed6c0(struct s_1402ed6c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 1160) {
        v1 = *(uint64_u *)(g_141a8ccb0 + ((int64_t)(int32_t)a2 << 3));
        if (v1 != 0) {
            sub_1403a6150(a1, v1, 1);
            return a1;
        }
    }
    a1->f0x0_64 = 0;
    return a1;
}
