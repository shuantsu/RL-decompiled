/* sub_141034bd0 @ 0x141034bd0
 * 100 bytes, 9 blocks, 33 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141034bd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141034bd0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141034bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034bd0_0) == 24, "");

struct s_141034bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034bd0_32) == 12, "");

struct s_141034bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034bd0_33) == 16, "");

// 0x141034bd0 sub_141034bd0 (100 bytes)
// likely: the result (heuristic)
uint64_t sub_141034bd0(struct s_141034bd0_0 *a1, uint64_t a2)
{
    struct s_141034bd0_32 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    v1 = (struct s_141034bd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            return v2 + 32;
        }
        v3 = *(uint64_u *)(a1->f0x0_64 + 8);
        return v3 == 0 ? 0 : v3 + 8;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = ((uint64_t)v1->f0x8_32 << 4) + (uint64_t)v4;
    for (; (uint64_t)v4 != v5; v4 = (uint64_t)v4 + 16) {
        if (*(uint64_u *)v4 == a2) break;
    }
    v6 = (uint64_t)v4 == v5 ? 0 : (uint64_t)v4 + 8;
    if (v6 != 0) {
        return *(uint64_u *)v6 + 32;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        return v2 + 32;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 8);
    return v3 == 0 ? 0 : v3 + 8;
}
