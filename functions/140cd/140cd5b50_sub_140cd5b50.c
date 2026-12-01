/* sub_140cd5b50 @ 0x140cd5b50
 * 221 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5b98 sub_14135f700
 *   0x140cd5bbd sub_140cd58a0
 *   0x140cd5bdb sub_140cd58a0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd5b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd58a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cd5b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5b50_0) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd5b50 sub_140cd5b50 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140cd5b50(struct s_140cd5b50_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v5;
    struct s_14135f700_0 *v7;

    v1 = a1->f0x8_64;
    if (a2 >= v1) {
        if (a2 > a1->f0x10_64) {
            sub_140cd58a0(a1, a1, (a2 >> 2) + a2);
        }
        a1->f0x8_64 = a2;
        if (a2 > v1) {
            v2 = (void *)((v1 << 5) + a1->f0x0_64);
            if (a2 != v1) {
                v3 = v2 + 20;
                v4 = a2 - v1;
                do {
                    *(uint64_u *)v2 = 0;
                    *(uint64_u *)(v3 - 8) = 0;
                    *(uint64_u *)v3 = 0;
                    v2 = v2 + 32;
                    v3 = v3 + 32;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        }
    } else {
        v5 = (void *)((v1 << 5) + (a1->f0x0_64 - 32));
        if (v1 != a2) {
            v6 = v1 - a2;
            do {
                v7 = *(ptr_u *)v5;
                if (v7 != NULL) {
                    sub_14135f700(v7);
                }
                v5 = v5 - 32;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if (a2 < a1->f0x10_64 >> 1) {
            sub_140cd58a0(a1, a1, a2);
        }
        a1->f0x8_64 = a2;
    }
    return;
}
