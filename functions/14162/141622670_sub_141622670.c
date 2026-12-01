/* sub_141622670 @ 0x141622670
 * 190 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416226ad (indirect)
 *   0x1416226c7 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141622670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622670_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141622670_16 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622670_0) == 32, "");

struct s_141622670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622670_32) == 16, "");

struct s_141622670_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622670_16) == 28, "");

// 0x141622670 sub_141622670 (190 bytes)
// likely: the result (heuristic)
void *sub_141622670(struct s_141622670_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v6;
    struct s_141622670_32 *v5;
    struct s_141622670_16 *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a1);
        } else {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a1->f0x0_32 = a1->f0x0_32 & 0xfffffde0;
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 0;
        }
    }
    v5 = *(ptr_u *)a2;
    v6 = (void *)(v5->f0x8_64 + 104);
    if (v5 != v6) {
        a1->f0x0_32 = a1->f0x0_32 & 0xffffffea;
        a1->f0x0_32 = a1->f0x0_32 | 0xa;
        *(uint64_u *)local_18 = *(uint64_u *)a2;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
        v7 = (struct s_141622670_16 *)a1->f0x10_64;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        return (void *)v7;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    return v6;
}
