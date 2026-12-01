/* sub_14080da20 @ 0x14080da20
 * 3353 bytes, 150 blocks, 839 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080da77 sub_1402d7bd0
 *   0x14080da92 sub_140324c10
 *   0x14080db95 sub_1402d7bd0
 *   0x14080dbb5 sub_140324c10
 *   0x14080dbe5 sub_1402d7bd0
 *   0x14080dc0b sub_140324c10
 *   0x14080dc3f sub_1402d7bd0
 *   0x14080dc65 sub_140324c10
 *   0x14080dc97 sub_1402d7bd0
 *   0x14080dcbd sub_140324c10
 *   0x14080dcec sub_1402d7bd0
 *   0x14080dd12 sub_140324c10
 *   0x14080dd41 sub_1402d7bd0
 *   0x14080dd64 sub_140324c10
 *   0x14080dd90 sub_1402d7bd0
 *   0x14080ddb3 sub_140324c10
 *   0x14080dddf sub_1402d7bd0
 *   0x14080de02 sub_140324c10
 *   0x14080de2e sub_1402d7bd0
 *   0x14080de51 sub_140324c10
 *   0x14080de7d sub_1402d7bd0
 *   0x14080dea0 sub_140324c10
 *   0x14080decc sub_1402d7bd0
 *   0x14080deef sub_140324c10
 *   0x14080df1b sub_1402d7bd0
 *   0x14080df3e sub_140324c10
 *   0x14080df6a sub_1402d7bd0
 *   0x14080df8d sub_140324c10
 *   0x14080dfb9 sub_1402d7bd0
 *   0x14080dfdc sub_140324c10
 *   0x14080e008 sub_1402d7bd0
 *   0x14080e02b sub_140324c10
 *   0x14080e057 sub_1402d7bd0
 *   0x14080e07a sub_140324c10
 *   0x14080e0a6 sub_1402d7bd0
 *   0x14080e0c9 sub_140324c10
 *   0x14080e0f5 sub_1402d7bd0
 *   0x14080e118 sub_140324c10
 *   0x14080e144 sub_1402d7bd0
 *   0x14080e167 sub_140324c10
 *   0x14080e193 sub_1402d7bd0
 *   0x14080e1b6 sub_140324c10
 *   0x14080e1e2 sub_1402d7bd0
 *   0x14080e205 sub_140324c10
 *   0x14080e22e sub_1402d7bd0
 *   0x14080e251 sub_140324c10
 *   0x14080e27d sub_1402d7bd0
 *   0x14080e2a0 sub_140324c10
 *   0x14080e2cc sub_1402d7bd0
 *   0x14080e2ef sub_140324c10
 *   0x14080e31b sub_1402d7bd0
 *   0x14080e33e sub_140324c10
 *   0x14080e36a sub_1402d7bd0
 *   0x14080e38d sub_140324c10
 *   0x14080e3b9 sub_1402d7bd0
 *   0x14080e3dc sub_140324c10
 *   0x14080e408 sub_1402d7bd0
 *   0x14080e42b sub_140324c10
 *   0x14080e457 sub_1402d7bd0
 *   0x14080e47a sub_140324c10
 *   0x14080e4a6 sub_1402d7bd0
 *   0x14080e4c9 sub_140324c10
 *   0x14080e4f5 sub_1402d7bd0
 *   0x14080e518 sub_140324c10
 *   0x14080e544 sub_1402d7bd0
 *   0x14080e567 sub_140324c10
 *   0x14080e590 sub_1402d7bd0
 *   0x14080e5b3 sub_140324c10
 *   0x14080e5e2 sub_1402d7bd0
 *   0x14080e605 sub_140324c10
 *   0x14080e634 sub_1402d7bd0
 *   0x14080e657 sub_140324c10
 *   0x14080e686 sub_1402d7bd0
 *   0x14080e6a7 sub_140324c10
 *   0x14080e6f0 (indirect)
 *   0x14080e6ff sub_140324820
 *   0x14080e70d sub_140324820
 * structure: 75 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: void sub_14080da20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080da20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080da20_0) == 148, "");

struct s_14080da20_32 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080da20_32) == 96, "");

struct s_14080da20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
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
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080da20_33) == 144, "");

// 0x14080da20 sub_14080da20 (3353 bytes)
// likely: that there is no result (heuristic)
void sub_14080da20(struct s_14080da20_0 *a1)
{
    uint64_t v1, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_14080da20_32 *v2, *v3;
    float v4, v5, v6, v7, v8, v9;
    int64_t v11;
    struct s_14080da20_33 *v12, *v13;
    uint32_t v14;
    void *v48;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;

    if (*(uint64_u *)&g_1424fff10 == 0) {
        return;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 8;
    v1 = sub_1402d7bd0(8, 0, 12);
    *(uint32_u *)&local_70[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_14080da20_32 *)sub_140324c10(0, (uint32_t)(v1 * 3) << 2, 8) /* likely */;
        local_78 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = a1->f0x90_f32 * 0.5f;
    v5 = a1->f0x8c_f32 * 0.5f;
    v6 = a1->f0x88_f32 * 0.5f;
    v7 = v4 * -1.0f;
    v8 = v5 * -1.0f;
    v9 = v6 * -1.0f;
    v2->f0x0_f32 = v9;
    v2->f0x4_f32 = v8;
    v2->f0x8_f32 = v7;
    v3->f0xc_f32 = v6;
    v3->f0x10_f32 = v8;
    v3->f0x14_f32 = v7;
    v3->f0x18_f32 = v6;
    v3->f0x1c_f32 = v5;
    v3->f0x20_f32 = v7;
    v3->f0x24_f32 = v9;
    v3->f0x28_f32 = v5;
    v3->f0x2c_f32 = v7;
    v3->f0x30_f32 = v9;
    v3->f0x34_f32 = v8;
    v3->f0x38_f32 = v4;
    v3->f0x3c_f32 = v6;
    v3->f0x40_f32 = v8;
    v3->f0x44_f32 = v4;
    v3->f0x48_f32 = v6;
    v3->f0x4c_f32 = v5;
    v3->f0x50_f32 = v4;
    v3->f0x54_f32 = v9;
    v3->f0x58_f32 = v5;
    v3->f0x5c_f32 = v4;
    local_88 = 0;
    *(uint64_u *)local_80 = 1;
    v10 = sub_1402d7bd0(1, 0, 4);
    v11 = (uint32_t)v10;
    *(uint32_u *)&local_80[4] = v10;
    if ((int32_t)v10 < 1) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v12 = (struct s_14080da20_33 *)sub_140324c10(0, (uint32_t)(v10 << 2), 8) /* likely */;
        local_88 = (uint64_t)v12;
        v13 = v12;
    }
    v12->f0x0_32 = 0;
    *(uint32_u *)local_80 = 2;
    if ((int32_t)v10 > 1) {
        v14 = v11;
    } else {
        v11 = sub_1402d7bd0(2, (uint32_t)v10, 4);
        v14 = v11;
        *(uint32_u *)&local_80[4] = v11;
        if (v13 != NULL || (int32_t)v11 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v13, (uint32_t)(v11 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
            v13 = v12;
            v11 = v14;
        } else {
            v13 = NULL;
        }
    }
    v12->f0x4_32 = 2;
    *(uint32_u *)local_80 = 3;
    if ((int32_t)v11 <= 2) {
        v11 = sub_1402d7bd0(3, v14, 4);
        v14 = v11;
        *(uint32_u *)&local_80[4] = v11;
        if (v13 != NULL || (int32_t)v11 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v13, (uint32_t)(v11 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
            v13 = v12;
            v11 = v14;
        } else {
            v13 = NULL;
        }
    }
    v12->f0x8_32 = 1;
    *(uint32_u *)local_80 = 4;
    if ((int32_t)v11 <= 3) {
        v15 = sub_1402d7bd0(4, v14, 4);
        v14 = v15;
        *(uint32_u *)&local_80[4] = v15;
        if (v13 != NULL || (int32_t)v15 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v13, (uint32_t)(v15 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
            v13 = v12;
        } else {
            v13 = NULL;
        }
    }
    v12->f0xc_32 = 0;
    *(uint32_u *)local_80 = 5;
    if ((int32_t)v14 <= 4) {
        v16 = sub_1402d7bd0(5, v14, 4);
        v14 = v16;
        *(uint32_u *)&local_80[4] = v16;
        if (v13 != NULL || (int32_t)v16 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v13, (uint32_t)(v16 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
            v13 = v12;
        } else {
            v13 = NULL;
        }
    }
    v12->f0x10_32 = 3;
    *(uint32_u *)local_80 = 6;
    if ((int32_t)v14 <= 5) {
        v17 = sub_1402d7bd0(6, v14, 4);
        v14 = v17;
        *(uint32_u *)&local_80[4] = v17;
        if (v13 != NULL || (int32_t)v17 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v13, (uint32_t)(v17 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x14_32 = 2;
    *(uint32_u *)local_80 = 7;
    if ((int32_t)v14 <= 6) {
        v18 = sub_1402d7bd0(7, v14, 4);
        v14 = v18;
        *(uint32_u *)&local_80[4] = v18;
        if (v12 != NULL || (int32_t)v18 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v18 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x18_32 = 1;
    *(uint32_u *)local_80 = 8;
    if ((int32_t)v14 <= 7) {
        v19 = sub_1402d7bd0(8, v14, 4);
        v14 = v19;
        *(uint32_u *)&local_80[4] = v19;
        if (v12 != NULL || (int32_t)v19 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v19 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x1c_32 = 6;
    *(uint32_u *)local_80 = 9;
    if ((int32_t)v14 <= 8) {
        v20 = sub_1402d7bd0(9, v14, 4);
        v14 = v20;
        *(uint32_u *)&local_80[4] = v20;
        if (v12 != NULL || (int32_t)v20 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v20 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x20_32 = 5;
    *(uint32_u *)local_80 = 10;
    if ((int32_t)v14 <= 9) {
        v21 = sub_1402d7bd0(10, v14, 4);
        v14 = v21;
        *(uint32_u *)&local_80[4] = v21;
        if (v12 != NULL || (int32_t)v21 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v21 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x24_32 = 1;
    *(uint32_u *)local_80 = 11;
    if ((int32_t)v14 <= 10) {
        v22 = sub_1402d7bd0(11, v14, 4);
        v14 = v22;
        *(uint32_u *)&local_80[4] = v22;
        if (v12 != NULL || (int32_t)v22 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v22 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x28_32 = 2;
    *(uint32_u *)local_80 = 12;
    if ((int32_t)v14 <= 11) {
        v23 = sub_1402d7bd0(12, v14, 4);
        v14 = v23;
        *(uint32_u *)&local_80[4] = v23;
        if (v12 != NULL || (int32_t)v23 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v23 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x2c_32 = 6;
    *(uint32_u *)local_80 = 13;
    if ((int32_t)v14 <= 12) {
        v24 = sub_1402d7bd0(13, v14, 4);
        v14 = v24;
        *(uint32_u *)&local_80[4] = v24;
        if (v12 != NULL || (int32_t)v24 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v24 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x30_32 = 5;
    *(uint32_u *)local_80 = 14;
    if ((int32_t)v14 <= 13) {
        v25 = sub_1402d7bd0(14, v14, 4);
        v14 = v25;
        *(uint32_u *)&local_80[4] = v25;
        if (v12 != NULL || (int32_t)v25 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v25 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x34_32 = 7;
    *(uint32_u *)local_80 = 15;
    if ((int32_t)v14 <= 14) {
        v26 = sub_1402d7bd0(15, v14, 4);
        v14 = v26;
        *(uint32_u *)&local_80[4] = v26;
        if (v12 != NULL || (int32_t)v26 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v26 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x38_32 = 4;
    *(uint32_u *)local_80 = 16;
    if ((int32_t)v14 <= 15) {
        v27 = sub_1402d7bd0(16, v14, 4);
        v14 = v27;
        *(uint32_u *)&local_80[4] = v27;
        if (v12 != NULL || (int32_t)v27 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v27 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x3c_32 = 5;
    *(uint32_u *)local_80 = 17;
    if ((int32_t)v14 <= 16) {
        v28 = sub_1402d7bd0(17, v14, 4);
        v14 = v28;
        *(uint32_u *)&local_80[4] = v28;
        if (v12 != NULL || (int32_t)v28 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v28 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x40_32 = 6;
    *(uint32_u *)local_80 = 18;
    if ((int32_t)v14 <= 17) {
        v29 = sub_1402d7bd0(18, v14, 4);
        v14 = v29;
        *(uint32_u *)&local_80[4] = v29;
        if (v12 != NULL || (int32_t)v29 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v29 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x44_32 = 7;
    *(uint32_u *)local_80 = 19;
    if ((int32_t)v14 <= 18) {
        v30 = sub_1402d7bd0(19, v14, 4);
        v14 = v30;
        *(uint32_u *)&local_80[4] = v30;
        if (v12 != NULL || (int32_t)v30 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v30 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x48_32 = 4;
    *(uint32_u *)local_80 = 20;
    if ((int32_t)v14 <= 19) {
        v31 = sub_1402d7bd0(20, v14, 4);
        v14 = v31;
        *(uint32_u *)&local_80[4] = v31;
        if (v12 != NULL || (int32_t)v31 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v31 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x4c_32 = 3;
    *(uint32_u *)local_80 = 21;
    if ((int32_t)v14 <= 20) {
        v32 = sub_1402d7bd0(21, v14, 4);
        v14 = v32;
        *(uint32_u *)&local_80[4] = v32;
        if (v12 != NULL || (int32_t)v32 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v32 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x50_32 = 0;
    *(uint32_u *)local_80 = 22;
    if ((int32_t)v14 <= 21) {
        v33 = sub_1402d7bd0(22, v14, 4);
        v14 = v33;
        *(uint32_u *)&local_80[4] = v33;
        if (v12 != NULL || (int32_t)v33 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v33 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x54_32 = 4;
    *(uint32_u *)local_80 = 23;
    if ((int32_t)v14 <= 22) {
        v34 = sub_1402d7bd0(23, v14, 4);
        v14 = v34;
        *(uint32_u *)&local_80[4] = v34;
        if (v12 != NULL || (int32_t)v34 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v34 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x58_32 = 7;
    *(uint32_u *)local_80 = 24;
    if ((int32_t)v14 <= 23) {
        v35 = sub_1402d7bd0(24, v14, 4);
        v14 = v35;
        *(uint32_u *)&local_80[4] = v35;
        if (v12 != NULL || (int32_t)v35 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v35 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x5c_32 = 3;
    *(uint32_u *)local_80 = 25;
    if ((int32_t)v14 <= 24) {
        v36 = sub_1402d7bd0(25, v14, 4);
        v14 = v36;
        *(uint32_u *)&local_80[4] = v36;
        if (v12 != NULL || (int32_t)v36 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v36 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x60_32 = 3;
    *(uint32_u *)local_80 = 26;
    if ((int32_t)v14 <= 25) {
        v37 = sub_1402d7bd0(26, v14, 4);
        v14 = v37;
        *(uint32_u *)&local_80[4] = v37;
        if (v12 != NULL || (int32_t)v37 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v37 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x64_32 = 6;
    *(uint32_u *)local_80 = 27;
    if ((int32_t)v14 <= 26) {
        v38 = sub_1402d7bd0(27, v14, 4);
        v14 = v38;
        *(uint32_u *)&local_80[4] = v38;
        if (v12 != NULL || (int32_t)v38 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v38 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x68_32 = 2;
    *(uint32_u *)local_80 = 28;
    if ((int32_t)v14 <= 27) {
        v39 = sub_1402d7bd0(28, v14, 4);
        v14 = v39;
        *(uint32_u *)&local_80[4] = v39;
        if (v12 != NULL || (int32_t)v39 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v39 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x6c_32 = 3;
    *(uint32_u *)local_80 = 29;
    if ((int32_t)v14 <= 28) {
        v40 = sub_1402d7bd0(29, v14, 4);
        v14 = v40;
        *(uint32_u *)&local_80[4] = v40;
        if (v12 != NULL || (int32_t)v40 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v40 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x70_32 = 7;
    *(uint32_u *)local_80 = 30;
    if ((int32_t)v14 <= 29) {
        v41 = sub_1402d7bd0(30, v14, 4);
        v14 = v41;
        *(uint32_u *)&local_80[4] = v41;
        if (v12 != NULL || (int32_t)v41 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v41 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x74_32 = 6;
    *(uint32_u *)local_80 = 31;
    if ((int32_t)v14 <= 30) {
        v42 = sub_1402d7bd0(31, v14, 4);
        v14 = v42;
        *(uint32_u *)&local_80[4] = v42;
        if (v12 != NULL || (int32_t)v42 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v42 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x78_32 = 5;
    *(uint32_u *)local_80 = 32;
    if ((int32_t)v14 <= 31) {
        v43 = sub_1402d7bd0(32, v14, 4);
        v14 = v43;
        *(uint32_u *)&local_80[4] = v43;
        if (v12 != NULL || (int32_t)v43 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v43 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x7c_32 = 0;
    *(uint32_u *)local_80 = 33;
    if ((int32_t)v14 <= 32) {
        v44 = sub_1402d7bd0(33, v14, 4);
        v14 = v44;
        *(uint32_u *)&local_80[4] = v44;
        if (v12 != NULL || (int32_t)v44 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v44 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x80_32 = 1;
    *(uint32_u *)local_80 = 34;
    if ((int32_t)v14 <= 33) {
        v45 = sub_1402d7bd0(34, v14, 4);
        v14 = v45;
        *(uint32_u *)&local_80[4] = v45;
        if (v12 != NULL || (int32_t)v45 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v45 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x84_32 = 5;
    *(uint32_u *)local_80 = 35;
    if ((int32_t)v14 <= 34) {
        v46 = sub_1402d7bd0(35, v14, 4);
        v14 = v46;
        *(uint32_u *)&local_80[4] = v46;
        if (v12 != NULL || (int32_t)v46 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v46 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x88_32 = 4;
    *(uint32_u *)local_80 = 36;
    if ((int32_t)v14 <= 35) {
        v47 = sub_1402d7bd0(36, v14, 4);
        *(uint32_u *)&local_80[4] = v47;
        if (v12 != NULL || (int32_t)v47 >= 1) {
            v12 = (struct s_14080da20_33 *)sub_140324c10(v12, (uint32_t)(v47 << 2), 8) /* likely */;
            local_88 = (uint64_t)v12;
        }
    }
    v12->f0x8c_32 = 0;
    local_58 = (uint64_t)v3;
    local_68 = 8;
    local_60 = 12;
    local_64 = 12;
    local_50 = (uint64_t)v12;
    local_5c = 12;
    local_48 = 0;
    v48 = *(ptr_u *)&g_1424fff10;
    a1->f0x48_64 = VCALL(v48, 15)(v48, &local_68) /* likely */;
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
