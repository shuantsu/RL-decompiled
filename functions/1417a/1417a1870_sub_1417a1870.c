/* sub_1417a1870 @ 0x1417a1870
 * 221 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a1926 sub_14178f930
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417a1870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1417a1870_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1870_1) == 12, "");

struct s_1417a1870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1870_0) == 16, "");

// 0x1417a1870 sub_1417a1870 (221 bytes)
// likely: the result (heuristic)
int8_t sub_1417a1870(struct s_1417a1870_0 *a1, struct s_1417a1870_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v8, v9;
    float v4, v6;
    uint128_t v5;
    void *v7;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a2->f0x0_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_f32;
    local_38 = v2;
    local_34 = v3;
    local_30 = as_u32(v4);
    if (v1 > -1) {
        v5 = v3;
        v6 = as_f32(v2);
    } else {
        v6 = as_f32((uint32_t)((uint128_t)v2 ^ 0x80000000));
        v5 = (uint128_t)v3 ^ 0x80000000;
        local_38 = as_u32(v6);
        local_34 = v5;
        v4 = as_f32(as_u32(v4) ^ 0x80000000);
        local_30 = as_u32(v4);
    }
    v7 = (void *)a1->f0x8_64;
    v8 = a1->f0x4_32 / 3;
    if (v8 == 0) {
        sub_14178f930(a1, &local_38);
        return 1;
    }
    v9 = v8;
    for (;;) {
        if (as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)(v7 + 4) + v6 * *(float_u *)v7 + v4 * *(float_u *)(v7 + 8)), 0, 32) & 0x7fffffff)) > 0.9999f) break;
        if (v9 == 1) {
            sub_14178f930(a1, &local_38);
            return 1;
        }
        v7 = v7 + 12;
        v9 = v9 - 1;
    }
    return 0;
}
