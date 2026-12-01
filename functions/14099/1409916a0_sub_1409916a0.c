/* sub_1409916a0 @ 0x1409916a0
 * 1355 bytes, 1 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409917fd sub_14083f100
 *   0x140991837 sub_14083f100
 *   0x140991863 sub_140991bf0
 *   0x14099188f sub_140991bf0
 *   0x1409918e1 sub_140991bf0
 *   0x14099190d sub_140991bf0
 *   0x140991921 sub_1402d2e70
 *   0x1409919af (indirect)
 *   0x1409919c0 sub_1402d2e70
 *   0x140991a5a (indirect)
 *   0x140991a6b sub_1402d2e70
 *   0x140991b05 (indirect)
 *   0x140991b16 sub_1402d2e70
 *   0x140991bb2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409916a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409916a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409916a0_2) == 60, "");

struct s_1409916a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409916a0_0) == 72, "");

// 0x1409916a0 sub_1409916a0 (1355 bytes)
// likely: that there is no result (heuristic)
void sub_1409916a0(struct s_1409916a0_0 *a1, void *a2, struct s_1409916a0_2 *a3, float a4, uint32_t a5)
{
    float v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54;
    uint32_t v2, v9, v14;
    uint64_t v15, v25, v35, v45;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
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
    uint8_t local_7c[20];

    v1 = a3->f0x30_f32;
    v2 = a3->f0x4_32;
    v3 = a4 * 0.5f * a1->f0x44_f32;
    v4 = a3->f0x34_f32;
    local_b8 = a3->f0x0_32;
    v5 = a3->f0x38_f32;
    v6 = a3->f0x20_f32;
    v7 = a3->f0x28_f32;
    v8 = a3->f0x24_f32;
    v9 = a5;
    local_b0 = a3->f0x8_32;
    local_a4 = a3->f0x14_32;
    local_b4 = v2;
    local_a8 = a3->f0x10_32;
    v10 = v3 * v6;
    v11 = v3 * v7;
    v12 = v3 * v8;
    local_a0 = a3->f0x18_32;
    local_98 = as_u32(v6);
    local_94 = as_u32(v8);
    local_90 = as_u32(v7);
    local_c8 = as_u32(v10 + v1);
    local_d8 = as_u32(v1 - v10);
    local_c4 = as_u32(v12 + v4);
    local_d4 = as_u32(v4 - v12);
    local_c0 = as_u32(v11 + v5);
    v13 = a4 * a1->f0x40_f32;
    local_d0 = as_u32(v5 - v11);
    sub_14083f100(a2, &local_c8, &local_b8, &local_a8, v9, v13, 16, 1);
    sub_14083f100(a2, &local_d8, &local_b8, &local_a8, a5, a4 * a1->f0x40_f32, 16, 1);
    sub_140991bf0(a2, &local_c8, &local_a8, &local_98, a5, a4 * a1->f0x40_f32);
    sub_140991bf0(a2, &local_c8, &local_b8, &local_98, a5, a4 * a1->f0x40_f32);
    v14 = a5;
    local_98 = as_u32(v6) ^ 0x80000000;
    local_94 = as_u32(v8) ^ 0x80000000;
    local_90 = as_u32(v7) ^ 0x80000000;
    sub_140991bf0(a2, &local_d8, &local_a8, &local_98, v14, a4 * a1->f0x40_f32);
    sub_140991bf0(a2, &local_d8, &local_b8, &local_98, a5, a4 * a1->f0x40_f32);
    v15 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_7c, &a5);
    v16 = a4 * a1->f0x40_f32;
    v17 = v16 * as_f32(local_b8);
    v18 = v16 * as_f32(local_b4);
    v19 = v16 * as_f32(local_b0);
    v20 = v17 + as_f32(local_c8);
    v21 = v18 + as_f32(local_d4);
    v22 = v18 + as_f32(local_c4);
    local_98 = as_u32(v17 + as_f32(local_d8));
    v23 = v19 + as_f32(local_d0);
    v24 = v19 + as_f32(local_c0);
    local_94 = as_u32(v21);
    local_88 = as_u32(v20);
    local_84 = as_u32(v22);
    local_90 = as_u32(v23);
    local_80 = as_u32(v24);
    ((fn_t)v15)(a2, &local_88, &local_98, local_7c, 1, 0) /* likely */;
    v25 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_7c, &a5);
    v26 = a4 * a1->f0x40_f32;
    v27 = v26 * as_f32(local_b8);
    v28 = v26 * as_f32(local_b4);
    v29 = v26 * as_f32(local_b0);
    v30 = as_f32(local_d4) - v28;
    local_88 = as_u32(as_f32(local_d8) - v27);
    v31 = as_f32(local_d0);
    local_84 = as_u32(v30);
    v32 = as_f32(local_c8) - v27;
    local_80 = as_u32(v31 - v29);
    v33 = as_f32(local_c4);
    local_98 = as_u32(v32);
    v34 = as_f32(local_c0) - v29;
    local_94 = as_u32(v33 - v28);
    local_90 = as_u32(v34);
    ((fn_t)v25)(a2, &local_98, &local_88, local_7c, 1, 0) /* likely */;
    v35 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_7c, &a5);
    v36 = a4 * a1->f0x40_f32;
    v37 = v36 * as_f32(local_a8);
    v38 = v36 * as_f32(local_a4);
    v39 = v36 * as_f32(local_a0);
    v40 = as_f32(local_d4) + v38;
    local_88 = as_u32(as_f32(local_d8) + v37);
    v41 = as_f32(local_d0);
    local_84 = as_u32(v40);
    v42 = as_f32(local_c8) + v37;
    local_80 = as_u32(v41 + v39);
    v43 = as_f32(local_c4);
    local_98 = as_u32(v42);
    v44 = as_f32(local_c0) + v39;
    local_94 = as_u32(v43 + v38);
    local_90 = as_u32(v44);
    ((fn_t)v35)(a2, &local_98, &local_88, local_7c, 1, 0) /* likely */;
    v45 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_7c, &a5);
    v46 = a4 * a1->f0x40_f32;
    v47 = v46 * as_f32(local_a8);
    v48 = v46 * as_f32(local_a4);
    v49 = v46 * as_f32(local_a0);
    v50 = as_f32(local_d4) - v48;
    local_88 = as_u32(as_f32(local_d8) - v47);
    v51 = as_f32(local_d0);
    local_84 = as_u32(v50);
    v52 = as_f32(local_c8) - v47;
    local_80 = as_u32(v51 - v49);
    v53 = as_f32(local_c4);
    local_98 = as_u32(v52);
    v54 = as_f32(local_c0) - v49;
    local_94 = as_u32(v53 - v48);
    local_90 = as_u32(v54);
    ((fn_t)v45)(a2, &local_98, &local_88, local_7c, 1, 0) /* likely */;
    return;
}
