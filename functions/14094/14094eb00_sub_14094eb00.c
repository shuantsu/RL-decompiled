/* sub_14094eb00 @ 0x14094eb00
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094eb29 _wcsicmp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffcd0 g_1424ffcd0 read 8
 *   0x1424ffcd8 g_1424ffcd8 read 4
 * interface:
 *   signature: i8@rax sub_14094eb00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14094eb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eb00_0) == 12, "");

// 0x14094eb00 sub_14094eb00 (61 bytes)
// likely: the result (heuristic)
int8_t sub_14094eb00(struct s_14094eb00_0 *a1)
{
    uint64_t v1, v2;
    bool v3;

    v1 = *(uint32_u *)&g_1424ffcd8 != 0 ? *(uint64_u *)&g_1424ffcd0 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x0_64;
    }
    v3 = (uint32_t)_wcsicmp(v2, v1) /* likely */ == 0;
    return v3;
}
