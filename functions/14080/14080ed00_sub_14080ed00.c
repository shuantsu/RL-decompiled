/* sub_14080ed00 @ 0x14080ed00
 * 1403 bytes, 54 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080ed4f sub_1402d7bd0
 *   0x14080ed6a sub_140324c10
 *   0x14080ee4d sub_1402d7bd0
 *   0x14080ee6d sub_140324c10
 *   0x14080ee9d sub_1402d7bd0
 *   0x14080eec3 sub_140324c10
 *   0x14080eef7 sub_1402d7bd0
 *   0x14080ef1d sub_140324c10
 *   0x14080ef4f sub_1402d7bd0
 *   0x14080ef75 sub_140324c10
 *   0x14080efa4 sub_1402d7bd0
 *   0x14080efca sub_140324c10
 *   0x14080eff9 sub_1402d7bd0
 *   0x14080f01c sub_140324c10
 *   0x14080f048 sub_1402d7bd0
 *   0x14080f06b sub_140324c10
 *   0x14080f094 sub_1402d7bd0
 *   0x14080f0b7 sub_140324c10
 *   0x14080f0e3 sub_1402d7bd0
 *   0x14080f106 sub_140324c10
 *   0x14080f132 sub_1402d7bd0
 *   0x14080f155 sub_140324c10
 *   0x14080f181 sub_1402d7bd0
 *   0x14080f1a4 sub_140324c10
 *   0x14080f1d0 sub_1402d7bd0
 *   0x14080f1f1 sub_140324c10
 *   0x14080f23a (indirect)
 *   0x14080f249 sub_140324820
 *   0x14080f257 sub_140324820
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: void sub_14080ed00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080ed00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ed00_0) == 140, "");

struct s_14080ed00_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ed00_32) == 48, "");

struct s_14080ed00_33 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ed00_33) == 48, "");

// 0x14080ed00 sub_14080ed00 (1403 bytes)
// likely: that there is no result (heuristic)
void sub_14080ed00(struct s_14080ed00_0 *a1)
{
    uint64_t v1, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_14080ed00_32 *v2, *v3;
    float v4, v5, v6, v7, v8, v9, v10;
    int64_t v12;
    struct s_14080ed00_33 *v13, *v14;
    uint32_t v15;
    void *v25;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    if (*(uint64_u *)&g_1424fff10 == 0) {
        return;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 4;
    v1 = sub_1402d7bd0(4, 0, 12);
    *(uint32_u *)&local_60[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_14080ed00_32 *)sub_140324c10(0, (uint32_t)(v1 * 3) << 2, 8) /* likely */;
        local_68 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = a1->f0x88_f32 * 0.5f * 0.5773f;
    v2->f0x0_f32 = v4;
    v2->f0x4_f32 = v4;
    v2->f0x8_f32 = v4;
    v5 = a1->f0x88_f32 * 0.5f;
    v6 = v5 * -1.0f * 0.5773f;
    v3->f0xc_f32 = v6;
    v3->f0x10_f32 = v6;
    v3->f0x14_f32 = v5 * 0.5773f;
    v7 = a1->f0x88_f32 * 0.5f;
    v8 = v7 * -1.0f * 0.5773f;
    v3->f0x18_f32 = v8;
    v3->f0x1c_f32 = v7 * 0.5773f;
    v3->f0x20_f32 = v8;
    v9 = a1->f0x88_f32 * 0.5f;
    v10 = v9 * -1.0f * 0.5773f;
    v3->f0x24_f32 = v9 * 0.5773f;
    v3->f0x28_f32 = v10;
    v3->f0x2c_f32 = v10;
    local_78 = 0;
    *(uint64_u *)local_70 = 1;
    v11 = sub_1402d7bd0(1, 0, 4);
    v12 = (uint32_t)v11;
    *(uint32_u *)&local_70[4] = v11;
    if ((int32_t)v11 < 1) {
        v13 = NULL;
        v14 = NULL;
    } else {
        v13 = (struct s_14080ed00_33 *)sub_140324c10(0, (uint32_t)(v11 << 2), 8) /* likely */;
        local_78 = (uint64_t)v13;
        v14 = v13;
    }
    v13->f0x0_32 = 0;
    *(uint32_u *)local_70 = 2;
    if ((int32_t)v11 > 1) {
        v15 = v12;
    } else {
        v12 = sub_1402d7bd0(2, (uint32_t)v11, 4);
        v15 = v12;
        *(uint32_u *)&local_70[4] = v12;
        if (v14 != NULL || (int32_t)v12 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v14, (uint32_t)(v12 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
            v14 = v13;
            v12 = v15;
        } else {
            v14 = NULL;
        }
    }
    v13->f0x4_32 = 2;
    *(uint32_u *)local_70 = 3;
    if ((int32_t)v12 <= 2) {
        v12 = sub_1402d7bd0(3, v15, 4);
        v15 = v12;
        *(uint32_u *)&local_70[4] = v12;
        if (v14 != NULL || (int32_t)v12 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v14, (uint32_t)(v12 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
            v14 = v13;
            v12 = v15;
        } else {
            v14 = NULL;
        }
    }
    v13->f0x8_32 = 1;
    *(uint32_u *)local_70 = 4;
    if ((int32_t)v12 <= 3) {
        v16 = sub_1402d7bd0(4, v15, 4);
        v15 = v16;
        *(uint32_u *)&local_70[4] = v16;
        if (v14 != NULL || (int32_t)v16 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v14, (uint32_t)(v16 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
            v14 = v13;
        } else {
            v14 = NULL;
        }
    }
    v13->f0xc_32 = 0;
    *(uint32_u *)local_70 = 5;
    if ((int32_t)v15 <= 4) {
        v17 = sub_1402d7bd0(5, v15, 4);
        v15 = v17;
        *(uint32_u *)&local_70[4] = v17;
        if (v14 != NULL || (int32_t)v17 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v14, (uint32_t)(v17 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
            v14 = v13;
        } else {
            v14 = NULL;
        }
    }
    v13->f0x10_32 = 1;
    *(uint32_u *)local_70 = 6;
    if ((int32_t)v15 <= 5) {
        v18 = sub_1402d7bd0(6, v15, 4);
        v15 = v18;
        *(uint32_u *)&local_70[4] = v18;
        if (v14 != NULL || (int32_t)v18 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v14, (uint32_t)(v18 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x14_32 = 3;
    *(uint32_u *)local_70 = 7;
    if ((int32_t)v15 <= 6) {
        v19 = sub_1402d7bd0(7, v15, 4);
        v15 = v19;
        *(uint32_u *)&local_70[4] = v19;
        if (v13 != NULL || (int32_t)v19 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v19 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x18_32 = 0;
    *(uint32_u *)local_70 = 8;
    if ((int32_t)v15 <= 7) {
        v20 = sub_1402d7bd0(8, v15, 4);
        v15 = v20;
        *(uint32_u *)&local_70[4] = v20;
        if (v13 != NULL || (int32_t)v20 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v20 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x1c_32 = 3;
    *(uint32_u *)local_70 = 9;
    if ((int32_t)v15 <= 8) {
        v21 = sub_1402d7bd0(9, v15, 4);
        v15 = v21;
        *(uint32_u *)&local_70[4] = v21;
        if (v13 != NULL || (int32_t)v21 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v21 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x20_32 = 2;
    *(uint32_u *)local_70 = 10;
    if ((int32_t)v15 <= 9) {
        v22 = sub_1402d7bd0(10, v15, 4);
        v15 = v22;
        *(uint32_u *)&local_70[4] = v22;
        if (v13 != NULL || (int32_t)v22 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v22 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x24_32 = 1;
    *(uint32_u *)local_70 = 11;
    if ((int32_t)v15 <= 10) {
        v23 = sub_1402d7bd0(11, v15, 4);
        v15 = v23;
        *(uint32_u *)&local_70[4] = v23;
        if (v13 != NULL || (int32_t)v23 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v23 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x28_32 = 2;
    *(uint32_u *)local_70 = 12;
    if ((int32_t)v15 <= 11) {
        v24 = sub_1402d7bd0(12, v15, 4);
        *(uint32_u *)&local_70[4] = v24;
        if (v13 != NULL || (int32_t)v24 >= 1) {
            v13 = (struct s_14080ed00_33 *)sub_140324c10(v13, (uint32_t)(v24 << 2), 8) /* likely */;
            local_78 = (uint64_t)v13;
        }
    }
    v13->f0x2c_32 = 3;
    local_48 = (uint64_t)v3;
    local_58 = 4;
    local_50 = 12;
    local_54 = 4;
    local_40 = (uint64_t)v13;
    local_4c = 12;
    local_38 = 0;
    v25 = *(ptr_u *)&g_1424fff10;
    a1->f0x48_64 = VCALL(v25, 15)(v25, &local_58) /* likely */;
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
