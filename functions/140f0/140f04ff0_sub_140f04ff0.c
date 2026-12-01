/* sub_140f04ff0 @ 0x140f04ff0
 * 169 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0500e sub_140f06e00
 *   0x140f0501c sub_140f06e00
 *   0x140f0502e (indirect)
 *   0x140f05037 sub_1403a21c0
 *   0x140f05051 sub_1402dceb0
 *   0x140f05067 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f04ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f04ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f04ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f06e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04ff0_0) == 120, "");

struct s_140f06e00_0; /* likely: accessed elsewhere (types.h) */

// 0x140f04ff0 sub_140f04ff0 (169 bytes)
// likely: the result (heuristic)
void *sub_140f04ff0(struct s_140f04ff0_0 *a1, void *a2)
{
    struct s_140f06e00_0 *v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140f06e00_0 *)a1->f0x70_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (sub_140f06e00(v1) != 0) {
        v2 = (void *)sub_140f06e00(a1->f0x70_64);
        v3 = VCALL(v2, 78)(v2) /* likely */;
        sub_1403a21c0(&local_18, (uint32_t)v3);
        v4 = (void *)local_18;
        v5 = sub_1402dceb0(*(uint32_u *)local_10 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0);
        *(uint64_u *)local_10 = 0;
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
        *(uint32_u *)a2 = v5;
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
