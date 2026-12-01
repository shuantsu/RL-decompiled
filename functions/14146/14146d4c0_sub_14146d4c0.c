/* sub_14146d4c0 @ 0x14146d4c0
 * 180 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d50e sub_14135f720
 *   0x14146d537 sub_14146d320
 *   0x14146d54f sub_14146d320
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146d4c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14146d4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d4c0_0) == 24, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14146d4c0 sub_14146d4c0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_14146d4c0(struct s_14146d4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3;
    struct s_14135f720_0 *v5;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14146d320(a1, __noarg, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (void *)a1->f0x0_64;
        if (v1 != a3) {
            v3 = v2 - 16 + (v1 << 5);
            v4 = v1 - a3;
            do {
                v5 = *(ptr_u *)v3;
                if (v5 != NULL) {
                    sub_14135f720(v5);
                }
                v3 = v3 - 32;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14146d320(a1, __noarg, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
