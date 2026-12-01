/* sub_140543ba0 @ 0x140543ba0
 * 124 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140543bd0 sub_140324c10
 *   0x140543bef sub_140543ba0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140543ba0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405307e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140543ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543ba0_0) == 16, "");

// 0x140543ba0 sub_140543ba0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140543ba0(struct s_140543ba0_0 *a1)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v4, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0;
    v2 = a1->f0x8_32;
    if (a1->f0xc_32 != (uint32_t)v2) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 * 36), 8) /* likely */;
        }
    }
    v4 = v1 & 0xfffffff0;
    do {
        v5 = (uint32_t)v4 & 7;
        v6 = *(uint64_u *)((void *)a1 + ((uint64_t)v5 << 3) + 24);
        if (v6 != 0) {
            sub_140543ba0(v6) /* likely */;
        }
        if ((uint8_t)v5 > 6) {
            v4 = (uint32_t)v4 | 8;
        } else {
            v4 = (uint32_t)v4 ^ (((uint32_t)(v4 + 1) ^ (uint32_t)v4) & 7);
        }
    } while (((uint8_t)v4 & 8) == 0);
    return;
}
