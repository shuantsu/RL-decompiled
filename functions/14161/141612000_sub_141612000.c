/* sub_141612000 @ 0x141612000
 * 125 bytes, 13 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141612000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141612000_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141612000_33 * */
    uint64_t f0x20_64; /* struct s_141612000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612000_1) == 40, "");

struct s_141612000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141612000_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612000_0) == 24, "");

struct s_141612000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612000_32) == 28, "");

struct s_141612000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612000_33) == 36, "");

// 0x141612000 sub_141612000 (125 bytes)
// likely: the result (heuristic)
struct s_141612000_0 *sub_141612000(struct s_141612000_0 *a1, struct s_141612000_1 *a2)
{
    struct s_141612000_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_141612000_33 *v6;

    v1 = (struct s_141612000_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)&a2->f0x18_64;
    v2 = a2->f0x8_32;
    v3 = v2 & 0x1f;
    if (v3 < 10) {
        return a1;
    }
    if (((uint8_t)(v2 >> 9) & 1) != 0) {
        v4 = (void *)a2->f0x10_64;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        return a1;
    }
    if (v3 == 10) {
        v5 = a2->f0x18_64 + 24;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        if (v3 < 11) {
            return a1;
        }
        if (v3 < 16) {
            v6 = (struct s_141612000_33 *)a2->f0x18_64;
        } else {
            if (v3 > 17) {
                return a1;
            }
            v6 = (struct s_141612000_33 *)a2->f0x20_64;
        }
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
            return a1;
        }
    }
    return a1;
}
