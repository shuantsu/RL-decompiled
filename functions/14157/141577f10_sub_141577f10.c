/* sub_141577f10 @ 0x141577f10
 * 211 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577f76 sub_141650600
 *   0x141577f7d sub_141650390
 *   0x141577fa6 sub_1413686d0
 *   0x141577fbe sub_1413686d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141577f10(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413686d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141577f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577f10_0) == 24, "");

struct s_141577f10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577f10_32) == 4, "");

// 0x141577f10 sub_141577f10 (211 bytes)
// likely: that there is no result (heuristic)
void sub_141577f10(struct s_141577f10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_141577f10_32 *v2;
    uint32_t v4;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_1413686d0(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (struct s_141577f10_32 *)(a1->f0x0_64 - 32 + (v1 << 5));
        if (v1 != a3) {
            v3 = v1 - a3;
            do {
                v4 = v2->f0x0_32;
                if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b7;
                if (((uint8_t)(v4 >> 9) & 1) == 0) {
                    sub_141650390(v2);
                } else {
                    sub_141650600(v2);
                }
            continue_b7:
                v2 = (void *)v2 - 32;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_1413686d0(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
