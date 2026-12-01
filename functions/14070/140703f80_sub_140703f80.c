/* sub_140703f80 @ 0x140703f80
 * 875 bytes, 1 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140703fbc sub_140385260
 *   0x140703fcf (indirect)
 *   0x140703fe0 sub_14036c520
 *   0x140704102 sub_140381900
 *   0x140704245 sub_1407089a0
 *   0x140704272 sub_140385c70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c86080 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140703f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c520_2; /* likely: accessed elsewhere (types.h) */

struct class_141c86080; /* likely: a class, its layout is in types.h */

struct s_140385260_0; /* likely: accessed elsewhere (types.h) */

struct s_140703f80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703f80_32) == 12, "");

struct s_140703f80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703f80_33) == 12, "");

struct s_140703f80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703f80_34) == 10, "");

struct s_140703f80_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703f80_35) == 12, "");

struct s_140703f80_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703f80_36) == 12, "");

// 0x140703f80 sub_140703f80 (875 bytes)
// likely: that there is no result (heuristic)
void sub_140703f80(struct class_141c86080 *this, void *a2, struct s_14036c520_2 *a3, struct s_140385260_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    struct s_140703f80_32 *v9;
    struct s_140703f80_33 *v11;
    float v12, v13, v14, v15, v16, v17;
    struct s_140703f80_34 *v18;
    uint16_t v19, v20, v21;
    struct s_140703f80_35 *v22;
    uint32_t v23, v24;
    struct s_140703f80_36 *v25;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[12];
    uint8_t local_cc[20];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140385260(a4, local_e8, local_f8);
    this->vt->vf112(this, local_138, a2) /* likely */;
    sub_14036c520(&local_b8, local_f8, a3);
    v1 = local_b8;
    v2 = *(uint128_u *)local_138;
    v3 = *(uint128_u *)local_128;
    v4 = *(uint128_u *)local_118;
    v5 = *(uint128_u *)local_108;
    v6 = local_a8;
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v3)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v5));
    v7 = local_98;
    local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v3)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v5));
    v8 = local_88;
    local_58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v3)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v5));
    v9 = (struct s_140703f80_32 *)a5;
    v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v3)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v5));
    local_48 = v10;
    v9->f0x0_32 = v10;
    v9->f0x4_32 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v9->f0x8_32 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v11 = (struct s_140703f80_33 *)sub_140381900(local_e8, local_148);
    v12 = v11->f0x4_f32 * 0.0027777778f;
    v13 = v11->f0x8_f32 * 0.0027777778f;
    v14 = v11->f0x0_f32 * 0.0027777778f;
    v15 = *(float_u *)local_128 * v12 + *(float_u *)local_138 * v14 + *(float_u *)local_118 * v13 + *(float_u *)local_108 * 0.0f;
    v16 = *(float_u *)&local_128[4] * v12 + *(float_u *)&local_138[4] * v14 + *(float_u *)&local_118[4] * v13 + *(float_u *)&local_108[4] * 0.0f;
    v17 = *(float_u *)&local_128[8] * v12 + *(float_u *)&local_138[8] * v14 + *(float_u *)&local_118[8] * v13 + *(float_u *)&local_108[8] * 0.0f;
    local_158 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v15 + v15 + 0.5f) >> 1))) * 360.0f);
    local_154 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1))) * 360.0f);
    local_150 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v17 + v17 + 0.5f) >> 1))) * 360.0f);
    v18 = (struct s_140703f80_34 *)sub_1407089a0(local_d8, &local_78, a3) /* likely */;
    v19 = v18->f0x8_16;
    *(uint64_u *)local_148 = v18->f0x0_64;
    v20 = *(uint16_u *)local_148;
    v21 = (uint16_t)(*(uint64_u *)local_148 >> 32);
    v22 = (struct s_140703f80_35 *)sub_140385c70(local_cc, &local_158);
    v23 = (v21 < 0x8000 ? (uint32_t)v21 : (uint32_t)((uint64_t)v21 - 0x10000)) + v22->f0x4_32;
    v24 = (v19 < 0x8000 ? (uint32_t)v19 : (uint32_t)((uint64_t)v19 - 0x10000)) + v22->f0x8_32;
    v25 = (struct s_140703f80_36 *)a6;
    v25->f0x0_32 = (v20 < 0x8000 ? (uint32_t)v20 : (uint32_t)((uint64_t)v20 - 0x10000)) + v22->f0x0_32;
    v25->f0x4_32 = v23;
    v25->f0x8_32 = v24;
    return;
}
