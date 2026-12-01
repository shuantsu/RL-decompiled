/* sub_1417f5620 @ 0x1417f5620
 * 132 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f566b sub_1417b0f80
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ac9c0 g_1423ac9c0 addr
 * interface:
 *   signature: i8@rax sub_1417f5620(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f5620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5620_1) == 12, "");

struct s_1417b0f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f5620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5620_32) == 12, "");

// 0x1417f5620 sub_1417f5620 (132 bytes)
// likely: the result (heuristic)
int8_t sub_1417f5620(void *a1, struct s_1417f5620_1 *a2)
{
    struct s_1417b0f80_0 *v1;
    uint64_t v2;
    struct s_1417f5620_32 *v3;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1417b0f80_0 *)&g_1423ac9c0;
    v2 = 8;
    do {
        v3 = (struct s_1417f5620_32 *)sub_1417b0f80(v1, local_18, a1 + 24);
        a2->f0x0_64 = v3->f0x0_64;
        a2->f0x8_32 = v3->f0x8_32;
        v1 = (void *)v1 + 12;
        a2 = (void *)a2 + 12;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 1;
}
