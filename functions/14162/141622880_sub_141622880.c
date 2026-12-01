/* sub_141622880 @ 0x141622880
 * 136 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416228b6 (indirect)
 *   0x1416228d2 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141622880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622880_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622880_0) == 32, "");

struct s_141622880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622880_1) == 36, "");

// 0x141622880 sub_141622880 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_141622880(struct s_141622880_0 *a1, struct s_141622880_1 *a2)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3;
    void *v4, *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = v1 & 0x1f;
    if ((uint8_t)v2 < 10) {
        v3 = v2;
    } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
        v3 = sub_141650390(a1);
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
        a1->f0x0_32 = a1->f0x0_32 & 0xfffffde0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        v3 = 0;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    *(ptr_u *)local_18 = a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    if (a2 != NULL) {
        v7 = (a2->f0x20_32 + 1) & 0x8fbfffff;
        a2->f0x20_32 = v7;
        v3 = v7;
    }
    return v3;
}
