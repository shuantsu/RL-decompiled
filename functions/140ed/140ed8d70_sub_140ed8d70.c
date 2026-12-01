/* sub_140ed8d70 @ 0x140ed8d70
 * 239 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8de6 tanf (import)
 *   0x140ed8dfd atanf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140ed8d70(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed8cb0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ed8d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140ed8d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8d70_0) == 168, "");

struct s_140ed8d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ed8d70_33 * */
    uint64_t f0x8_64; /* struct s_140ed8d70_35 * */
    uint64_t f0x10_64; /* struct s_140ed8d70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8d70_32) == 24, "");

struct s_140ed8d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8d70_33) == 332, "");

struct s_140ed8d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8d70_34) == 328, "");

struct s_140ed8d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8d70_35) == 332, "");

// 0x140ed8d70 sub_140ed8d70 (239 bytes)
// likely: the result (heuristic)
float sub_140ed8d70(struct s_140ed8d70_0 *a1, uint128_t a2, void *a3, void *a4)
{
    struct s_140ed8d70_32 *v1;
    struct s_140ed8d70_33 *v2;
    uint128_t v3, v6;
    float v4, v5, v7, v9, v10;
    bool v8;

    v1 = (struct s_140ed8d70_32 *)a1->f0xa0_64;
    v2 = (struct s_140ed8d70_33 *)v1->f0x0_64;
    v3 = (uint128_t)as_u32(v2->f0x144_f32 - *(float_u *)(v1->f0x10_64 + 324)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v2->f0x148_f32 - *(float_u *)(v1->f0x8_64 + 328);
    v5 = as_f32((uint32_t)v3) / as_f32((uint32_t)tanf(v2, v1, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */);
    v6 = atanf(insert128(v3, as_u32(as_f32((uint32_t)v3) / (as_f32(as_u32(v4) & 0x7fffffff) + v5)), 0, 32), insert128(v3, as_u32(v5), 0, 32)) /* likely */;
    v7 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = !(as_f32((uint32_t)a2) >= 0.0f);
    v9 = as_f32((uint32_t)v6) - v7 + v7;
    if (v8) {
        v10 = as_f32(as_u32(v9) ^ 0x80000000);
    } else {
        v10 = v7;
    }
    *(float_u *)a3 = v10;
    if (v8) {
        *(uint32_u *)a4 = as_u32(v7) ^ 0x80000000;
    } else {
        *(float_u *)a4 = v9;
    }
    return v9;
}
