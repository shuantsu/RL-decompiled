/* sub_1402d58b0 @ 0x1402d58b0
 * 185 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5903 sub_1402d7bd0
 *   0x1402d5916 sub_1402dae00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d58b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2a20_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1402d58b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d58b0_0) == 32, "");

// 0x1402d58b0 sub_1402d58b0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1402d58b0(struct s_1402d58b0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4, v7, v10, v11, v12;
    uint64_t v6, v8, v9;

    v1 = a1->f0x18_32;
    v2 = a1->f0x1c_32;
    v3 = v1 + 1;
    a1->f0x18_32 = v3;
    if (v3 > v2) {
        v4 = (v1 + 32) / 32;
        if (v4 > 4) {
            v5 = (v2 + 31) / 32;
            v6 = sub_1402d7bd0(v4, (uint32_t)v5, 4);
        } else {
            v6 = 4;
        }
        v7 = a1->f0x18_32 - 1;
        a1->f0x1c_32 = (uint32_t)v6 << 5;
        sub_1402dae00(a1, v7);
    }
    v8 = a1->f0x10_64;
    v9 = ((v8 == 0 ? (uint64_t)a1 : 0) | v8) + ((int64_t)(v1 / 32) << 2);
    v10 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v11 = *(uint32_u *)v9;
    if (a2 == 0) {
        v12 = ~v10 & v11;
    } else {
        v12 = v10 | v11;
    }
    *(uint32_u *)v9 = v12;
    return;
}
