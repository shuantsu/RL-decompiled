/* sub_1404ab5e0 @ 0x1404ab5e0
 * 88 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ab603 sub_1402d7bd0
 *   0x1404ab623 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404ab5e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4c80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404ab5e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab5e0_0) == 16, "");

// 0x1404ab5e0 sub_1404ab5e0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1404ab5e0(struct s_1404ab5e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x8_32 + a2;
    v2 = a1->f0xc_32;
    a1->f0x8_32 = v1;
    if ((int32_t)v1 > v2) {
        v3 = sub_1402d7bd0(v1, (uint32_t)v2, 80);
        a1->f0xc_32 = v3;
        v4 = a1->f0x0_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            a1->f0x0_64 = sub_140324c10(v4, (uint32_t)(v3 * 5) << 4, 8) /* likely */;
        }
    }
    return;
}
