/* sub_141038420 @ 0x141038420
 * 201 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141038420(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141038420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038420_0) == 28, "");

struct s_141038420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038420_1) == 24, "");

// 0x141038420 sub_141038420 (201 bytes)
// likely: the result (heuristic)
int32_t sub_141038420(struct s_141038420_0 *a1, struct s_141038420_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v12;
    void *v2;
    uint64_t v5, v6, v9, v10, v11;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3;
        v6 = *(uint64_u *)(v2 + v5);
        if (v6 == 0) goto continue_b5;
        for (;;) {
            v7 = 63 - (uint32_t)(v6 == 0 ? v5 : 63 - clz64(v6));
            v8 = v4 + 1;
            v9 = (int64_t)(int32_t)(v3 - (v7 >> 3) + 7) * 176 + a1->f0x10_64;
            v10 = (uint64_t)v4 << 3;
            *(uint64_u *)(v10 + a2->f0x8_64) = v9 + 144;
            *(uint64_u *)(v10 + a2->f0x10_64) = v9;
            v11 = (uint64_t)0x8000000000000000 >> ((uint8_t)v7 & 0x3f);
            if (v6 != v11) {
                v6 = v6 ^ v11;
                v5 = v7;
                v4 = v8;
            } else {
                v4 = v8;
                break;
            }
        }
    continue_b5:
        v12 = v3 + 8;
        v3 = v12;
    } while (v3 < v1);
    return v12;
}
