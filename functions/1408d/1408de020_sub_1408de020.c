/* sub_1408de020 @ 0x1408de020
 * 27 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140906ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1408de020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408de020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de020_0) == 648, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408de020 sub_1408de020 (27 bytes)
// likely: the result (heuristic)
int32_t sub_1408de020(struct s_1408de020_0 *a1, uint64_t a2)
{
    struct s_140906ef0_0 *v1;

    if (a2 != 0) {
        v1 = (struct s_140906ef0_0 *)a1->f0x280_64;
        if (v1 != NULL) {
            return sub_140906ef0(v1, a2);
        }
    }
    return 0xffffffff;
}
