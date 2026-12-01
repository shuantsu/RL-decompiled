/* sub_1417aa270 @ 0x1417aa270
 * 588 bytes, 12 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aa33d sub_1417ab840
 *   0x1417aa34e sub_1417ab860
 *   0x1417aa3ae sub_1417ab840
 *   0x1417aa3c2 sub_1417ab840
 *   0x1417aa3d1 sub_1417ab8e0
 *   0x1417aa3e2 sub_1417ab860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417aa270(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aa270_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa270_1) == 12, "");

struct s_1417aa270_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa270_0) == 52, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aa270_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa270_32) == 36, "");

struct s_1417ab860_0; /* likely: accessed elsewhere (types.h) */

// 0x1417aa270 sub_1417aa270 (588 bytes)
// likely: that there is no result (heuristic)
void sub_1417aa270(struct s_1417aa270_0 *a1, struct s_1417aa270_1 *a2)
{
    float v1, v2, v4, v6, v7;
    uint32_t v3, v5;
    struct s_1409c4cc0_0 *v8;
    struct s_1417ab860_0 *v9;
    struct s_1417aa270_32 *v10;
    struct s_1409c4cc0_0 *v11;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[36];
    uint8_t local_44[44];

    v1 = a2->f0x0_f32;
    if (!f32_lessgreater(v1, 0.0f) && !f32_lessgreater(0.0f, a2->f0x4_f32) && !f32_lessgreater(0.0f, a2->f0x8_f32)) {
        return;
    }
    v2 = a1->f0x24_f32;
    v3 = a1->f0x2c_32;
    v4 = v1 + v2;
    v5 = a1->f0x28_32;
    local_ac = v3;
    v6 = a1->f0x28_f32 + a2->f0x4_f32;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_9c = as_u32(v2);
    local_b0 = v5;
    local_b4 = v3 ^ 0x80000000;
    local_a0 = v5 ^ 0x80000000;
    v7 = a1->f0x2c_f32 + a2->f0x8_f32;
    local_a4 = as_u32(v2) ^ 0x80000000;
    if (f32_lessgreater(v4, 0.0f) || f32_lessgreater(v6, 0.0f) || f32_lessgreater(v7, 0.0f)) {
        local_88 = as_u32(v6);
        local_84 = as_u32(v7);
        local_8c = as_u32(v7) ^ 0x80000000;
        local_74 = as_u32(v4);
        local_7c = as_u32(v4) ^ 0x80000000;
        local_78 = as_u32(v6) ^ 0x80000000;
        local_90 = 0;
        local_80 = 0;
        local_70 = 0;
        v8 = (struct s_1409c4cc0_0 *)sub_1417ab840(&local_90, local_68, &local_90);
        v9 = (struct s_1417ab860_0 *)sub_1417ab8e0(sub_1417ab840(&local_b8, &local_90, &local_b8), &local_b8, v8);
        v10 = (struct s_1417aa270_32 *)sub_1417ab860(v9, local_44, a1->f0x30_32);
    } else {
        v11 = (struct s_1409c4cc0_0 *)sub_1417ab840(&local_b8, &local_90, &local_b8);
        v10 = (struct s_1417aa270_32 *)sub_1417ab860(v11, &local_b8, a1->f0x30_32);
    }
    a1->f0x0_f32 = v10->f0x0_f32 + a1->f0x0_f32;
    a1->f0x4_f32 = v10->f0x4_f32 + a1->f0x4_f32;
    a1->f0x8_f32 = v10->f0x8_f32 + a1->f0x8_f32;
    a1->f0xc_f32 = v10->f0xc_f32 + a1->f0xc_f32;
    a1->f0x10_f32 = v10->f0x10_f32 + a1->f0x10_f32;
    a1->f0x14_f32 = v10->f0x14_f32 + a1->f0x14_f32;
    a1->f0x18_f32 = v10->f0x18_f32 + a1->f0x18_f32;
    a1->f0x1c_f32 = v10->f0x1c_f32 + a1->f0x1c_f32;
    a1->f0x20_f32 = v10->f0x20_f32 + a1->f0x20_f32;
    a1->f0x24_f32 = a1->f0x24_f32 + a2->f0x0_f32;
    a1->f0x28_f32 = a2->f0x4_f32 + a1->f0x28_f32;
    a1->f0x2c_f32 = a2->f0x8_f32 + a1->f0x2c_f32;
    return;
}
