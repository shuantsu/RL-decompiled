/* sub_1413e9740 @ 0x1413e9740
 * 107 bytes, 11 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1413e9740(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e9740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e9740_32 * */
    uint8_t _pad_0x40[224];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9740_0) == 296, "");

struct s_1413e9740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e9740_32 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[180];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9740_32) == 296, "");

// 0x1413e9740 sub_1413e9740 (107 bytes)
// likely: the result (heuristic)
float sub_1413e9740(struct s_1413e9740_0 *a1)
{
    void *v1, *v6;
    uint32_t v2, v5, v7;
    uint128_t v3;
    struct s_1413e9740_32 *v4;

    v1 = (void *)a1->f0x120_64;
    if (v1 == NULL) {
        v2 = 100;
    } else {
        v2 = *(uint32_u *)v1;
    }
    v3 = v_sitof32x4((uint128_t)v2);
    v4 = (struct s_1413e9740_32 *)a1->f0x38_64;
    v5 = as_u32(as_f32((uint32_t)v3) / 100.0f);
    for (; v4 != NULL; v4 = v4->f0x38_64) {
        if (((uint8_t)(v4->f0x6a_16 >> 10) & 1) == 0) continue;
        v6 = (void *)v4->f0x120_64;
        if (v6 == NULL) {
            v7 = 100;
        } else {
            v7 = *(uint32_u *)v6;
        }
        v5 = as_u32(as_f32(v5) * (as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) / 100.0f));
    }
    return as_f32(v5);
}
