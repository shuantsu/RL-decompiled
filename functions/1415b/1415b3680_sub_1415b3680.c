/* sub_1415b3680 @ 0x1415b3680
 * 256 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b36b1 sub_1415b4640
 *   0x1415b3713 memmove (import)
 *   0x1415b3759 sub_1416202b0
 *   0x1415b3760 sub_141620270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b3680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413834f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1415b3680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3680_0) == 16, "");

struct s_1415b3680_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3680_2) == 24, "");

struct s_1415b3680_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3680_32) == 24, "");

// 0x1415b3680 sub_1415b3680 (256 bytes)
// likely: that there is no result (heuristic)
void sub_1415b3680(struct s_1415b3680_0 *a1, uint64_t a2, struct s_1415b3680_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_1415b3680_32 *v3;
    uint32_t v8;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_1415b4640(a1, a1, v2);
    if (v2 > v1) {
        v3 = (struct s_1415b3680_32 *)(a1->f0x0_64 + v1 * 40);
        if (v2 != v1) {
            v4 = 1;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = 0;
                    v3->f0x8_32 = 0;
                    v3->f0x10_64 = 0;
                }
                v3 = (void *)v3 + 40;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = a1->f0x0_64 + a2 * 40;
        memmove(v6 + 40, v6, (v5 - a2) * 40 - 40) /* likely */;
    }
    v7 = a1->f0x0_64 + a2 * 40;
    if (v7 == 0) {
        return;
    }
    *(uint32_u *)v7 = a3->f0x0_32;
    *(uint32_u *)(v7 + 8) = a3->f0x8_32;
    *(uint64_u *)(v7 + 16) = a3->f0x10_64;
    *(uint128_u *)(v7 + 24) = *(uint128_u *)((void *)a3 + 24);
    v8 = a3->f0x8_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270((void *)a3 + 8);
        } else {
            sub_1416202b0((void *)a3 + 8);
        }
    }
    return;
}
