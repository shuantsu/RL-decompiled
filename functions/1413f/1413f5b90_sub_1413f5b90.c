/* sub_1413f5b90 @ 0x1413f5b90
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5b9d sub_141387be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f5b90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413f5b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141387be0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5b90_0) == 40, "");

struct s_141387be0_1; /* likely: accessed elsewhere (types.h) */

struct s_141387be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5b90 sub_1413f5b90 (32 bytes)
// likely: the result (heuristic)
int8_t sub_1413f5b90(struct s_1413f5b90_0 *a1, struct s_141387be0_1 *a2)
{
    struct s_141387be0_0 *v1;

    v1 = (struct s_141387be0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_141387be0(v1, a2);
    return 1;
}
