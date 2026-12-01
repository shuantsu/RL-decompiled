/* sub_1413a68f0 @ 0x1413a68f0
 * 97 bytes, 6 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413a68f0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a56a0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a68f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413a68f0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a68f0_0) == 48, "");

struct s_1413a68f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a68f0_32) == 8, "");

// 0x1413a68f0 sub_1413a68f0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a68f0(struct s_1413a68f0_0 *a1, float a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    struct s_1413a68f0_32 *v3;

    v1 = a1->f0x12_16;
    v2 = a1->f0x11_8;
    if (v1 != 0) {
        v3 = (struct s_1413a68f0_32 *)a1->f0x18_64;
        v4 = v1;
        do {
            v5 = v3->f0x4_32;
            v2 = v2 ^ ((v5 >> 16) ^ v3->f0x0_8 ^ v5);
            v3 = (void *)v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (a1->f0x28_64 == 0) {
        return v2;
    }
    return ((uint64_t)as_u32(a2) >> 16) ^ (uint16_t)as_u32(a2) ^ v2;
}
