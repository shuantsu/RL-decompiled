/* sub_14146d440 @ 0x14146d440
 * 114 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d45f sub_14146d4c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146d440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14146d440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d440_0) == 16, "");

// 0x14146d440 sub_14146d440 (114 bytes)
// likely: that there is no result (heuristic)
void sub_14146d440(struct s_14146d440_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = a1->f0x8_64;
    sub_14146d4c0(a1, __noarg, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (void *)((v1 << 5) + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v3 = v2 + 28;
    v4 = a2 - v1;
    do {
        if (v2 != NULL) {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v3 - 20) = 0;
            *(uint64_u *)(v3 - 12) = 0;
            *(uint64_u *)(v3 - 4) = 0;
        }
        v2 = v2 + 32;
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
