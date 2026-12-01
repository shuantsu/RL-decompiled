/* sub_14138e210 @ 0x14138e210
 * 194 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138e25f sub_14137b5a0
 *   0x14138e26c sub_14137b5a0
 *   0x14138e295 sub_141368630
 *   0x14138e2ad sub_141368630
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138e210(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14138e210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138e210_0) == 24, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14138e210 sub_14138e210 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14138e210(struct s_14138e210_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_14137b5a0_0 *v5;
    struct s_14137b5a0_0 *v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_141368630(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = a3;
        v3 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
        v4 = v1 - a3;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 - 16, v4 = v1 - 1) {
            v1 = v4;
            v5 = *(ptr_u *)(v3 + 8);
            if (v5 != NULL) {
                sub_14137b5a0(v5);
            }
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_141368630(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
