/* sub_14080f280 @ 0x14080f280
 * 2732 bytes, 102 blocks, 676 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080f2e5 sub_1402d7bd0
 *   0x14080f300 sub_140324c10
 *   0x14080f536 sub_1402d7bd0
 *   0x14080f556 sub_140324c10
 *   0x14080f586 sub_1402d7bd0
 *   0x14080f5ac sub_140324c10
 *   0x14080f5e0 sub_1402d7bd0
 *   0x14080f606 sub_140324c10
 *   0x14080f638 sub_1402d7bd0
 *   0x14080f65e sub_140324c10
 *   0x14080f68d sub_1402d7bd0
 *   0x14080f6b3 sub_140324c10
 *   0x14080f6e2 sub_1402d7bd0
 *   0x14080f705 sub_140324c10
 *   0x14080f731 sub_1402d7bd0
 *   0x14080f754 sub_140324c10
 *   0x14080f780 sub_1402d7bd0
 *   0x14080f7a3 sub_140324c10
 *   0x14080f7cf sub_1402d7bd0
 *   0x14080f7f2 sub_140324c10
 *   0x14080f81e sub_1402d7bd0
 *   0x14080f841 sub_140324c10
 *   0x14080f86d sub_1402d7bd0
 *   0x14080f890 sub_140324c10
 *   0x14080f8bc sub_1402d7bd0
 *   0x14080f8df sub_140324c10
 *   0x14080f90b sub_1402d7bd0
 *   0x14080f92e sub_140324c10
 *   0x14080f95a sub_1402d7bd0
 *   0x14080f97d sub_140324c10
 *   0x14080f9a9 sub_1402d7bd0
 *   0x14080f9cc sub_140324c10
 *   0x14080f9f8 sub_1402d7bd0
 *   0x14080fa1b sub_140324c10
 *   0x14080fa47 sub_1402d7bd0
 *   0x14080fa6a sub_140324c10
 *   0x14080fa93 sub_1402d7bd0
 *   0x14080fab6 sub_140324c10
 *   0x14080fae2 sub_1402d7bd0
 *   0x14080fb05 sub_140324c10
 *   0x14080fb2e sub_1402d7bd0
 *   0x14080fb51 sub_140324c10
 *   0x14080fb7d sub_1402d7bd0
 *   0x14080fba0 sub_140324c10
 *   0x14080fbcc sub_1402d7bd0
 *   0x14080fbef sub_140324c10
 *   0x14080fc1b sub_1402d7bd0
 *   0x14080fc3e sub_140324c10
 *   0x14080fc6a sub_1402d7bd0
 *   0x14080fc8b sub_140324c10
 *   0x14080fcd4 (indirect)
 *   0x14080fce3 sub_140324820
 *   0x14080fcf1 sub_140324820
 * structure: 51 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: void sub_14080f280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080f280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080f280_0) == 144, "");

struct s_14080f280_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080f280_32) == 72, "");

struct s_14080f280_33 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080f280_33) == 96, "");

// 0x14080f280 sub_14080f280 (2732 bytes)
// likely: that there is no result (heuristic)
void sub_14080f280(struct s_14080f280_0 *a1)
{
    uint64_t v1, v24, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49;
    struct s_14080f280_32 *v2, *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    int64_t v25;
    struct s_14080f280_33 *v26, *v27;
    uint32_t v28;
    void *v50;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    if (*(uint64_u *)&g_1424fff10 == 0) {
        return;
    }
    local_a8 = 0;
    *(uint64_u *)local_a0 = 6;
    v1 = sub_1402d7bd0(6, 0, 12);
    *(uint32_u *)&local_a0[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_14080f280_32 *)sub_140324c10(0, (uint32_t)(v1 * 3) << 2, 8) /* likely */;
        local_a8 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = a1->f0x8c_f32 * 0.5f;
    v5 = v4 * 0.0f;
    v6 = a1->f0x88_f32 * 0.5f;
    v7 = v6 * 0.0f;
    v2->f0x0_f32 = v5 + v6;
    v2->f0x4_f32 = v7 + v4;
    v2->f0x8_f32 = v7 + v5;
    v8 = a1->f0x8c_f32 * 0.5f;
    v9 = v8 * 0.0f;
    v10 = a1->f0x88_f32 * 0.5f;
    v3->f0xc_f32 = v9 - v10 * 0.5f;
    v3->f0x10_f32 = v10 * 0.0f + v8;
    v3->f0x14_f32 = v10 * 0.866025f + v9;
    v11 = a1->f0x8c_f32 * 0.5f;
    v12 = v11 * 0.0f;
    v13 = a1->f0x88_f32 * 0.5f;
    v3->f0x18_f32 = v12 - v13 * 0.5f;
    v3->f0x1c_f32 = v13 * 0.0f + v11;
    v3->f0x20_f32 = v12 - v13 * 0.866025f;
    v14 = a1->f0x8c_f32 * -0.5f;
    v15 = v14 * 0.0f;
    v16 = a1->f0x88_f32 * 0.5f;
    v17 = v16 * 0.0f;
    v3->f0x24_f32 = v15 + v16;
    v3->f0x28_f32 = v17 + v14;
    v3->f0x2c_f32 = v15 + v17;
    v18 = a1->f0x8c_f32 * -0.5f;
    v19 = v18 * 0.0f;
    v20 = a1->f0x88_f32 * 0.5f;
    v3->f0x30_f32 = v19 - v20 * 0.5f;
    v3->f0x34_f32 = v20 * 0.0f + v18;
    v3->f0x38_f32 = v20 * 0.866025f + v19;
    v21 = a1->f0x8c_f32 * -0.5f;
    v22 = v21 * 0.0f;
    v23 = a1->f0x88_f32 * 0.5f;
    v3->f0x3c_f32 = v22 - v23 * 0.5f;
    v3->f0x40_f32 = v23 * 0.0f + v21;
    v3->f0x44_f32 = v22 - v23 * 0.866025f;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 1;
    v24 = sub_1402d7bd0(1, 0, 4);
    v25 = (uint32_t)v24;
    *(uint32_u *)&local_b0[4] = v24;
    if ((int32_t)v24 < 1) {
        v26 = NULL;
        v27 = NULL;
    } else {
        v26 = (struct s_14080f280_33 *)sub_140324c10(0, (uint32_t)(v24 << 2), 8) /* likely */;
        local_b8 = (uint64_t)v26;
        v27 = v26;
    }
    v26->f0x0_32 = 0;
    *(uint32_u *)local_b0 = 2;
    if ((int32_t)v24 > 1) {
        v28 = v25;
    } else {
        v25 = sub_1402d7bd0(2, (uint32_t)v24, 4);
        v28 = v25;
        *(uint32_u *)&local_b0[4] = v25;
        if (v27 != NULL || (int32_t)v25 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v27, (uint32_t)(v25 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
            v27 = v26;
            v25 = v28;
        } else {
            v27 = NULL;
        }
    }
    v26->f0x4_32 = 4;
    *(uint32_u *)local_b0 = 3;
    if ((int32_t)v25 <= 2) {
        v25 = sub_1402d7bd0(3, v28, 4);
        v28 = v25;
        *(uint32_u *)&local_b0[4] = v25;
        if (v27 != NULL || (int32_t)v25 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v27, (uint32_t)(v25 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
            v27 = v26;
            v25 = v28;
        } else {
            v27 = NULL;
        }
    }
    v26->f0x8_32 = 3;
    *(uint32_u *)local_b0 = 4;
    if ((int32_t)v25 <= 3) {
        v29 = sub_1402d7bd0(4, v28, 4);
        v28 = v29;
        *(uint32_u *)&local_b0[4] = v29;
        if (v27 != NULL || (int32_t)v29 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v27, (uint32_t)(v29 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
            v27 = v26;
        } else {
            v27 = NULL;
        }
    }
    v26->f0xc_32 = 0;
    *(uint32_u *)local_b0 = 5;
    if ((int32_t)v28 <= 4) {
        v30 = sub_1402d7bd0(5, v28, 4);
        v28 = v30;
        *(uint32_u *)&local_b0[4] = v30;
        if (v27 != NULL || (int32_t)v30 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v27, (uint32_t)(v30 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
            v27 = v26;
        } else {
            v27 = NULL;
        }
    }
    v26->f0x10_32 = 1;
    *(uint32_u *)local_b0 = 6;
    if ((int32_t)v28 <= 5) {
        v31 = sub_1402d7bd0(6, v28, 4);
        v28 = v31;
        *(uint32_u *)&local_b0[4] = v31;
        if (v27 != NULL || (int32_t)v31 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v27, (uint32_t)(v31 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x14_32 = 4;
    *(uint32_u *)local_b0 = 7;
    if ((int32_t)v28 <= 6) {
        v32 = sub_1402d7bd0(7, v28, 4);
        v28 = v32;
        *(uint32_u *)&local_b0[4] = v32;
        if (v26 != NULL || (int32_t)v32 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v32 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x18_32 = 1;
    *(uint32_u *)local_b0 = 8;
    if ((int32_t)v28 <= 7) {
        v33 = sub_1402d7bd0(8, v28, 4);
        v28 = v33;
        *(uint32_u *)&local_b0[4] = v33;
        if (v26 != NULL || (int32_t)v33 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v33 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x1c_32 = 5;
    *(uint32_u *)local_b0 = 9;
    if ((int32_t)v28 <= 8) {
        v34 = sub_1402d7bd0(9, v28, 4);
        v28 = v34;
        *(uint32_u *)&local_b0[4] = v34;
        if (v26 != NULL || (int32_t)v34 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v34 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x20_32 = 4;
    *(uint32_u *)local_b0 = 10;
    if ((int32_t)v28 <= 9) {
        v35 = sub_1402d7bd0(10, v28, 4);
        v28 = v35;
        *(uint32_u *)&local_b0[4] = v35;
        if (v26 != NULL || (int32_t)v35 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v35 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x24_32 = 1;
    *(uint32_u *)local_b0 = 11;
    if ((int32_t)v28 <= 10) {
        v36 = sub_1402d7bd0(11, v28, 4);
        v28 = v36;
        *(uint32_u *)&local_b0[4] = v36;
        if (v26 != NULL || (int32_t)v36 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v36 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x28_32 = 2;
    *(uint32_u *)local_b0 = 12;
    if ((int32_t)v28 <= 11) {
        v37 = sub_1402d7bd0(12, v28, 4);
        v28 = v37;
        *(uint32_u *)&local_b0[4] = v37;
        if (v26 != NULL || (int32_t)v37 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v37 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x2c_32 = 5;
    *(uint32_u *)local_b0 = 13;
    if ((int32_t)v28 <= 12) {
        v38 = sub_1402d7bd0(13, v28, 4);
        v28 = v38;
        *(uint32_u *)&local_b0[4] = v38;
        if (v26 != NULL || (int32_t)v38 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v38 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x30_32 = 2;
    *(uint32_u *)local_b0 = 14;
    if ((int32_t)v28 <= 13) {
        v39 = sub_1402d7bd0(14, v28, 4);
        v28 = v39;
        *(uint32_u *)&local_b0[4] = v39;
        if (v26 != NULL || (int32_t)v39 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v39 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x34_32 = 3;
    *(uint32_u *)local_b0 = 15;
    if ((int32_t)v28 <= 14) {
        v40 = sub_1402d7bd0(15, v28, 4);
        v28 = v40;
        *(uint32_u *)&local_b0[4] = v40;
        if (v26 != NULL || (int32_t)v40 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v40 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x38_32 = 5;
    *(uint32_u *)local_b0 = 16;
    if ((int32_t)v28 <= 15) {
        v41 = sub_1402d7bd0(16, v28, 4);
        v28 = v41;
        *(uint32_u *)&local_b0[4] = v41;
        if (v26 != NULL || (int32_t)v41 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v41 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x3c_32 = 2;
    *(uint32_u *)local_b0 = 17;
    if ((int32_t)v28 <= 16) {
        v42 = sub_1402d7bd0(17, v28, 4);
        v28 = v42;
        *(uint32_u *)&local_b0[4] = v42;
        if (v26 != NULL || (int32_t)v42 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v42 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x40_32 = 0;
    *(uint32_u *)local_b0 = 18;
    if ((int32_t)v28 <= 17) {
        v43 = sub_1402d7bd0(18, v28, 4);
        v28 = v43;
        *(uint32_u *)&local_b0[4] = v43;
        if (v26 != NULL || (int32_t)v43 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v43 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x44_32 = 3;
    *(uint32_u *)local_b0 = 19;
    if ((int32_t)v28 <= 18) {
        v44 = sub_1402d7bd0(19, v28, 4);
        v28 = v44;
        *(uint32_u *)&local_b0[4] = v44;
        if (v26 != NULL || (int32_t)v44 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v44 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x48_32 = 0;
    *(uint32_u *)local_b0 = 20;
    if ((int32_t)v28 <= 19) {
        v45 = sub_1402d7bd0(20, v28, 4);
        v28 = v45;
        *(uint32_u *)&local_b0[4] = v45;
        if (v26 != NULL || (int32_t)v45 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v45 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x4c_32 = 2;
    *(uint32_u *)local_b0 = 21;
    if ((int32_t)v28 <= 20) {
        v46 = sub_1402d7bd0(21, v28, 4);
        v28 = v46;
        *(uint32_u *)&local_b0[4] = v46;
        if (v26 != NULL || (int32_t)v46 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v46 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x50_32 = 1;
    *(uint32_u *)local_b0 = 22;
    if ((int32_t)v28 <= 21) {
        v47 = sub_1402d7bd0(22, v28, 4);
        v28 = v47;
        *(uint32_u *)&local_b0[4] = v47;
        if (v26 != NULL || (int32_t)v47 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v47 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x54_32 = 5;
    *(uint32_u *)local_b0 = 23;
    if ((int32_t)v28 <= 22) {
        v48 = sub_1402d7bd0(23, v28, 4);
        v28 = v48;
        *(uint32_u *)&local_b0[4] = v48;
        if (v26 != NULL || (int32_t)v48 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v48 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x58_32 = 3;
    *(uint32_u *)local_b0 = 24;
    if ((int32_t)v28 <= 23) {
        v49 = sub_1402d7bd0(24, v28, 4);
        *(uint32_u *)&local_b0[4] = v49;
        if (v26 != NULL || (int32_t)v49 >= 1) {
            v26 = (struct s_14080f280_33 *)sub_140324c10(v26, (uint32_t)(v49 << 2), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v26->f0x5c_32 = 4;
    local_88 = (uint64_t)v3;
    local_98 = 6;
    local_90 = 12;
    local_94 = 8;
    local_80 = (uint64_t)v26;
    local_8c = 12;
    local_78 = 0;
    v50 = *(ptr_u *)&g_1424fff10;
    a1->f0x48_64 = VCALL(v50, 15)(v50, &local_98) /* likely */;
    if (v26 != NULL) {
        sub_140324820(v26) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
