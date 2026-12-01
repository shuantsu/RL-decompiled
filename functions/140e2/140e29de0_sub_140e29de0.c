/* sub_140e29de0 @ 0x140e29de0
 * 121 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29df3 sub_140e306f0
 *   0x140e29e03 sub_140e2b580
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e29de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29de0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e29de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29de0_0) == 188, "");

// 0x140e29de0 sub_140e29de0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140e29de0(struct s_140e29de0_0 *a1, int64_t a2)
{
    void *v1;
    int32_t v2, v3, v4, v6, v7;
    uint64_t v5;

    v1 = (void *)a1 + 112;
    sub_140e306f0(v1, a2);
    if ((uint32_t)sub_140e2b580(v1, (uint32_t)a2, 1) != 0) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0xb0_64;
                v6 = v4 + 1;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 168 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v7 = a1->f0xb8_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    return;
}
