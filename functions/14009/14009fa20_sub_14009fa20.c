/* sub_14009fa20 @ 0x14009fa20
 * 125 bytes, 14 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14009fa20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009fa20_0) == 40, "");

// 0x14009fa20 sub_14009fa20 (125 bytes)
// likely: the result (heuristic)
int32_t sub_14009fa20(struct s_14009fa20_0 *a1)
{
    uint64_t v1, v6, v7, v9, v10;
    void *v2;
    uint32_t v3, v4, v5, v8, v11, v12;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = -(uint32_t)(v1 << 3);
    for (;;) {
        if (v1 == 0) {
            v4 = 0;
            break;
        }
        v5 = v3 + 8;
        v6 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v6 == -1) {
                v4 = 0;
                break;
            }
            v7 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v6 << 3));
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v10 = 64;
                do {
                    v11 = v9 + v10;
                    v12 = v11 >> 1;
                    if (v7 >> ((uint8_t)(v11 >> 1) & 0x3f) == 0) {
                        v10 = v12;
                    } else {
                        v9 = v12;
                    }
                } while ((uint32_t)v10 - (uint32_t)v9 > 8);
                v8 = (uint32_t)v10 >> 3;
            }
            return v8 - v5;
        }
        v1 = v6;
        v3 = v5;
    }
    return v4;
}
