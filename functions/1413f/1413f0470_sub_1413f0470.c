/* sub_1413f0470 @ 0x1413f0470
 * 272 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413f0470(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0470_1) == 28, "");

// 0x1413f0470 sub_1413f0470 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f0470(uint64_t a1, struct s_1413f0470_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a2->f0x1a_16;
    if ((((uint8_t)v1 >> 6) & 1) == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (uint64_t)(*(uint32_u *)v3 + 1) << 2;
            v2 = 5381;
            while (v4 != 0) {
                v2 = v2 * 0x1003f + *(uint8_t *)(v3 + v4 - 1);
                v4 = v4 - 1;
            }
        }
    }
    if ((((uint8_t)v1 >> 1) & 1) != 0) {
        v2 = v2 ^ a2->f0x10_16;
    }
    if ((((uint8_t)v1 >> 2) & 1) != 0) {
        v2 = v2 ^ ((int64_t)(int16_t)a2->f0x12_16 << 8);
    }
    if ((((uint8_t)v1 >> 3) & 1) != 0) {
        v2 = v2 ^ ((int64_t)(int16_t)a2->f0x14_16 << 12);
    }
    if ((((uint8_t)v1 >> 4) & 1) != 0) {
        v2 = v2 ^ ((uint64_t)a2->f0x16_16 << 16);
    }
    if ((((uint8_t)v1 >> 5) & 1) != 0) {
        v2 = v2 ^ ((uint64_t)a2->f0x18_16 << 18);
    }
    return v2 ^ ((((uint32_t)((uint64_t)v1 >> 8) & 6) | ((uint64_t)v1 << 9) | ((v1 & 0x8080) == 0x8080)) ^ ((uint32_t)((uint64_t)v1 >> 1) & 0xc00));
}
