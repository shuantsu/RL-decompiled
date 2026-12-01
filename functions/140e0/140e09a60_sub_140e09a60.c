/* sub_140e09a60 @ 0x140e09a60
 * 120 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e09a81 sub_140cfbff0
 *   0x140e09aa5 sub_140c69080
 *   0x140e09ac8 sub_140cfbff0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e09a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfbff0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e09a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09a60_0) == 12, "");

struct s_140e09a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09a60_1) == 12, "");

// 0x140e09a60 sub_140e09a60 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140e09a60(struct s_140e09a60_0 *a1, struct s_140e09a60_1 *a2)
{
    int32_t v1, v2, v4, v6, v7;
    uint32_t v3;
    uint64_t v5;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_140cfbff0(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v4 = 0;
            do {
                v5 = (int64_t)v4 * 40;
                sub_140c69080(a1->f0x0_64 + v5, a2->f0x0_64 + v5);
                v6 = a2->f0x8_32;
                v7 = v4 + 1;
                v4 = v7;
            } while (v4 < v6);
            v3 = v6;
        }
        a1->f0x8_32 = v3;
        return;
    }
    sub_140cfbff0(a1, 0);
    return;
}
