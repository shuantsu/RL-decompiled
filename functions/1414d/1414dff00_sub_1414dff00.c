/* sub_1414dff00 @ 0x1414dff00
 * 115 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dff2c sub_141520c30
 *   0x1414dff4b sub_1414d64f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dff00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d8850_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414dff00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dff00_0) == 16, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414dff00 sub_1414dff00 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1414dff00(struct s_1414dff00_0 *a1, struct s_1414d64f0_1 *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2;
    struct s_1414d64f0_0 *v3;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x8_64;
    sub_141520c30(a1, a1, a3 + v2);
    v3 = (struct s_1414d64f0_0 *)((v2 << 5) + a1->f0x0_64);
    if (v1) {
        return;
    }
    do {
        if (v3 != NULL) {
            sub_1414d64f0(v3, a2);
        }
        v3 = (void *)v3 + 32;
        a2 = (void *)a2 + 32;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
