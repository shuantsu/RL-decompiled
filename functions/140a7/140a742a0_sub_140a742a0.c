/* sub_140a742a0 @ 0x140a742a0
 * 212 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a742fd sub_140324c10
 *   0x140a7432a sub_140324c10
 *   0x140a74352 sub_140a6f4d0
 * tail calls:
 *   sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a742a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a742a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a742a0_0) == 164, "");

// 0x140a742a0 sub_140a742a0 (212 bytes)
// likely: the result (heuristic)
uint64_t sub_140a742a0(struct s_140a742a0_0 *a1)
{
    uint64_t v1, v3, v7, v9;
    int32_t v2, v10;
    void *v4, *v5, *v6, *v8;

    if ((int32_t)a1->f0xa0_32 < 1) {
        sub_140a6f4d0(a1);
        return sub_14038f780();
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x98_64;
        v4 = (void *)(v3 + 88);
        *(uint32_u *)v4 = 0;
        v5 = (void *)(v3 + 92);
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v6 = (void *)(v3 + 80);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                *(uint64_u *)v6 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
        *(uint32_u *)v4 = 0;
        if (*(uint32_u *)v5 == 0) goto continue_b8;
        *(uint32_u *)v5 = 0;
        v8 = (void *)(v3 + 80);
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            *(uint64_u *)v8 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    continue_b8:
        v10 = v2 + 1;
        v1 = v1 + 5248;
        v2 = v10;
    } while (v2 < (int32_t)a1->f0xa0_32);
    sub_140a6f4d0(a1);
    return sub_14038f780();
}
