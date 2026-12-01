/* sub_140cd45f0 @ 0x140cd45f0
 * 107 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4612 sub_140cd5cf0
 *   0x140cd4634 sub_140c69e10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd45f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd45f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140cd45f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd45f0_0) == 16, "");

struct s_140c69e10_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd45f0 sub_140cd45f0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_140cd45f0(struct s_140cd45f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_140c69e10_0 *v3;

    v1 = a1->f0x8_64;
    v2 = v1 - a2;
    sub_140cd5cf0(a1, a1, v2);
    if (v2 > v1) {
        if (v2 != v1) {
            v3 = (struct s_140c69e10_0 *)(v1 * 784 + a1->f0x0_64);
            v4 = v2 - v1;
            do {
                sub_140c69e10(v3);
                v3 = (void *)v3 + 784;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    return;
}
