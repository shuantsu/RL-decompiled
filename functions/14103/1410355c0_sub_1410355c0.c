/* sub_1410355c0 @ 0x1410355c0
 * 52 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410355dc sub_140fe0aa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: i32@rax sub_1410355c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410355c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fe0aa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410355c0_0) == 24, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1410355c0 sub_1410355c0 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1410355c0(struct s_1410355c0_0 *a1)
{
    struct s_140fe0aa0_1 *v1;

    v1 = (struct s_140fe0aa0_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, a1);
        a1->f0x10_64 = 0;
    }
    return 1;
}
