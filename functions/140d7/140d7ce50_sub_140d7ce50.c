/* sub_140d7ce50 @ 0x140d7ce50
 * 112 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7ce6e sub_140d6c860
 *   0x140d7ce89 sub_140d6c920
 *   0x140d7cea8 sub_140d7bd80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f750 g_14250f750 arg
 * interface:
 *   signature: i64@rax sub_140d7ce50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d6c920_1; /* likely: accessed elsewhere (types.h) */

struct s_140d6c860_1; /* likely: accessed elsewhere (types.h) */

// 0x140d7ce50 sub_140d7ce50 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_140d7ce50(struct s_140d6c860_1 *a1, struct s_140d6c920_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    v1 = sub_140d6c860(&g_14250f750, a1);
    v2 = (void *)(v1 == 0 ? 0 : v1 + 16);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_140d6c920(v2, a2);
        v5 = v4 == 0 ? 0 : v4 + 16;
        if (v5 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(v5 + 24);
        }
        sub_140d7bd80(v2, a2);
    }
    return v3;
}
