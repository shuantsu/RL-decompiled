/* sub_1417449d0 @ 0x1417449d0
 * 194 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141744a1f sub_14135f720
 *   0x141744a2c sub_14135f720
 *   0x141744a55 sub_1413b35d0
 *   0x141744a6d sub_1413b35d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417449d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b35d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417449d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417449d0_0) == 24, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1417449d0 sub_1417449d0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1417449d0(struct s_1417449d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_14135f720_0 *v5;
    struct s_14135f720_0 *v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_1413b35d0(a1, __noarg, (a3 >> 2) + a3);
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
                sub_14135f720(v5);
            }
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                sub_14135f720(v6);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_1413b35d0(a1, __noarg, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
