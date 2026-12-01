/* sub_141520960 @ 0x141520960
 * 175 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415209a9 sub_1413c5580
 *   0x1415209d2 sub_14151ff80
 *   0x1415209ea sub_14151ff80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141520960(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14151ff80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141520960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520960_0) == 24, "");

struct s_141520960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520960_32) == 28, "");

// 0x141520960 sub_141520960 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141520960(struct s_141520960_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141520960_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14151ff80(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = v1 - a3;
        if (v1 != a3) {
            v3 = (void *)(a1->f0x0_64 + ((a3 - 1 + v2) << 3));
            do {
                v4 = *(ptr_u *)v3;
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 == 1) {
                    sub_1413c5580(v4);
                }
                v3 = v3 - 8;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14151ff80(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
