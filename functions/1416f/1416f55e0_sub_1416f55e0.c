/* sub_1416f55e0 @ 0x1416f55e0
 * 161 bytes, 13 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f55e0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f55e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f55e0_0) == 12, "");

// 0x1416f55e0 sub_1416f55e0 (161 bytes)
// likely: the result (heuristic)
int32_t sub_1416f55e0(struct s_1416f55e0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = a1->f0x0_32 & (uint32_t)a2 & a1->f0x8_32;
    if ((v1 & 4) != 0) {
        a1->f0x4_32 = 4;
        a1->f0x8_32 = 0;
        return 1;
    }
    if ((v1 & 0x40) != 0) {
        a1->f0x4_32 = 64;
        a1->f0x8_32 = 0;
        return 1;
    }
    if ((v1 & 2) != 0) {
        a1->f0x4_32 = 2;
        a1->f0x8_32 = 0;
        return 1;
    }
    if ((v1 & 8) != 0) {
        a1->f0x4_32 = 8;
        a1->f0x8_32 = 0;
        return 1;
    }
    if ((v1 & 0x20) != 0) {
        a1->f0x4_32 = 32;
        a1->f0x8_32 = 0;
        return 1;
    }
    if ((v1 & 1) == 0) {
        a1->f0x4_32 = 0x40000000;
        a1->f0x8_32 = 0;
        return 0;
    }
    a1->f0x4_32 = 1;
    a1->f0x8_32 = 0;
    return 1;
}
