/* sub_1403c7b60 @ 0x1403c7b60
 * 75 bytes, 7 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7ba1 sub_1402e5da0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f1f00 g_1424f1f00 read 8
 *   0x1424f1f08 g_1424f1f08 read 8
 * interface:
 *   signature: void sub_1403c7b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e5da0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403c7b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7b60_1) == 24, "");

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c7b60 sub_1403c7b60 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1403c7b60(struct s_1402e5da0_0 *a1, struct s_1403c7b60_1 *a2)
{
    uint64_t v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    if ((uint64_t)a2 < *(uint64_u *)&g_1424f1f00 || (uint64_t)a2 >= *(uint64_u *)&g_1424f1f08) {
        v1 = a2->f0x10_64;
        if ((v1 >> 33) & 1) {
            a2->f0x10_64 = v1 & 0xfffffffdffffffff;
            sub_1402e5da0(a1, &shadow_1);
        }
    }
    return;
}
