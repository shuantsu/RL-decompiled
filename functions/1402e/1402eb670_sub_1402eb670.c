/* sub_1402eb670 @ 0x1402eb670
 * 121 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eb67f sub_1402eba00
 *   0x1402eb68f sub_1402e9ce0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402eb670(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1402eb670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb670_0) == 76, "");

// 0x1402eb670 sub_1402eb670 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1402eb670(struct s_1402eb670_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v5, v6;
    uint64_t v4;

    sub_1402eba00(a1, (uint32_t)a2);
    if ((uint32_t)sub_1402e9ce0(a1, (uint32_t)a2, 1) != 0) {
        return;
    }
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = a1->f0x40_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = a1->f0x48_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    return;
}
