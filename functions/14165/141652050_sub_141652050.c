/* sub_141652050 @ 0x141652050
 * 185 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416520a3 sub_14154f150
 *   0x1416520cc sub_1416515b0
 *   0x1416520e4 sub_1416515b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141652050(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416515b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141652050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652050_0) == 24, "");

struct s_14154f150_0; /* likely: accessed elsewhere (types.h) */

// 0x141652050 sub_141652050 (185 bytes)
// likely: that there is no result (heuristic)
void sub_141652050(struct s_141652050_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_14154f150_0 *v2;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_1416515b0(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (struct s_14154f150_0 *)(a1->f0x0_64 - 48 + v1 * 48);
        if (v1 != a3) {
            v3 = v1 - a3;
            do {
                sub_14154f150(v2);
                v2 = (void *)v2 - 48;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_1416515b0(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
