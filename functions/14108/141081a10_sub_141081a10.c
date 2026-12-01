/* sub_141081a10 @ 0x141081a10
 * 98 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081a20 sub_140fa5f80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: void sub_141081a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141081a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141081a10_33 * */
    uint64_t f0x28_64; /* struct s_141081a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081a10_32) == 48, "");

struct s_141081a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141081a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081a10_33) == 16, "");

// 0x141081a10 sub_141081a10 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141081a10(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_141081a10_32 *v1;
    struct s_141081a10_33 *v2, *v3, *v4, *v5;
    uint64_t v6;

    v1 = (struct s_141081a10_32 *)sub_140fa5f80(*(uint64_u *)&g_142517c38, a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141081a10_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2;
    v4 = NULL;
    while (v3 != a1) {
        v5 = (struct s_141081a10_33 *)v3->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        v4 = v3;
        v3 = v5;
    }
    v6 = v3->f0x8_64;
    if (v3 != v2) {
        v4->f0x8_64 = v6;
    } else {
        v1->f0x28_64 = v6;
    }
    if ((uint64_t)v3 == v1->f0x20_64) {
        v1->f0x20_64 = (uint64_t)v4;
    }
    return;
}
