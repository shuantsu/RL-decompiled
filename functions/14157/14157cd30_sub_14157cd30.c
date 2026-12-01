/* sub_14157cd30 @ 0x14157cd30
 * 103 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157cd4a sub_141646000
 *   0x14157cd6e sub_141645fd0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14157cd30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157cd30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14157cd30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cd30_1) == 24, "");

struct s_14157cd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cd30_32) == 104, "");

// 0x14157cd30 sub_14157cd30 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_14157cd30(uint64_t a1, struct s_14157cd30_1 *a2)
{
    struct s_14157cd30_32 *v1;

    if ((a2->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a2->f0x10_64) != 0) {
            return a2->f0x10_64;
        }
    }
    if ((a2->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a2->f0x10_64) != 0) {
            v1 = (struct s_14157cd30_32 *)a2->f0x10_64;
            if (v1->f0x60_64 == 1) {
                return *(uint64_u *)v1->f0x58_64;
            }
        }
    }
    return 0;
}
