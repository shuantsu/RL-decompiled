/* sub_1416229e0 @ 0x1416229e0
 * 80 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416229e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416229e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416229e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416229e0_0) == 24, "");

struct s_1416229e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416229e0_32) == 16, "");

struct s_1416229e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416229e0_33) == 28, "");

// 0x1416229e0 sub_1416229e0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1416229e0(struct s_1416229e0_0 *a1, void *a2)
{
    struct s_1416229e0_32 *v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(ptr_u *)a2;
    if ((uint64_t)v1 != v1->f0x8_64 + 104) {
        a1->f0x0_32 = a1->f0x0_32 & 0xffffffea;
        a1->f0x0_32 = a1->f0x0_32 | 0xa;
        *(uint64_u *)local_18 = *(uint64_u *)a2;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
        v2 = a1->f0x10_64 + 24;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    return;
}
