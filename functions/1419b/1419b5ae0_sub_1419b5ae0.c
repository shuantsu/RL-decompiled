/* sub_1419b5ae0 @ 0x1419b5ae0
 * 229 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b5b85 sub_1419b5bd0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419b5ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419b5ae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419b5ae0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5ae0_1) == 12, "");

struct s_1419b5ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5ae0_0) == 16, "");

// 0x1419b5ae0 sub_1419b5ae0 (229 bytes)
// likely: the result (heuristic)
int8_t sub_1419b5ae0(struct s_1419b5ae0_0 *a1, struct s_1419b5ae0_1 *a2)
{
    float v1, v4;
    uint128_t v2, v3;
    uint32_t v5, v7, v8;
    void *v6, *v9, *v10;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    if (v1 >= 0.0f) {
        v4 = v1;
    } else {
        v2 = v2 ^ 0x80000000;
        v4 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ 0x80000000));
        v3 = v3 ^ 0x80000000;
    }
    v5 = a1->f0xc_32;
    v6 = (void *)a1->f0x0_64;
    v7 = v5;
    while (v7 != 0) {
        if (as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) * *(float_u *)(v6 + 4) + v4 * *(float_u *)v6 + as_f32((uint32_t)v3) * *(float_u *)(v6 + 8)), 0, 32) & 0x7fffffff)) > 0.9999f) {
            return 0;
        }
        v6 = v6 + 12;
        v7 = v7 - 1;
    }
    v8 = a1->f0x8_32;
    if (v8 <= v5) {
        sub_1419b5bd0(a1, (uint32_t)(((uint64_t)v8 << 1) + 1));
    }
    v9 = (void *)a1->f0x0_64;
    v10 = v9 + (uint64_t)a1->f0xc_32 * 12;
    *(float_u *)v10 = v4;
    *(uint32_u *)(v10 + 4) = v2;
    *(uint32_u *)(v10 + 8) = v3;
    a1->f0xc_32 = a1->f0xc_32 + 1;
    return 1;
}
