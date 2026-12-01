/* sub_141622730 @ 0x141622730
 * 189 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162276d (indirect)
 *   0x141622787 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141622730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622730_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141622730_16 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622730_0) == 32, "");

struct s_141622730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622730_1) == 16, "");

struct s_141622730_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622730_16) == 28, "");

// 0x141622730 sub_141622730 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_141622730(struct s_141622730_0 *a1, struct s_141622730_1 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    void *v4, *v6;
    struct s_141622730_16 *v7;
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
        if (v5 != 1) {
            v3 = v2;
        } else {
            v6 = *(ptr_u *)&g_14251f348;
            v3 = VCALL(v6, 12)(v6, v4) /* likely */;
        }
        a1->f0x0_32 = a1->f0x0_32 & 0xfffffde0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    }
    *(ptr_u *)local_18 = a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    if (a2 != NULL) {
        v3 = a2->f0x8_64 + 104;
        if ((uint64_t)a2 != v3) {
            a1->f0x0_32 = a1->f0x0_32 & 0xffffffea;
            v7 = (struct s_141622730_16 *)a1->f0x10_64;
            a1->f0x0_32 = a1->f0x0_32 | 0xa;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            return (uint64_t)v7;
        }
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    return v3;
}
