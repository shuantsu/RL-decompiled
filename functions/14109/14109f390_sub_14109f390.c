/* sub_14109f390 @ 0x14109f390
 * 194 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f410 sub_14109dcd0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109f390(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109dcd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14109f390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f390_0) == 16, "");

// 0x14109f390 sub_14109f390 (194 bytes)
// likely: the result (heuristic)
uint64_t sub_14109f390(struct s_14109f390_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4, *v7;
    uint32_t v2, v5;
    uint64_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + (uint64_t)v2 * 24;
    for (; v1 != v3; v1 = (uint64_t)v1 + 24) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v4 = (void *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 == NULL) {
        if (v2 >= a1->f0xc_32) {
            if ((uint8_t)sub_14109dcd0(a1) == 0) {
                return (uint64_t)v4;
            }
        }
        if (v2 < a1->f0xc_32) {
            v5 = a1->f0x8_32;
            v6 = a1->f0x0_64 + (uint64_t)v5 * 24;
            a1->f0x8_32 = v5 + 1;
            v7 = (void *)(v6 + 8);
            if (v6 != 0) {
                *(uint64_u *)v7 = 0;
                *(uint16_u *)(v6 + 16) = 0;
                *(uint32_u *)v6 = a2;
                *(uint128_u *)v7 = *(uint128_u *)a3;
                return (uint64_t)v7;
            }
        }
    } else {
        *(uint128_u *)v4 = *(uint128_u *)a3;
    }
    return (uint64_t)v4;
}
