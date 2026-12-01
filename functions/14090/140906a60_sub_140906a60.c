/* sub_140906a60 @ 0x140906a60
 * 176 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140906aba sub_1402d7bd0
 *   0x140906ae2 sub_140324c10
 * tail calls:
 *   sub_14090e120
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140906a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140906a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140906a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906a60_0) == 704, "");

// 0x140906a60 sub_140906a60 (176 bytes)
// likely: that there is no result (heuristic)
void sub_140906a60(struct s_140906a60_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v4, v5, v6;
    void *v2;
    uint64_t v7, v8;

    v1 = a1->f0x2b8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x2b0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == a2) {
                sub_14090e120(a1); return;
            }
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = a1->f0x2bc_32;
    v6 = v1 + 1;
    a1->f0x2b8_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        a1->f0x2bc_32 = v7;
        v8 = a1->f0x2b0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x2b0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x2b0_64 + ((int64_t)v1 << 3)) = a2;
    sub_14090e120(a1); return;
}
