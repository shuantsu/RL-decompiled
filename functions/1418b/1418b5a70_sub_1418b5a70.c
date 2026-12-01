/* sub_1418b5a70 @ 0x1418b5a70
 * 589 bytes, 1 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b5ad2 sub_14186efd0
 *   0x1418b5ae8 sub_1418b7420
 *   0x1418b5b4c sub_1417ead80
 *   0x1418b5ba2 sub_1417bdbe0
 *   0x1418b5bc8 sub_1409618e0
 *   0x1418b5bf8 sub_1417bdbe0
 *   0x1418b5c2a sub_1409618e0
 *   0x1418b5c79 sub_14186f070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b5a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14186efd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b5a70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_2) == 28, "");

struct s_1418b5a70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_1) == 12, "");

struct s_1418b5a70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_32) == 12, "");

struct s_1418b5a70_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_33) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418b5a70_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_34) == 12, "");

struct s_1418b5a70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5a70_35) == 16, "");

// 0x1418b5a70 sub_1418b5a70 (589 bytes)
// likely: that there is no result (heuristic)
void sub_1418b5a70(void *a1, struct s_1418b5a70_1 *a2, struct s_1418b5a70_2 *a3, struct s_14186efd0_0 *a4)
{
    void *v1, *v17;
    uint32_t v2, v3, v4, v5, v6, v7;
    struct s_1418b5a70_32 *v8;
    float v9, v10, v11, v13, v14, v15, v19, v20, v21;
    struct s_1418b5a70_33 *v12;
    struct s_1409618e0_1 *v16;
    struct s_1418b5a70_34 *v18;
    struct s_1418b5a70_35 *v22;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c0[12];
    uint8_t local_b4[28];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14186efd0(a4, &local_f4, &local_f8, &shadow_0);
    v1 = a1 + 96;
    sub_1418b7420(v1, local_f4, local_f8, shadow_0);
    v2 = a3->f0x8_32;
    v3 = a3->f0xc_32;
    v4 = a3->f0x10_32;
    v5 = a3->f0x14_32;
    v6 = a3->f0x18_32;
    local_f0 = a3->f0x0_32 ^ 0x80000000;
    v7 = a3->f0x4_32;
    local_e8 = v2 ^ 0x80000000;
    local_ec = v7 ^ 0x80000000;
    v8 = (struct s_1418b5a70_32 *)sub_1417ead80((void *)a3 + 12, local_c0, &local_f0);
    *(uint32_u *)local_10c = v3 ^ 0x80000000;
    *(uint32_u *)&local_10c[4] = v4 ^ 0x80000000;
    *(uint32_u *)&local_10c[8] = v5 ^ 0x80000000;
    v9 = v8->f0x0_f32;
    v10 = v8->f0x4_f32;
    v11 = v8->f0x8_f32;
    local_118 = as_u32(v9);
    local_114 = as_u32(v10);
    local_110 = as_u32(v11);
    *(uint32_u *)&local_10c[12] = v6;
    v12 = (struct s_1418b5a70_33 *)sub_1417bdbe0(local_10c, &local_f0, (void *)a4 + 184);
    v13 = v9 + v12->f0x0_f32;
    v14 = v10 + v12->f0x4_f32;
    v15 = v11 + v12->f0x8_f32;
    v16 = (struct s_1409618e0_1 *)sub_1409618e0(local_10c, local_b4, (void *)a4 + 196);
    local_118 = as_u32(v13);
    local_114 = as_u32(v14);
    v17 = (void *)a2 + 12;
    local_110 = as_u32(v15);
    *(uint128_u *)local_10c = *(uint128_u *)v16;
    v18 = (struct s_1418b5a70_34 *)sub_1417bdbe0(v17, local_c0, &local_118);
    v19 = v18->f0x4_f32 + a2->f0x4_f32;
    v20 = v18->f0x8_f32 + a2->f0x8_f32;
    v21 = a2->f0x0_f32 + v18->f0x0_f32;
    v22 = (struct s_1418b5a70_35 *)sub_1409618e0(v17, local_b4, local_10c);
    local_e0 = as_u32(v21);
    local_dc = as_u32(v19);
    local_d8 = as_u32(v20);
    local_d4 = v22->f0x0_32;
    local_d0 = v22->f0x4_32;
    local_cc = v22->f0x8_32;
    local_c8 = v22->f0xc_32;
    sub_14186f070(a4, v1, &local_e0);
    return;
}
