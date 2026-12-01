/* sub_1416ef940 @ 0x1416ef940
 * 132 bytes, 12 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416ef940(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ef940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ef940_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1416ef940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef940_0) == 24, "");

struct s_1416ef940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef940_32) == 36, "");

struct s_1416ef940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef940_33) == 24, "");

// 0x1416ef940 sub_1416ef940 (132 bytes)
// likely: the result (heuristic)
void *sub_1416ef940(struct s_1416ef940_0 *a1)
{
    struct s_1416ef940_32 *v1;
    struct s_1416ef940_33 *v2, *v9;
    int32_t v3, v4;
    void *v5, *v6;
    int64_t v7, v8;

    v1 = (struct s_1416ef940_32 *)a1->f0x0_64;
    v2 = (struct s_1416ef940_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        a1->f0x10_64 = v2->f0x10_64;
    }
    if (a1->f0x10_64 == 0) {
        v3 = a1->f0x8_32;
        v4 = v1->f0x20_32;
        if (v3 < v4) {
            v5 = (void *)v1->f0x0_64;
            v6 = v5 + ((int64_t)v3 << 5);
            v7 = v3;
            v8 = v3;
            do {
                if (*(uint64_u *)v6 != 0) {
                    a1->f0x10_64 = *(uint64_u *)(v5 + ((int64_t)(int32_t)v7 << 5));
                    a1->f0x8_32 = v7 + 1;
                    break;
                }
                v8 = v8 + 1;
                v6 = v6 + 32;
                v7 = (uint32_t)v7 + 1;
            } while (v8 < v4);
        }
    }
    v9 = (struct s_1416ef940_33 *)a1->f0x10_64;
    if (v9 == NULL) {
        a1->f0x10_64 = 0;
        return NULL;
    }
    return (void *)v9->f0x0_64;
}
