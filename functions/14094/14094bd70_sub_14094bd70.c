/* sub_14094bd70 @ 0x14094bd70
 * 20 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140731100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14094bd70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731100_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140731100_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bd70_0) == 160, "");

// 0x14094bd70 sub_14094bd70 (20 bytes)
// likely: the result (heuristic)
uint64_t sub_14094bd70(struct s_14094bd70_0 *a1, struct s_140731100_0 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_140731100_0 *)a1->f0x98_64;
    }
    return sub_140731100(a2);
}
