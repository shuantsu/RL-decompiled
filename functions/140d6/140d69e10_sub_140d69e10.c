/* sub_140d69e10 @ 0x140d69e10
 * 77 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d69e21 sub_140334f40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140d69e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d69e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69e10_0) == 8, "");

// 0x140d69e10 sub_140d69e10 (77 bytes)
// likely: the result (heuristic)
int8_t sub_140d69e10(struct s_140d69e10_0 *a1, struct s_140334f40_2 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140334f40(a1, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = ((int64_t)v1 << 5) + a1->f0x0_64;
    }
    return (v2 == 0 ? 0 : v2 + 16) != 0;
}
