/* sub_140990bf0 @ 0x140990bf0
 * 1266 bytes, 5 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140990cfc sub_1402d2e70
 *   0x140990df8 (indirect)
 *   0x140990e24 sub_1402d2e70
 *   0x140990f34 (indirect)
 *   0x140990f62 sub_1402d2e70
 *   0x14099106b (indirect)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140990bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140990bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990bf0_2) == 60, "");

struct s_140990bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140990bf0_0) == 76, "");

// 0x140990bf0 sub_140990bf0 (1266 bytes)
// likely: that there is no result (heuristic)
void sub_140990bf0(struct s_140990bf0_0 *a1, void *a2, struct s_140990bf0_2 *a3, float a4)
{
    float v1, v2, v3, v4, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t v5, v6, v7, v8, v12, v27, v45;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    v1 = a4 * 0.5f;
    v2 = v1 * a1->f0x40_f32;
    v3 = v1 * a1->f0x44_f32;
    v4 = v1 * a1->f0x48_f32;
    local_158 = as_u32(v2);
    local_154 = as_u32(v3);
    local_150 = as_u32(v4);
    local_14c = as_u32(v2 * -1.0f);
    local_148 = as_u32(v3 * -1.0f);
    local_144 = as_u32(v4 * -1.0f);
    v5 = (uint64_t)&local_154;
    v6 = 2;
    do {
        v7 = (uint64_t)&local_150;
        v8 = 2;
        do {
            v9 = *(float_u *)(v5 - 4);
            v10 = *(float_u *)(v7 - 4);
            v11 = as_f32(local_150);
            v12 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            v13 = as_f32(local_144);
            sub_1402d2e70(local_f8, stack_arg_0);
            v14 = a3->f0x20_f32;
            v15 = a3->f0x28_f32;
            v16 = a3->f0x24_f32;
            v17 = v9 * a3->f0x0_f32 + v10 * a3->f0x10_f32;
            v18 = v10 * a3->f0x14_f32 + v9 * a3->f0x4_f32;
            v19 = v10 * a3->f0x18_f32 + v9 * a3->f0x8_f32;
            v20 = v16 * v13 + v18 + a3->f0x34_f32;
            v21 = v14 * v11 + v17 + a3->f0x30_f32;
            v22 = v16 * v11 + v18 + a3->f0x34_f32;
            local_140 = as_u32(v14 * v13 + v17 + a3->f0x30_f32);
            local_13c = as_u32(v20);
            local_134 = as_u32(v21);
            local_130 = as_u32(v22);
            v23 = v15 * v11 + v19 + a3->f0x38_f32;
            local_138 = as_u32(v15 * v13 + v19 + a3->f0x38_f32);
            local_12c = as_u32(v23);
            ((fn_t)v12)(a2, &local_134, &local_140, local_f8, 1, 0) /* likely */;
            v24 = *(float_u *)v5;
            v25 = *(float_u *)v7;
            v26 = as_f32(local_158);
            v27 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            v28 = as_f32(local_14c);
            sub_1402d2e70(local_e8, stack_arg_0);
            v29 = a3->f0x0_f32;
            v30 = v24 * a3->f0x10_f32;
            v31 = v24 * a3->f0x14_f32;
            v32 = v25 * a3->f0x20_f32;
            v33 = v25 * a3->f0x24_f32;
            v34 = a3->f0x4_f32;
            v35 = v24 * a3->f0x18_f32;
            v36 = a3->f0x8_f32;
            v37 = v25 * a3->f0x28_f32;
            v38 = v34 * v28 + v31 + v33 + a3->f0x34_f32;
            v39 = v29 * v26 + v30 + v32 + a3->f0x30_f32;
            local_128 = as_u32(v29 * v28 + v30 + v32 + a3->f0x30_f32);
            v40 = v34 * v26 + v31 + v33 + a3->f0x34_f32;
            local_124 = as_u32(v38);
            local_11c = as_u32(v39);
            local_118 = as_u32(v40);
            v41 = v36 * v26 + v35 + v37 + a3->f0x38_f32;
            local_120 = as_u32(v36 * v28 + v35 + v37 + a3->f0x38_f32);
            local_114 = as_u32(v41);
            ((fn_t)v27)(a2, &local_11c, &local_128, local_e8, 1, 0) /* likely */;
            v42 = *(float_u *)(v5 + 4);
            v43 = *(float_u *)(v7 - 8);
            v44 = as_f32(local_154);
            v45 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            v46 = as_f32(local_148);
            sub_1402d2e70(local_d8, stack_arg_0);
            v47 = a3->f0x10_f32;
            v48 = v43 * a3->f0x0_f32;
            v49 = a3->f0x14_f32;
            v50 = v42 * a3->f0x20_f32;
            v51 = v43 * a3->f0x4_f32;
            v52 = a3->f0x18_f32;
            v53 = v42 * a3->f0x24_f32;
            v54 = v43 * a3->f0x8_f32;
            v55 = v42 * a3->f0x28_f32;
            v56 = v49 * v46 + v51 + v53 + a3->f0x34_f32;
            local_110 = as_u32(v47 * v46 + v48 + v50 + a3->f0x30_f32);
            local_10c = as_u32(v56);
            local_108 = as_u32(v52 * v46 + v54 + v55 + a3->f0x38_f32);
            v57 = v49 * v44 + v51 + v53 + a3->f0x34_f32;
            v58 = v52 * v44 + v54 + v55 + a3->f0x38_f32;
            local_104 = as_u32(v47 * v44 + v48 + v50 + a3->f0x30_f32);
            local_100 = as_u32(v57);
            local_fc = as_u32(v58);
            ((fn_t)v45)(a2, &local_104, &local_110, local_d8, 1, 0) /* likely */;
            v7 = v7 + 12;
            v8 = v8 - 1;
        } while (v8 != 0);
        v5 = v5 + 12;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
