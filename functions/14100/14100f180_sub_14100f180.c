/* sub_14100f180 @ 0x14100f180
 * 36 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fe3740
 *   sub_140fe39e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14100f180(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140fe3740_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f180_0) == 312, "");

struct s_140fe3740_1; /* likely: accessed elsewhere (types.h) */

// 0x14100f180 sub_14100f180 (36 bytes)
// likely: the result (heuristic)
int32_t sub_14100f180(struct s_14100f180_0 *a1, uint8_t a2)
{
    struct s_140fe3740_1 *v1;

    v1 = (struct s_140fe3740_1 *)a1->f0x130_64;
    if (v1 == NULL) {
        return a2;
    }
    if (a2 != 0) {
        return sub_140fe3740(__noarg, v1);
    }
    return sub_140fe39e0(__noarg, v1);
}
