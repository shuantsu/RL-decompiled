/* sub_14194c1c0 @ 0x14194c1c0
 * 419 bytes, 3 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194c1e5 sub_14177ad10
 *   0x14194c1f9 sub_14177ace0
 *   0x14194c26d sub_141771df0
 *   0x14194c2ef sub_14194c370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14194c1c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_14194c1c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c1c0_1) == 60, "");

struct s_14194c1c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c1c0_0) == 28, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14194c1c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c1c0_32) == 12, "");

struct s_14194c1c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c1c0_33) == 12, "");

// 0x14194c1c0 sub_14194c1c0 (419 bytes)
// likely: that there is no result (heuristic)
void sub_14194c1c0(struct s_14194c1c0_0 *a1, struct s_14194c1c0_1 *a2)
{
    struct s_14194c1c0_32 *v1;
    float v2, v3, v4, v7, v8, v9, v10, v11;
    struct s_14194c1c0_33 *v5;
    uint32_t v6, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (struct s_14194c1c0_32 *)sub_14177ace0(sub_14177ad10(a1, &local_18, (void *)a1 + 12), &local_28, 0.5f);
    a2->f0x0_64 = v1->f0x0_64;
    a2->f0x8_32 = v1->f0x8_32;
    v2 = a1->f0x8_f32 - a1->f0x14_f32;
    v3 = a1->f0x0_f32 - a1->f0xc_f32;
    v4 = a1->f0x4_f32 - a1->f0x10_f32;
    a2->f0xc_f32 = f32_sqrt(v3 * v3 + v4 * v4 + v2 * v2) * 0.5f + a1->f0x18_f32;
    a2->f0x10_32 = a1->f0x18_32;
    a2->f0x14_32 = a1->f0x18_32;
    v5 = (struct s_14194c1c0_33 *)sub_141771df0((void *)a1 + 12, &local_18, a1);
    v6 = v5->f0x8_32;
    *(uint64_u *)local_38 = v5->f0x0_64;
    v7 = *(float_u *)&local_38[4];
    v8 = *(float_u *)local_38;
    local_30 = v6;
    v9 = as_f32(local_30);
    v10 = v7 * v7 + v8 * v8 + v9 * v9;
    if (f32_lessgreater(v10, 0.0f)) {
        v11 = 1.0f / f32_sqrt(v10);
        *(float_u *)local_38 = v8 * v11;
        *(float_u *)&local_38[4] = v7 * v11;
        local_30 = as_u32(v9 * v11);
    }
    sub_14194c370(local_38, &local_28, &local_18);
    v12 = *(uint32_u *)&local_38[4];
    a2->f0x18_32 = *(uint32_u *)local_38;
    v13 = local_30;
    a2->f0x1c_32 = v12;
    v14 = local_28;
    a2->f0x20_32 = v13;
    v15 = local_24;
    a2->f0x24_32 = v14;
    v16 = local_20;
    a2->f0x28_32 = v15;
    v17 = local_18;
    a2->f0x2c_32 = v16;
    v18 = local_14;
    a2->f0x30_32 = v17;
    a2->f0x38_32 = local_10;
    a2->f0x34_32 = v18;
    return;
}
