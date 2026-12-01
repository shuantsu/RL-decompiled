/* sub_14175a540 @ 0x14175a540
 * 1193 bytes, 9 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175a610 sub_14141d0a0
 *   0x14175a995 sub_141758400
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * globals:
 *   0x142557930 g_142557930 write 4
 *   0x142557934 g_142557934 write 4
 *   0x142557938 g_142557938 write 4
 * interface:
 *   signature: i64@rax sub_14175a540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141758400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175a540_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a540_2) == 12, "");

struct s_14175a540_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a540_3) == 12, "");

struct s_14175a540_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a540_1) == 12, "");

struct s_141758400_0; /* likely: accessed elsewhere (types.h) */

struct s_14175a540_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a540_32) == 12, "");

// 0x14175a540 sub_14175a540 (1193 bytes)
// likely: the result (heuristic)
struct s_141758400_0 *sub_14175a540(struct s_141758400_0 *a1, struct s_14175a540_1 *a2, struct s_14175a540_2 *a3, struct s_14175a540_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    struct s_14175a540_32 *v30;
    uint64_t v48, v50;
    uint32_t v49, v51;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3->f0x8_f32 - a2->f0x8_f32;
    v2 = a3->f0x0_f32 - a2->f0x0_f32;
    v3 = a3->f0x4_f32 - a2->f0x4_f32;
    v4 = v1 * v1;
    v5 = v2 * v2 + v3 * v3 + v4;
    v6 = f32_sqrt(v5);
    v7 = 1.0f / (v6 * 0.25f);
    if (!f32_lessgreater(v6, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v4, v5, v6) /* likely */;
        v6 = 0.1f;
    }
    v8 = 1.0f / v6;
    v9 = a4->f0x8_f32 + a2->f0x8_f32 - a2->f0x8_f32;
    v10 = a4->f0x4_f32 + a2->f0x4_f32 - a2->f0x4_f32;
    v11 = v2 * v8;
    v12 = v8 * v1;
    v13 = v11 * a3->f0x0_f32;
    v14 = v8 * v3;
    v15 = v12 * a3->f0x8_f32;
    v16 = a2->f0x0_f32 + a4->f0x0_f32 - a2->f0x0_f32;
    v17 = v14 * a3->f0x4_f32;
    *(float_u *)&g_142557938 = v9;
    *(float_u *)&g_142557930 = v16;
    *(float_u *)&g_142557934 = v10;
    v18 = a2->f0x8_f32;
    v19 = a2->f0x4_f32;
    v20 = a2->f0x0_f32;
    v21 = as_f32(as_u32(v17 + v13 + v15) ^ 0x80000000);
    shadow_1 = as_u32(v21);
    shadow_0 = as_u32(v18);
    v22 = (v19 * v14 + v20 * v11 + v18 * v12 + v21) * (-1.0f / (v16 * v11 + v10 * v14 + v9 * v12));
    v23 = (v18 + v9 * v22 - a3->f0x8_f32) * v7;
    v24 = (v19 + v10 * v22 - a3->f0x4_f32) * v7;
    v25 = (v20 + v16 * v22 - a3->f0x0_f32) * v7;
    v26 = f32_sqrt(v25 * v25 + v24 * v24 + v23 * v23);
    if (!(v26 > 1.0f)) {
        v27 = f32_sqrt(1.0f - v26 * v26);
        local_d0 = as_u32(v23 - v12 * v27);
        *(float_u *)&local_d8[4] = v24 - v14 * v27;
        v28 = v25 - v11 * v27;
    } else {
        v29 = 1.0f / v26;
        *(float_u *)&local_d8[4] = v29 * v24;
        local_d0 = as_u32(v29 * v23);
        v28 = v25 * v29;
    }
    v30 = (struct s_14175a540_32 *)a5;
    v31 = as_f32(shadow_0);
    *(float_u *)local_d8 = v28;
    v32 = v19 + v30->f0x4_f32 - a2->f0x4_f32;
    v33 = v20 + v30->f0x0_f32 - a2->f0x0_f32;
    v34 = v31 + v30->f0x8_f32 - a2->f0x8_f32;
    *(float_u *)&g_142557934 = v32;
    *(float_u *)&g_142557930 = v33;
    *(float_u *)&g_142557938 = v34;
    v35 = a2->f0x4_f32;
    v36 = a2->f0x0_f32;
    v37 = a2->f0x8_f32;
    v38 = -1.0f / (v33 * v11 + v32 * v14 + v34 * v12) * (v36 * v11 + v35 * v14 + v37 * v12 + as_f32(shadow_1));
    v39 = (v36 + v33 * v38 - a3->f0x0_f32) * v7;
    v40 = (v35 + v32 * v38 - a3->f0x4_f32) * v7;
    v41 = (v37 + v34 * v38 - a3->f0x8_f32) * v7;
    v42 = f32_sqrt(v40 * v40 + v39 * v39 + v41 * v41);
    if (!(v42 > 1.0f)) {
        v43 = f32_sqrt(1.0f - v42 * v42);
        v44 = v40 - v43 * v14;
        v45 = v39 - v11 * v43;
        v46 = v41 - v43 * v12;
    } else {
        v47 = 1.0f / v42;
        v44 = v40 * v47;
        v45 = v39 * v47;
        v46 = v41 * v47;
    }
    *(float_u *)&local_e8[4] = v44;
    *(float_u *)local_e8 = v45;
    v48 = *(uint64_u *)local_e8;
    local_e0 = as_u32(v46);
    v49 = local_e0;
    local_c8 = v48;
    v50 = *(uint64_u *)local_d8;
    local_c0 = v49;
    v51 = local_d0;
    *(uint64_u *)local_e8 = v50;
    local_e0 = v51;
    sub_141758400(a1, local_e8, &local_c8);
    return a1;
}
