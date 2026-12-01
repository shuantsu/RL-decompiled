/* sub_1416a4880 @ 0x1416a4880
 * 119 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a48c2 sub_1416a4900
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416a4880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a4880_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416a4880_2 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4880_2) == 16, "");

struct s_1416a4900_3; /* likely: accessed elsewhere (types.h) */

// 0x1416a4880 sub_1416a4880 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1416a4880(uint64_t a1, void *a2, struct s_1416a4880_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1416a4900_3 *v1;
    void *v2;

    v1 = (struct s_1416a4900_3 *)a5;
    if (a3 == NULL) {
        return 1;
    }
    do {
        v2 = (void *)a3->f0x8_64;
        if ((uint64_t)v2 < a1) break;
        if ((uint32_t)sub_1416a4900(v2, a2, a4, v1) == 0) {
            return 0;
        }
        a3 = (struct s_1416a4880_2 *)a3->f0x0_64;
    } while (a3 != NULL);
    return 1;
}
