/* sub_140382fe0 @ 0x140382fe0
 * 93 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140383002 sub_1403ab920
 * tail calls:
 *   sub_1403ab920
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: i64@rax sub_140382fe0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140382fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140382fe0_32) == 104, "");

// 0x140382fe0 sub_140382fe0 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_140382fe0(void *a1)
{
    uint32_t v1;
    int32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (*(int32_u *)&g_1424f1f88 < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        if (*(uint64_u *)(sub_1403ab920(v1) + 96) == (uint64_t)a1) break;
        v2 = v1 + 1;
        if (v2 >= *(int32_u *)&g_1424f1f88) {
            return 0;
        }
        v1 = v2;
    }
    return sub_1403ab920(v1);
}
