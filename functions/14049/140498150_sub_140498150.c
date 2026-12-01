/* sub_140498150 @ 0x140498150
 * 121 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049815f sub_140498250
 *   0x14049816f sub_140494f90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140498150(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140498150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498150_0) == 76, "");

// 0x140498150 sub_140498150 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140498150(struct s_140498150_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v5, v6;
    uint64_t v4;

    sub_140498250(a1, (uint32_t)a2);
    if ((uint32_t)sub_140494f90(a1, (uint32_t)a2, 1) != 0) {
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
