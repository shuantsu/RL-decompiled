/* sub_140fab720 @ 0x140fab720
 * 281 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fab730 sub_14100f090
 *   0x140fab829 sub_140fa7b10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517cd4 g_142517cd4 read 4
 * interface:
 *   signature: i64@rax sub_140fab720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa7b10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fab720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fab720_1) == 12, "");

struct s_140fa7b10_0; /* likely: accessed elsewhere (types.h) */

// 0x140fab720 sub_140fab720 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_140fab720(struct s_140fa7b10_0 *a1, struct s_140fab720_1 *a2)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8;

    if ((uint8_t)sub_14100f090(a1) == 0) {
        v1 = sub_140fa7b10(a1, a2);
    } else {
        v1 = a2->f0x0_64;
        if (v1 != (uint64_t)a2->f0x8_32 * 136 + v1) {
            do {
                v2 = 1.0f - *(float_u *)(v1 + 72) * 0.01f;
                v3 = 1.0f - *(float_u *)(v1 + 84) * 0.01f;
                v4 = v2 * v2 / (*(float_u *)(v1 + 48) / *(float_u *)&g_142517cd4 + 1.0f) * (v3 * v3);
                v5 = 1.0f - *(float_u *)(v1 + 80) * 0.01f;
                v6 = 1.0f - *(float_u *)(v1 + 76) * 0.01f;
                v7 = v5 * v5;
                v8 = v4 * v7;
                *(float_u *)(v1 + 64) = v8;
                *(float_u *)(v1 + 68) = v8;
                *(float_u *)(v1 + 60) = v6 * v4 * (v6 * v7);
                v1 = v1 + 136;
            } while (v1 != (uint64_t)a2->f0x8_32 * 136 + a2->f0x0_64);
            return v1;
        }
    }
    return v1;
}
