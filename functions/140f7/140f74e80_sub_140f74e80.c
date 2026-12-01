/* sub_140f74e80 @ 0x140f74e80
 * 107 bytes, 12 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f74e80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f74e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74e80_1) == 32, "");

// 0x140f74e80 sub_140f74e80 (107 bytes)
// likely: the result (heuristic)
int8_t sub_140f74e80(void *a1, struct s_140f74e80_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6, v7;
    uint16_t v8;

    v1 = a2->f0x0_64;
    v2 = (uint64_t)a1 - v1;
    if (((uint8_t)v2 & 3) != 0) {
        return 0;
    }
    v3 = a2->f0x8_64;
    if (v3 < 5) {
        return 0;
    }
    if (v2 > v3 - 4) {
        return 0;
    }
    v4 = *(int32_u *)a1;
    a2->f0x10_32 = a2->f0x10_32 + 1;
    v5 = v2 - v4;
    v6 = a2->f0x10_32;
    v7 = a2->f0x18_32 + 1;
    a2->f0x18_32 = v7;
    if (v6 > a2->f0x14_32 || v7 > a2->f0x1c_32) {
        return 0;
    }
    if (((uint8_t)v5 & 1) != 0) {
        return 0;
    }
    if (v5 > v3 - 2) {
        return 0;
    }
    v8 = *(uint16_u *)(v1 + v5);
    if (((uint8_t)v8 & 1) == 0 && v8 < v3 && v5 <= v3 - v8) {
        return 1;
    }
    return 0;
}
