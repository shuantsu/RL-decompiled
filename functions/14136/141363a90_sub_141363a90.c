/* sub_141363a90 @ 0x141363a90
 * 311 bytes, 14 blocks, 77 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141363a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363a90_1) == 4, "");

// 0x141363a90 sub_141363a90 (311 bytes)
// likely: the result (heuristic)
struct s_141363a90_1 *sub_141363a90(void *a1, struct s_141363a90_1 *a2, void *a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)a1;
    if (v1 > 4) {
        if (v1 != 9) {
            if (v1 != 12289) {
                return a2;
            }
            v2 = (uint32_t)(a4 << 2) + (uint64_t)a3;
            a2->f0x2_8 = *(uint8_t *)(v2 + 1);
            a2->f0x1_8 = *(uint8_t *)(v2 + 2);
            a2->f0x0_8 = *(uint8_t *)(v2 + 3);
            a2->f0x3_8 = *(uint8_t *)v2;
            return a2;
        }
    } else {
        if (v1 != 4) {
            if (v1 == 1) {
                v3 = (uint32_t)(a4 << 2) + (uint64_t)a3;
                a2->f0x2_8 = *(uint8_t *)v3;
                a2->f0x1_8 = *(uint8_t *)(v3 + 1);
                a2->f0x0_8 = *(uint8_t *)(v3 + 2);
                a2->f0x3_8 = *(uint8_t *)(v3 + 3);
                return a2;
            }
            if (v1 == 2) {
                v4 = (uint32_t)(a4 << 2) + (uint64_t)a3;
                a2->f0x2_8 = *(uint8_t *)(v4 + 2);
                a2->f0x1_8 = *(uint8_t *)(v4 + 1);
                a2->f0x0_8 = *(uint8_t *)v4;
                a2->f0x3_8 = *(uint8_t *)(v4 + 3);
                return a2;
            }
            if (v1 != 3) {
                return a2;
            }
            a2->f0x3_8 = 255;
            v5 = (uint32_t)(a4 << 2) + (uint64_t)a3;
            a2->f0x2_8 = *(uint8_t *)v5;
            a2->f0x1_8 = *(uint8_t *)(v5 + 1);
            a2->f0x0_8 = *(uint8_t *)(v5 + 2);
            return a2;
        }
        a2->f0x3_8 = 255;
        v6 = (uint32_t)(a4 << 2) + (uint64_t)a3;
        a2->f0x2_8 = *(uint8_t *)(v6 + 2);
        a2->f0x1_8 = *(uint8_t *)(v6 + 1);
        a2->f0x0_8 = *(uint8_t *)v6;
    }
    a2->f0x1_16 = 0xffff;
    a2->f0x3_8 = *(uint8_t *)(a3 + (uint32_t)(a4 << 2));
    a2->f0x0_8 = 255;
    return a2;
}
