/* sub_1413a5dd0 @ 0x1413a5dd0
 * 101 bytes, 12 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413a5dd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a5dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5dd0_0) == 36, "");

struct s_1413a5dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5dd0_1) == 36, "");

// 0x1413a5dd0 sub_1413a5dd0 (101 bytes)
// likely: the result (heuristic)
int8_t sub_1413a5dd0(struct s_1413a5dd0_0 *a1, struct s_1413a5dd0_1 *a2)
{
    uint16_t v1;
    float v2, v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7;
    uint32_t v10;

    v1 = a1->f0x12_16;
    if (v1 != a2->f0x12_16) {
        return 0;
    }
    if (a1->f0x11_8 != a2->f0x11_8) {
        return 0;
    }
    v2 = a1->f0x20_f32;
    v3 = a2->f0x20_f32;
    if (f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) {
        return 0;
    }
    if (a1->f0x10_8 != a2->f0x10_8) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v4 = (void *)a2->f0x18_64;
    v5 = (void *)a1->f0x18_64;
    v6 = 0;
    do {
        v7 = v6 << 3;
        v8 = v4 + v7;
        v9 = v5 + v7;
        if (*(uint8_t *)v9 != *(uint8_t *)v8) {
            return 0;
        }
        if (*(uint32_u *)(v9 + 4) != *(uint32_u *)(v8 + 4)) {
            return 0;
        }
        v10 = (uint32_t)v6 + 1;
        v6 = v10;
    } while (v10 < v1);
    return 1;
}
