/* sub_140b0d880 @ 0x140b0d880
 * 317 bytes, 24 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0d889 sub_140b0d9c0
 *   0x140b0d8ec sub_1406f8fb0
 *   0x140b0d92f sub_1406f90e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b0d880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b0d880_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b0d880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d880_0) == 496, "");

// 0x140b0d880 sub_140b0d880 (317 bytes)
// likely: the result (heuristic)
int32_t sub_140b0d880(struct s_140b0d880_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v7, v8, v9;
    void *v5, *v6;

    v1 = sub_140b0d9c0(a1);
    if ((uint32_t)v1 != 0) {
        return v1 * 3;
    }
    v2 = a1->f0x1e0_64;
    v3 = (uint32_t)((a1->f0x1e8_64 - v2) >> 7);
    if (v3 >= 0x10000) {
        return 1;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (void *)(((uint64_t)v4 << 7) + v2);
        if ((uint8_t)sub_1406f8fb0(v5) == 0 || 0.0f > *(float_u *)(v5 + 68) || 0.0f > *(float_u *)(v5 + 72)) break;
        v6 = v5 + 76;
        if (0.0f > *(float_u *)v6 || 0.0f > *(float_u *)(v5 + 80) || 0.0f > *(float_u *)(v5 + 84)) break;
        if ((uint8_t)sub_1406f90e0(v6) == 0 || 0.0f > *(float_u *)(v5 + 88)) break;
        v7 = *(uint32_u *)(v5 + 64);
        if ((v7 & 1) == (((uint8_t)v7 & 2) != 0) || (v8 = *(uint32_u *)(v5 + 56), (v8 & 1) == (((uint8_t)v8 & 2) != 0)) || 0.0f > *(float_u *)(v5 + 96) || 0.0f > *(float_u *)(v5 + 92) || 0.0f > *(float_u *)(v5 + 100) || 0.0f > *(float_u *)(v5 + 104)) break;
        v2 = a1->f0x1e0_64;
        v9 = v4 + 1;
        if (v9 >= (uint32_t)((a1->f0x1e8_64 - v2) >> 7)) {
            return 0;
        }
        v4 = v9;
    }
    return 2;
}
