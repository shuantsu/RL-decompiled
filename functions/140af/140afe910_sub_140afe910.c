/* sub_140afe910 @ 0x140afe910
 * 81 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afe929 sub_14094d270
 *   0x140afe932 sub_140f1d830
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142508ce0 g_142508ce0 read 4
 * interface:
 *   signature: i32@rax sub_140afe910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afe910_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afe910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe910_0) == 137, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140afe910 sub_140afe910 (81 bytes)
// likely: the result (heuristic)
int32_t sub_140afe910(struct s_140afe910_0 *a1)
{
    struct s_14094d270_0 *v1;
    bool v2;

    if ((a1->f0x88_8 & 0x10) == 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if ((uint32_t)sub_14094d270(v1) != 0) {
            v2 = (uint32_t)sub_140f1d830() == 0;
            return v2;
        }
    }
    return *(uint32_u *)&g_142508ce0 == 0;
}
