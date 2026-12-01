/* sub_14009f970 @ 0x14009f970
 * 157 bytes, 17 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14009f970(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009f970_0) == 44, "");

// 0x14009f970 sub_14009f970 (157 bytes)
// likely: the result (heuristic)
int32_t sub_14009f970(struct s_14009f970_0 *a1)
{
    uint64_t v1, v7, v8, v10;
    void *v2;
    uint32_t v3, v6, v9, v11, v12, v13, v14;
    struct s_14009f970_0 *v4;
    int32_t v5;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = -(uint32_t)(v1 << 3);
    for (;;) {
        if (v1 != 0) goto continue_14009f995;
        v4 = a1;
        v5 = *(uint32_u *)v2;
        if (a1->f0x28_32 == 0) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(v5 > -1);
        }
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 > 0);
    continue_14009f995:
        v6 = v3 + 8;
        v7 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v7 == -1) {
                v1 = v7;
                v4 = a1;
                v5 = *(uint32_u *)v2;
                if (a1->f0x28_32 == 0) {
                    return (v1 & 0xffffffffffffff00) | (uint8_t)(v5 > -1);
                }
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 > 0);
            }
            v1 = (uint32_t)v7;
            v8 = *(uint64_u *)(v2 + (v1 << 3));
            if (v8 == 0) {
                v9 = 0;
                v4 = a1;
            } else {
                v1 = 0;
                v10 = 64;
                do {
                    v11 = v1 + v10;
                    v12 = v11 >> 1;
                    if (v8 >> ((uint8_t)(v11 >> 1) & 0x3f) == 0) {
                        v10 = v12;
                    } else {
                        v1 = v12;
                    }
                    v13 = (uint32_t)v10 - (uint32_t)v1;
                } while (v13 > 8);
                v9 = (uint32_t)v10 >> 3;
                v4 = (struct s_14009f970_0 *)(uint64_t)v13;
            }
            if (v9 - v6 >= 5) {
                v14 = 0;
                break;
            }
            v5 = *(uint32_u *)v2;
            if (a1->f0x28_32 == 0) {
                return (v1 & 0xffffffffffffff00) | (uint8_t)(v5 > -1);
            }
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 > 0);
        }
        v1 = v7;
        v3 = v6;
    }
    return v14;
}
