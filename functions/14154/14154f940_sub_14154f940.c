/* sub_14154f940 @ 0x14154f940
 * 102 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f966 sub_141650600
 *   0x14154f96d sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154f940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14154f940_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f940_0) == 4, "");

struct s_14154f940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f940_1) == 36, "");

// 0x14154f940 sub_14154f940 (102 bytes)
// likely: the result (heuristic)
struct s_14154f940_0 *sub_14154f940(struct s_14154f940_0 *a1, struct s_14154f940_1 *a2)
{
    uint32_t v1;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a1);
        } else {
            sub_141650600(a1);
        }
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffeb;
    a1->f0x0_32 = a1->f0x0_32 | 0xb;
    *(ptr_u *)local_18 = a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_18;
    if (a2 != NULL) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    return a1;
}
