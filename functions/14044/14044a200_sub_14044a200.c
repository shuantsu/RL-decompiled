/* sub_14044a200 @ 0x14044a200
 * 437 bytes, 4 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044a287 sqrt (import)
 *   0x14044a2ce sub_140382860
 *   0x14044a387 sub_14083ff50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14044a200(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044a200_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a200_2) == 12, "");

struct s_14044a200_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a200_3) == 12, "");

struct class_141b86e68; /* likely: a class, its layout is in types.h */

// 0x14044a200 sub_14044a200 (437 bytes)
// likely: that there is no result (heuristic)
void sub_14044a200(struct class_141b86e68 *a1, void *a2, struct s_14044a200_2 *a3, struct s_14044a200_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v8, v9;
    uint128_t v6;
    double v7;
    uint32_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v11;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a4->f0x0_f32 - a3->f0x0_f32;
    v2 = a4->f0x4_f32 - a3->f0x4_f32;
    v3 = a4->f0x8_f32 - a3->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v4, v5) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    v8 = (float)v7;
    v9 = 1.0f / v8;
    local_b8 = as_u32(v9 * v1);
    local_b4 = as_u32(v9 * v2);
    local_b0 = as_u32(v9 * v3);
    sub_140382860(&local_b8, &local_a8, &local_98);
    v10 = local_b4;
    v11 = (void *)a5;
    local_88 = local_b8;
    local_80 = local_b0;
    v12 = local_a4;
    v13 = *(uint32_u *)v11;
    local_84 = v10;
    v14 = local_a8;
    local_74 = v12;
    v15 = local_98;
    local_78 = v14;
    v16 = local_a0;
    local_68 = v15;
    v17 = local_90;
    local_70 = v16;
    v18 = local_94;
    local_60 = v17;
    v19 = a3->f0x4_32;
    local_64 = v18;
    v20 = a3->f0x0_32;
    local_54 = v19;
    v21 = a6;
    local_58 = v20;
    local_50 = a3->f0x8_32;
    local_7c = 0;
    local_6c = 0;
    local_5c = 0;
    local_4c = 0x3f800000;
    sub_14083ff50(a2, &local_88, v13, v8, v21, 1);
    return;
}
