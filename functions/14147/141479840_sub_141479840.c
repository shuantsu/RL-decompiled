/* sub_141479840 @ 0x141479840
 * 35 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141479840(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479840_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[25];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479840_0) == 42, "");

// 0x141479840 sub_141479840 (35 bytes)
// likely: the result (heuristic)
int32_t sub_141479840(struct s_141479840_0 *a1)
{
    int16_t v1;
    int8_t v2;

    if ((uint8_t)(a1->f0x0_32 >> 31) == 0) {
        v1 = a1->f0x28_16;
        if (v1 >= 1) {
            return (int32_t)v1;
        }
    } else {
        v2 = a1->f0x1d_8;
        if (v2 >= 1) {
            return (int32_t)v2;
        }
    }
    return 0;
}
