/* sub_140cfc440 @ 0x140cfc440
 * 21 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413878b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140cfc440(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfc440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc440_0) == 104, "");

struct s_140cfc440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413878b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc440_32) == 72, "");

struct s_1413878b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfc440 sub_140cfc440 (21 bytes)
// likely: the result (heuristic)
int32_t sub_140cfc440(struct s_140cfc440_0 *a1)
{
    struct s_140cfc440_32 *v1;

    v1 = (struct s_140cfc440_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1413878b0(v1->f0x40_64);
}
