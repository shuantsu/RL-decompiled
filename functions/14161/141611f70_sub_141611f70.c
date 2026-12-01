/* sub_141611f70 @ 0x141611f70
 * 140 bytes, 13 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141611f70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141611f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141611f70_32 * */
    uint64_t f0x8_64; /* struct s_141611f70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_1) == 16, "");

struct s_141611f70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141611f70_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_0) == 32, "");

struct s_141611f70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141611f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_32) == 16, "");

struct s_141611f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_33) == 28, "");

struct s_141611f70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141611f70_35 * */
    uint64_t f0x18_64; /* struct s_141611f70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_34) == 32, "");

struct s_141611f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611f70_35) == 36, "");

// 0x141611f70 sub_141611f70 (140 bytes)
// likely: the result (heuristic)
struct s_141611f70_0 *sub_141611f70(struct s_141611f70_0 *a1, struct s_141611f70_1 *a2)
{
    struct s_141611f70_32 *v1;
    struct s_141611f70_33 *v2;
    struct s_141611f70_34 *v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7;
    struct s_141611f70_35 *v8;

    v1 = (struct s_141611f70_32 *)a2->f0x0_64;
    a1->f0x0_32 = v1->f0x0_32;
    v2 = (struct s_141611f70_33 *)v1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (struct s_141611f70_34 *)a2->f0x8_64;
    a1->f0x10_32 = v3->f0x0_32;
    a1->f0x18_64 = v3->f0x8_64;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)&v3->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 < 10) {
        return a1;
    }
    if (((uint8_t)(v4 >> 9) & 1) != 0) {
        v6 = (void *)v3->f0x8_64;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return a1;
    }
    if (v5 == 10) {
        v7 = v3->f0x10_64 + 24;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    } else {
        if (v5 < 11) {
            return a1;
        }
        if (v5 < 16) {
            v8 = (struct s_141611f70_35 *)v3->f0x10_64;
        } else {
            if (v5 > 17) {
                return a1;
            }
            v8 = (struct s_141611f70_35 *)v3->f0x18_64;
        }
        if (v8 != NULL) {
            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
            return a1;
        }
    }
    return a1;
}
