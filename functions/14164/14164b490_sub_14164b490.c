/* sub_14164b490 @ 0x14164b490
 * 118 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b4c6 (indirect)
 *   0x14164b4e2 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164b490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14164b490_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b490_0) == 32, "");

// 0x14164b490 sub_14164b490 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14164b490(struct s_14164b490_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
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
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffed;
    a1->f0x0_32 = a1->f0x0_32 | 0xd;
    *(uint64_u *)local_18 = a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    return;
}
