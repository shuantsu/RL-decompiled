/* sub_1404a4fb0 @ 0x1404a4fb0
 * 147 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a4fd8 sub_14038f5c0
 *   0x1404a501b sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a4fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a4fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4fb0_0) == 48, "");

// 0x1404a4fb0 sub_1404a4fb0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1404a4fb0(struct s_1404a4fb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = a1->f0x20_64 - v1;
        v3 = ((v2 + 1) >> 1) + v2;
    } else {
        if (a1->f0x0_64 == v1) {
            v4 = sub_14038f5c0(1) /* likely */;
            v1 = a1->f0x10_64;
            a1->f0x0_64 = v4;
            a1->f0x8_64 = v4;
        }
        v3 = a1->f0x28_64;
    }
    v5 = a1->f0x18_64 - v1;
    v6 = a2 + v5;
    v7 = v3 >= v6 ? v3 : v6;
    v8 = sub_140324c10(v1, (uint32_t)v7, 8) /* likely */;
    a1->f0x10_64 = v8;
    a1->f0x20_64 = v8 + v7;
    a1->f0x18_64 = v5 + v8;
    return;
}
