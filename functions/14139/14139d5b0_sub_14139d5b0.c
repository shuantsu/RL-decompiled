/* sub_14139d5b0 @ 0x14139d5b0
 * 209 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d61e (indirect)
 *   0x14139d645 sub_141368630
 *   0x14139d65d sub_141368630
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139d5b0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14139d5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d5b0_0) == 24, "");

// 0x14139d5b0 sub_14139d5b0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_14139d5b0(struct s_14139d5b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5, *v7;
    uint32_t v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_141368630(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
        if (v1 != a3) {
            v3 = v1 - a3;
            do {
                v4 = (void *)(*(uint64_u *)v2 & 0xfffffffffffffffc);
                v5 = v4 + 8;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v6 - 1;
                if (v6 == 1) {
                    v7 = *(ptr_u *)&g_14251f348;
                    VCALL(v7, 12)(v7, v4) /* likely */;
                }
                v2 = v2 - 16;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_141368630(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
