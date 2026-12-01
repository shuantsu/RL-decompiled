/* sub_14187d850 @ 0x14187d850
 * 56 bytes, 3 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14187d850(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187d850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187d850_0) == 40, "");

// 0x14187d850 sub_14187d850 (56 bytes)
// likely: the result (heuristic)
int8_t sub_14187d850(struct s_14187d850_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 1;
    if ((~(uint8_t)a2 & 1) == 0) {
        return *(uint8_t *)(a1->f0x1c_32 * v1 + a1->f0x20_64 + 3) & 0x7f;
    }
    return *(uint8_t *)(v1 * a1->f0x1c_32 + a1->f0x20_64 + 2) & 0x7f;
}
