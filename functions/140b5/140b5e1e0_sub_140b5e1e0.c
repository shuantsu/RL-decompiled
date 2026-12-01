/* sub_140b5e1e0 @ 0x140b5e1e0
 * 139 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e22d sub_1402d7bd0
 *   0x140b5e24e sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5e1e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5e1e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5e1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e1e0_0) == 168, "");

// 0x140b5e1e0 sub_140b5e1e0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e1e0(struct s_140b5e1e0_0 *a1)
{
    int32_t v1, v4, v5, v6;
    void *v2;
    int64_t v3;
    uint64_t v7, v8;

    v1 = a1->f0xa0_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == 26) {
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < v1);
    }
    v4 = a1->f0xa4_32;
    v5 = a1->f0xa0_32;
    v6 = v5 + 1;
    a1->f0xa0_32 = v6;
    if (v6 > v4) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v4, 4);
        a1->f0xa4_32 = v7;
        v8 = a1->f0x98_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x98_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x98_64 + ((int64_t)v5 << 2)) = 26;
    return;
}
