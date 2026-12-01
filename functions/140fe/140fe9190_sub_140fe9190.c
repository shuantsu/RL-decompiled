/* sub_140fe9190 @ 0x140fe9190
 * 65 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe9190(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe9190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe9190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9190_0) == 16, "");

struct s_140fe9190_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9190_32) == 28, "");

// 0x140fe9190 sub_140fe9190 (65 bytes)
// likely: the result (heuristic)
int32_t sub_140fe9190(struct s_140fe9190_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140fe9190_32 *v2;
    uint16_t v3;

    v1 = (uint32_t)a3 & 3;
    if (v1 != 0) {
        a3 = (uint32_t)a3 + (12 - v1);
    }
    v2 = (struct s_140fe9190_32 *)a1->f0x8_64;
    v3 = v2->f0x0_16;
    if (v3 == 0xffff || (uint16_t)(v3 - 0x3040) < 2) {
        return a3 + ((uint64_t)(v2->f0x2_16 * v2->f0x18_32) << 1);
    }
    return 0;
}
