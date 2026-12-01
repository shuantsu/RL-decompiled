/* sub_140f1d6c0 @ 0x140f1d6c0
 * 77 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f1d6c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1d6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d6c0_0) == 228, "");

// 0x140f1d6c0 sub_140f1d6c0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_140f1d6c0(struct s_140f1d6c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0xe0_32;
    if ((v1 & 2) != 0) {
        v2 = a1->f0xd8_32;
        return (int32_t)(v2 == 0 ? 0 : v2 - 1) > 0;
    }
    if ((v1 & 6) != 4 || a1->f0xc8_8 == 0) {
        v3 = a1->f0xd8_32;
        if ((int32_t)(v3 == 0 ? 0 : v3 - 1) < 1) {
            return 0;
        }
    }
    return 1;
}
