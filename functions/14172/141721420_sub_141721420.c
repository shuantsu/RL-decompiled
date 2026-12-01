/* sub_141721420 @ 0x141721420
 * 218 bytes, 19 blocks, 65 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141721420(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141721420_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141721420_0) == 18, "");

// 0x141721420 sub_141721420 (218 bytes)
// likely: the result (heuristic)
int32_t sub_141721420(struct s_141721420_0 *a1, void *a2)
{
    uint8_t v1, v2, v16;
    uint32_t v3, v5, v7, v12;
    uint64_t v4, v6, v14, v15;
    void *v8, *v9, *v11, *v17;
    uint16_t v10, v13;

    v1 = a1->f0x10_8;
    if ((v1 & 2) == 0) {
        return (uint32_t)v1;
    }
    v2 = a1->f0x11_8;
    v3 = a1->f0x0_32;
    if (v2 != 8) {
        if (v2 != 16) {
            return (uint32_t)v1;
        }
        if (v1 != 2) {
            if (v1 != 6) {
                return (uint32_t)v1;
            }
            v4 = 8;
        } else {
            v4 = 6;
        }
        if (v3 == 0) {
            v5 = v1;
        } else {
            v6 = v3;
            do {
                v7 = ((uint32_t)*(uint8_t *)(a2 + 2) << 8) | *(uint8_t *)(a2 + 3);
                v8 = a2 + 1;
                v9 = a2 + 5;
                v10 = (((uint32_t)*(uint8_t *)a2 << 8) | *(uint8_t *)v8) - v7;
                v11 = a2 + 4;
                v12 = ((uint32_t)*(uint8_t *)v11 << 8) | *(uint8_t *)v9;
                *(uint8_t *)v8 = v10;
                v13 = v12 - v7;
                *(uint8_t *)a2 = (uint8_t)(v10 >> 8);
                *(uint8_t *)v9 = v13;
                *(uint8_t *)v11 = (uint8_t)(v13 >> 8);
                a2 = a2 + v4;
                v6 = v6 - 1;
            } while (v6 != 0);
            v5 = (uint32_t)v13 >> 8;
        }
    } else {
        if (v1 != 2) {
            if (v1 != 6) {
                return (uint32_t)v1;
            }
            v14 = 4;
        } else {
            v14 = 3;
        }
        if (v3 != 0) {
            v15 = v3;
            do {
                v16 = *(uint8_t *)(a2 + 1);
                *(uint8_t *)a2 = *(uint8_t *)a2 - v16;
                v17 = a2 + 2;
                *(uint8_t *)v17 = *(uint8_t *)v17 - v16;
                a2 = a2 + v14;
                v15 = v15 - 1;
            } while (v15 != 0);
            return v16;
        }
        v5 = v1;
    }
    return v5;
}
