/* sub_141622a30 @ 0x141622a30
 * 79 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_141622a30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622a30_1) == 16, "");

struct s_141622a30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141622a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622a30_0) == 24, "");

struct s_141622a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622a30_32) == 28, "");

// 0x141622a30 sub_141622a30 (79 bytes)
// likely: the result (heuristic)
uint128_t sub_141622a30(struct s_141622a30_0 *a1, struct s_141622a30_1 *a2)
{
    uint128_t v1;
    struct s_141622a30_32 *v2;
    uint8_t local_18[16];

    *(ptr_u *)local_18 = a2;
    v1 = *(uint128_u *)local_18;
    *(uint128_u *)&a1->f0x10_64 = v1;
    if (a2 != NULL) {
        if ((uint64_t)a2 != a2->f0x8_64 + 104) {
            a1->f0x0_32 = a1->f0x0_32 & 0xffffffea;
            v2 = (struct s_141622a30_32 *)a1->f0x10_64;
            a1->f0x0_32 = a1->f0x0_32 | 0xa;
            v2->f0x18_32 = v2->f0x18_32 + 1;
            return v1;
        }
        *(uint64_u *)local_18 = 0;
        v1 = *(uint128_u *)local_18;
        *(uint128_u *)&a1->f0x10_64 = v1;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    return v1;
}
