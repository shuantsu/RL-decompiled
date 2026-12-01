/* sub_141577bd0 @ 0x141577bd0
 * 179 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577c1d sub_1413c5580
 *   0x141577c46 sub_14139d380
 *   0x141577c5e sub_14139d380
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141577bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d380_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141577bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577bd0_0) == 24, "");

struct s_141577bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577bd0_32) == 28, "");

// 0x141577bd0 sub_141577bd0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141577bd0(struct s_141577bd0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_141577bd0_32 *v5;
    uint32_t v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14139d380(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = a3;
        v3 = (void *)(a1->f0x0_64 + ((v1 * 3 - 3) << 3));
        v4 = v1 - a3;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 - 24, v4 = v1 - 1) {
            v1 = v4;
            v5 = *(ptr_u *)v3;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14139d380(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
