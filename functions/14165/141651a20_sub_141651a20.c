/* sub_141651a20 @ 0x141651a20
 * 195 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141651a6a sub_1416195f0
 *   0x141651a7d sub_1413c5580
 *   0x141651aa6 sub_141651290
 *   0x141651abe sub_141651290
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141651a20(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141651290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141651a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141651a20_0) == 24, "");

struct s_141651a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141651a20_32) == 28, "");

// 0x141651a20 sub_141651a20 (195 bytes)
// likely: that there is no result (heuristic)
void sub_141651a20(struct s_141651a20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_141651a20_32 *v5;
    uint32_t v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_141651290(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = a3;
        v3 = (void *)(a1->f0x0_64 - 56 + v1 * 56);
        v4 = v1 - a3;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 - 56, v4 = v1 - 1) {
            v1 = v4;
            sub_1416195f0(v3 + 16);
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) continue;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_141651290(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
