/* sub_141653d60 @ 0x141653d60
 * 122 bytes, 14 blocks, 43 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141653d60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141653d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653d60_0) == 72, "");

struct s_141653d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653d60_32) == 36, "");

struct s_141653d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653d60_33) == 28, "");

// 0x141653d60 sub_141653d60 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141653d60(struct s_141653d60_0 *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v5;
    uint32_t v3, v4;
    struct s_141653d60_32 *v7;

    v1 = a1->f0x38_64 - 32 + (a1->f0x40_64 << 5);
    if ((uint64_t)a2 == v1) {
        return;
    }
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v2 = (void *)(v1 + 16);
    *(uint128_u *)v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint32_u *)v1;
    v4 = v3 & 0x1f;
    if (v4 < 10) {
        return;
    }
    if (((uint8_t)(v3 >> 9) & 1) != 0) {
        v5 = *(ptr_u *)(v1 + 8);
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        return;
    }
    if (v4 == 10) {
        v6 = *(uint64_u *)v2 + 24;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    } else {
        if (v4 < 11) {
            return;
        }
        if (v4 < 16) {
            v7 = *(ptr_u *)v2;
        } else {
            if (v4 > 17) {
                return;
            }
            v7 = *(ptr_u *)(v1 + 24);
        }
        if (v7 != NULL) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
            return;
        }
    }
    return;
}
