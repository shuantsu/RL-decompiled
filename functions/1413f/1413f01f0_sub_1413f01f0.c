/* sub_1413f01f0 @ 0x1413f01f0
 * 108 bytes, 11 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f01f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f01f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f01f0_1) == 56, "");

struct s_1413f01f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f01f0_0) == 56, "");

// 0x1413f01f0 sub_1413f01f0 (108 bytes)
// likely: the result (heuristic)
int8_t sub_1413f01f0(struct s_1413f01f0_0 *a1, struct s_1413f01f0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;
    float v5, v6;

    if (a1->f0x10_64 != a2->f0x10_64) {
        return 0;
    }
    if (a1->f0x30_64 != a2->f0x30_64) {
        return 0;
    }
    if (a1->f0x18_32 != a2->f0x18_32) {
        return 0;
    }
    v1 = (a1->f0x20_64 & 0xfffffffffffffffc) + 12;
    v2 = (a2->f0x20_64 & 0xfffffffffffffffc) + 12 - v1;
    do {
        v3 = *(uint8_t *)(v1 + v2);
        v4 = *(uint8_t *)v1 != v3;
        if (v4) break;
        v1 = v1 + 1;
    } while (v3 != 0);
    if (!v4) {
        v5 = a1->f0x28_f32;
        v6 = a2->f0x28_f32;
        if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
            return 1;
        }
    }
    return 0;
}
