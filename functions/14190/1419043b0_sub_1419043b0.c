/* sub_1419043b0 @ 0x1419043b0
 * 42 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419043b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419043b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419043b0_0) == 10, "");

// 0x1419043b0 sub_1419043b0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1419043b0(struct s_1419043b0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v2;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            *(uint16_u *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)a2 << 1)) = v1;
            v2 = v1 + 1;
            a2 = a2 + a3;
            v1 = v2;
        } while (v1 < a1->f0x8_16);
    }
    return;
}
