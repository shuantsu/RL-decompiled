/* sub_140fe0aa0 @ 0x140fe0aa0
 * 64 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe0aa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0aa0_1) == 52, "");

// 0x140fe0aa0 sub_140fe0aa0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_140fe0aa0(uint64_t a1, struct s_140fe0aa0_1 *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a2->f0x28_64;
    v2 = (void *)(v1 + ((uint64_t)a2->f0x30_32 << 3));
    for (; v1 != (uint64_t)v2; v1 = v1 + 8) {
        if (*(uint64_u *)v1 != (uint64_t)a3) continue;
        v3 = (uint64_t)v2 - 8;
        if (v1 < v3) {
            *(uint64_u *)v1 = *(uint64_u *)v3;
        }
        a2->f0x30_32 = a2->f0x30_32 - 1;
        return 1;
    }
    return 2;
}
