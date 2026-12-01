/* sub_140bda8d0 @ 0x140bda8d0
 * 115 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bda8f1 sub_140c185f0
 *   0x140bda910 sub_140bdb180
 *   0x140bda933 sub_140c185f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bda8d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bda8d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bda8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda8d0_0) == 12, "");

struct s_140bda8d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda8d0_1) == 12, "");

// 0x140bda8d0 sub_140bda8d0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_140bda8d0(struct s_140bda8d0_0 *a1, struct s_140bda8d0_1 *a2)
{
    int32_t v1, v2, v4, v6, v7;
    uint32_t v3;
    uint64_t v5;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_140c185f0(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v4 = 0;
            do {
                v5 = (int64_t)v4 * 104;
                sub_140bdb180(v5 + a1->f0x0_64, a2->f0x0_64 + v5);
                v6 = a2->f0x8_32;
                v7 = v4 + 1;
                v4 = v7;
            } while (v4 < v6);
            v3 = v6;
        }
        a1->f0x8_32 = v3;
        return;
    }
    sub_140c185f0(a1, 0);
    return;
}
