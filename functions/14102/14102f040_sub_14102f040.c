/* sub_14102f040 @ 0x14102f040
 * 74 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f052 sub_14104f7d0
 *   0x14102f077 sub_140fe0aa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_14102f040(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140fe0aa0_1 * */
    uint8_t _pad_0x50[136];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f040_0) == 224, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14102f040 sub_14102f040 (74 bytes)
// likely: that there is no result (heuristic)
void sub_14102f040(struct s_14102f040_0 *a1)
{
    struct s_140fe0aa0_1 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_140fe0aa0_1 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14104f7d0(v1) == 0) {
        return;
    }
    v2 = (struct s_140fe0aa0_1 *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = a1->f0xd8_64;
        if (v3 != 0) {
            sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, v3);
        }
    }
    a1->f0x48_64 = 0;
    return;
}
