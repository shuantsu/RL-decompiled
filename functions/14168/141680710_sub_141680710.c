/* sub_141680710 @ 0x141680710
 * 221 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680744 sub_1415f74c0
 *   0x14168079a memmove (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141680710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141680710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680710_0) == 32, "");

struct s_141680710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680710_32) == 28, "");

// 0x141680710 sub_141680710 (221 bytes)
// likely: that there is no result (heuristic)
void sub_141680710(struct s_141680710_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;
    struct s_141680710_32 *v9;

    v1 = a1->f0x8_64;
    v2 = v1 + a3;
    sub_1415f74c0(a1, a1->f0x18_64, v2);
    if (v2 > v1) {
        v3 = (void *)(a1->f0x0_64 + (v1 << 3));
        if (v2 != v1) {
            v4 = a3;
            do {
                if (v3 != NULL) {
                    *(uint64_u *)v3 = 0;
                }
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - a3) {
        v6 = a1->f0x0_64;
        memmove(v6 + ((a2 + a3) << 3), v6 + (a2 << 3), (v5 - a2 - a3) << 3) /* likely */;
    }
    if (a3 == 0) {
        return;
    }
    v7 = a2 << 3;
    do {
        v8 = a1->f0x0_64 + v7;
        if (v8 == 0) goto continue_b14;
        v9 = *(ptr_u *)a4;
        if (v9 != NULL) {
            v9->f0x18_32 = v9->f0x18_32 + 1;
        }
        *(uint64_u *)v8 = *(uint64_u *)a4;
    continue_b14:
        v7 = v7 + 8;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
