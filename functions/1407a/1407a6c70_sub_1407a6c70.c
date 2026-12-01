/* sub_1407a6c70 @ 0x1407a6c70
 * 1360 bytes, 35 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a6d14 sub_1407d4a90
 *   0x1407a6d36 sub_1407d4a90
 *   0x1407a6e16 sub_140382070
 *   0x1407a6e41 sub_1407a92c0
 *   0x1407a6e5e class_141c997a8::class_141c997a8
 *   0x1407a6e6a sub_1407a5030
 *   0x1407a6e80 sub_140324820
 *   0x1407a6eae sub_1402d7bd0
 *   0x1407a6ed2 sub_140324c10
 *   0x1407a6f4c sub_1407a92c0
 *   0x1407a6f69 class_141c997a8::class_141c997a8
 *   0x1407a6f8a sub_1402d7bd0
 *   0x1407a6fab sub_140324c10
 *   0x1407a7102 sub_140324820
 *   0x1407a7129 sub_1402d7bd0
 *   0x1407a714d sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 * interface:
 *   signature: void sub_1407a6c70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1407a6c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6c70_2) == 16, "");

struct s_1407a6c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079dd00_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6c70_1) == 28, "");

struct s_14079dd00_1; /* likely: accessed elsewhere (types.h) */

struct class_141c997a8; /* likely: a class, its layout is in types.h */

struct s_1407a6c70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
            uint16_t f0x82_16;
            uint16_t f0x84_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6c70_32) == 134, "");

// 0x1407a6c70 sub_1407a6c70 (1360 bytes)
// likely: that there is no result (heuristic)
void sub_1407a6c70(uint64_t a1, struct s_1407a6c70_1 *a2, struct s_1407a6c70_2 *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v3, v5, v10, v11, v12, v13, v26, v27, v29, v33, v36, v37, v59, v60, v62, v66, v67;
    uint64_t v2, v4, v14, v15, v22, v23, v24, v30, v32, v34, v35, v39, v51, v55, v56, v57, v63, v65;
    void *v6, *v16, *v17, *v18, *v25, *v28, *v31, *v38, *v52, *v58, *v61, *v64;
    uint16_t v7, v8, v53, v54;
    struct s_1407a6c70_32 *v9;
    uint32_t v19, v20, v21;
    float v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    v1 = a2->f0x18_32;
    if (a4 == 0) {
        if (v1 < 1) {
            return;
        }
        local_158 = 0;
        v2 = 0;
        v3 = v1;
        v4 = 0;
        do {
            v5 = v2 + 1;
            *(uint32_u *)shadow_3 = v5;
            v6 = (void *)a2->f0x10_64;
            v7 = *(uint16_u *)(v6 + ((int64_t)(v5 % v3) << 1));
            v8 = *(uint16_u *)(v6 + v4);
            if ((uint32_t)sub_1407a92c0(a3, v8, v7, a2) != 0) {
                v2 = (uint32_t)v5;
                goto continue_b33;
            }
            v9 = (struct s_1407a6c70_32 *)class_141c997a8__ctor((struct class_141c997a8 *)local_118, a2->f0x0_64, v8, v7);
            v10 = a3->f0x8_32;
            v11 = v10 + 1;
            a3->f0x8_32 = v11;
            v12 = a3->f0xc_32;
            if (v11 > v12) {
                v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 136);
                a3->f0xc_32 = v13;
                v14 = a3->f0x0_64;
                if (v14 != 0 || v13 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 136), 8) /* likely */;
                }
            }
            v15 = (int64_t)v10 * 136;
            v16 = (void *)a3->f0x0_64;
            v17 = v16 + v15;
            *(uint64_u *)(v17 + 8) = v9->f0x8_64;
            *(ptr_u *)v17 = (void *)&g_141c997a8;
            v18 = v17 + 16;
            v19 = ((*(uint32_u *)v18 ^ v9->f0x10_32) & 1) ^ *(uint32_u *)v18;
            *(uint32_u *)v18 = v19;
            v20 = ((v19 ^ v9->f0x10_32) & 2) ^ v19;
            *(uint32_u *)v18 = v20;
            v21 = ((v20 ^ v9->f0x10_32) & 4) ^ v20;
            *(uint32_u *)v18 = v21;
            *(uint32_u *)v18 = ((v21 ^ v9->f0x10_32) & 8) ^ v21;
            *(uint16_u *)(v17 + 20) = v9->f0x14_16;
            *(uint16_u *)(v17 + 22) = v9->f0x16_16;
            v22 = (uint64_t)v16 + 24 + v15;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)v22 = v9->f0x18_64;
            v9->f0x18_64 = 0;
            *(uint32_u *)(v22 + 8) = v9->f0x20_32;
            *(uint32_u *)(v22 + 12) = v9->f0x24_32;
            v9->f0x20_64 = 0;
            *(uint32_u *)(v17 + 40) = v9->f0x28_32;
            *(uint64_u *)(v17 + 44) = v9->f0x2c_64;
            *(uint32_u *)(v17 + 52) = v9->f0x34_32;
            *(uint64_u *)(v17 + 56) = v9->f0x38_64;
            *(uint32_u *)(v17 + 64) = v9->f0x40_32;
            *(uint8_t *)(v17 + 68) = v9->f0x44_8;
            *(uint32_u *)(v17 + 72) = v9->f0x48_32;
            *(uint8_t *)(v17 + 76) = v9->f0x4c_8;
            *(uint32_u *)(v17 + 80) = v9->f0x50_32;
            *(uint32_u *)(v17 + 84) = v9->f0x54_32;
            *(uint64_u *)(v17 + 88) = v9->f0x58_64;
            *(uint64_u *)(v17 + 96) = v9->f0x60_64;
            *(uint64_u *)(v17 + 104) = v9->f0x68_64;
            *(uint64_u *)(v17 + 112) = v9->f0x70_64;
            *(uint32_u *)(v17 + 120) = v9->f0x78_32;
            *(uint32_u *)(v17 + 124) = v9->f0x7c_32;
            *(uint8_t *)(v17 + 128) = v9->f0x80_8;
            *(uint16_u *)(v17 + 130) = v9->f0x82_16;
            *(uint16_u *)(v17 + 132) = v9->f0x84_16;
            local_f8 = 0;
            v23 = local_100;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_100 = 0;
            }
            v24 = v15 + a3->f0x0_64;
            v25 = (void *)(v24 + 32);
            v26 = *(uint32_u *)v25;
            v27 = v26 + 1;
            *(uint32_u *)v25 = v27;
            v28 = (void *)(v24 + 36);
            v29 = *(uint32_u *)v28;
            if (v27 > v29) {
                v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v29, 8);
                *(uint32_u *)v28 = v30;
                v31 = (void *)(v24 + 24);
                v32 = *(uint64_u *)v31;
                if (v32 != 0 || (int32_t)v30 >= 1) {
                    *(uint64_u *)v31 = sub_140324c10(v32, (uint32_t)(v30 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)(v24 + 24) + ((int64_t)v26 << 3)) = a2;
            v2 = *(uint32_u *)shadow_3;
        continue_b33:
            v4 = local_158 + 2;
            local_158 = v4;
            v33 = a2->f0x18_32;
            v3 = v33;
        } while ((int32_t)v2 < v3);
    } else {
        if (v1 < 1) {
            return;
        }
        local_158 = 0;
        v34 = 0;
        v35 = 0;
        v36 = v1;
        do {
            v37 = v34 + 1;
            local_150 = v37;
            v38 = (void *)a2->f0x10_64;
            sub_1407d4a90(a2->f0x0_64, &local_148, *(uint16_u *)(v38 + v35), a5);
            v39 = (int64_t)(v37 % v36) << 1;
            sub_1407d4a90(a2->f0x0_64, &local_138, *(uint16_u *)(v38 + v39), a5);
            v40 = as_f32(local_144);
            v41 = v40 - as_f32(local_134);
            v42 = as_f32(local_148);
            v43 = v42 - as_f32(local_138);
            v44 = as_f32(local_140);
            v45 = (v44 - as_f32(local_130)) * 0.0f;
            v46 = v41 - v45;
            v47 = v45 - v43;
            v48 = v43 * 0.0f - v41 * 0.0f;
            v49 = v47 * v47 + v46 * v46 + v48 * v48;
            if (f32_unordered(v49, 1.0f) || f32_lessgreater(v49, 1.0f)) {
                if (!(1e-8f > v49)) {
                    v50 = 1.0f / f32_sqrt(v49);
                    v46 = v46 * v50;
                    v47 = v47 * v50;
                    v48 = v48 * v50;
                } else {
                    v46 = 0.0f;
                    v47 = 0.0f;
                    v48 = 0.0f;
                }
            }
            local_128 = as_u32(v46);
            local_124 = as_u32(v47);
            local_120 = as_u32(v48);
            local_11c = as_u32(v47 * v40 + v46 * v42 + v48 * v44);
            sub_140382070(&local_128, *(uint64_u *)shadow_3, /*out rax*/ &v51);
            if ((uint32_t)v51 == 0) goto continue_b17;
            v52 = (void *)a2->f0x10_64;
            v53 = *(uint16_u *)(v52 + v39);
            v54 = *(uint16_u *)(v52 + local_158);
            if ((uint32_t)sub_1407a92c0(a3, v54, v53, a2) != 0) goto continue_b17;
            v55 = (int32_t)sub_1407a5030(a3, class_141c997a8__ctor((struct class_141c997a8 *)local_118, a2->f0x0_64, v54, v53));
            local_f8 = 0;
            v56 = local_100;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
                local_100 = 0;
            }
            v57 = v55 * 136 + a3->f0x0_64;
            v58 = (void *)(v57 + 32);
            v59 = *(uint32_u *)v58;
            v60 = v59 + 1;
            *(uint32_u *)v58 = v60;
            v61 = (void *)(v57 + 36);
            v62 = *(uint32_u *)v61;
            if (v60 > v62) {
                v63 = sub_1402d7bd0((uint32_t)v60, (uint32_t)v62, 8);
                *(uint32_u *)v61 = v63;
                v64 = (void *)(v57 + 24);
                v65 = *(uint64_u *)v64;
                if (v65 != 0 || (int32_t)v63 >= 1) {
                    *(uint64_u *)v64 = sub_140324c10(v65, (uint32_t)(v63 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)(v57 + 24) + ((int64_t)v59 << 3)) = a2;
        continue_b17:
            v35 = local_158 + 2;
            local_158 = v35;
            v66 = a2->f0x18_32;
            v67 = local_150;
            v34 = (uint32_t)v67;
            v36 = v66;
        } while (v67 < v36);
    }
    return;
}
