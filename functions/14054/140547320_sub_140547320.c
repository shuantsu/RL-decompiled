/* sub_140547320 @ 0x140547320
 * 1593 bytes, 59 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4cf0, unwind sub_1419c4d00, unwind sub_1419c4d10, unwind sub_1419c4d30
 * calls:
 *   0x1405473fb sub_140324c10
 *   0x14054741b memcpy (import)
 *   0x14054744d sub_1402ed320
 *   0x140547473 sub_1402ed320
 *   0x140547499 sub_1402ed320
 *   0x1405474a7 sub_14039caf0
 *   0x1405474b6 sub_1403a4e40
 *   0x1405474e8 sub_1402edc70
 *   0x1405474fc sub_14039caf0
 *   0x14054750e sub_140397a90
 *   0x14054751b sub_14039caf0
 *   0x14054752d sub_140397a90
 *   0x14054753f sub_14039caf0
 *   0x140547552 sub_140396ec0
 *   0x1405475a7 sub_1402edc70
 *   0x1405475d0 sub_1402edc70
 *   0x1405475f3 sub_1402edc70
 *   0x140547619 sub_1402ed320
 *   0x14054763f sub_1402ed320
 *   0x140547654 GetCurrentProcessId (import)
 *   0x14054765d sub_1403e52e0
 *   0x140547673 wcslen (import)
 *   0x14054769d sub_140324c10
 *   0x1405476b9 memcpy (import)
 *   0x1405476ce sub_1402d40b0
 *   0x1405476d6 sub_14039f4d0
 *   0x1405476ec wcslen (import)
 *   0x140547716 sub_140324c10
 *   0x140547732 memcpy (import)
 *   0x140547743 sub_1402d4220
 *   0x140547769 sub_1402d2f70
 *   0x140547784 sub_1402d7bd0
 *   0x1405477a2 sub_140324c10
 *   0x1405477d9 sub_1403a21c0
 *   0x1405477ea sub_1402d4220
 *   0x14054780e sub_1402d2f70
 *   0x140547829 sub_1402d7bd0
 *   0x140547847 sub_140324c10
 *   0x140547893 sub_140324820
 *   0x1405478ad sub_140324820
 *   0x1405478c2 sub_140324820
 *   0x1405478d8 sub_140324820
 *   0x1405478ed sub_140324820
 *   0x140547900 sub_140324820
 *   0x140547911 sub_140324820
 *   0x140547924 sub_140324820
 *   0x140547935 sub_140324820
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bed530 u"..\\Win64\\UE3ShaderCompileWorker.exe"
 *   0x141bed580 u"bAllowMultiThreadedShaderCompile"
 *   0x141bed5c8 u"DevOptions.Shaders"
 *   0x141bed5f0 u"bAllowDistributedShaderCompile"
 *   0x141bed630 u"DevOptions.Shaders"
 *   0x141bed660 u"bAllowDistributedShaderCompileForBuildPCS"
 *   0x141bed6b8 u"DevOptions.Shaders"
 *   0x141bed6e0 u"PrecompileShaders"
 *   0x141bed710 u"NumUnusedShaderCompilingThreads"
 *   0x141bed750 u"DevOptions.Shaders"
 *   0x141bed778 u"USEALLCORES"
 *   0x141bed790 u"MTCHILD"
 *   0x141bed7a0 u"Processes="
 *   0x141bed7b8 u"ThreadedShaderCompileThreshold"
 *   0x141bed7f8 u"DevOptions.Shaders"
 *   0x141bed820 u"MaxShaderJobBatchSize"
 *   (8 more)
 * globals:
 *   0x1422b14fc g_1422b14fc read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e4c g_1423b8e4c read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f6824 g_1424f6824 write 4
 * interface:
 *   signature: i64@rax sub_140547320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140547320_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint64_t f0x9c_64;
            uint64_t f0xa4_64;
            uint64_t f0xac_64;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint32_t f0x64_32;
            uint8_t _pad1_0x68[24];
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[60];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547320_0) == 232, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d40b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140547320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547320_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140547320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547320_33) == 12, "");

// 0x140547320 sub_140547320 (1593 bytes)
// likely: the result (heuristic)
struct s_140547320_0 *sub_140547320(struct s_140547320_0 *a1)
{
    uint64_t v1, v7, v8, v9, v12, v13, v14, v21, v28, v29, v32, v33, v34, v35, v36, v37;
    int32_t v2, v16, v18, v19, v23, v25, v26;
    uint32_t v3, v4, v5, v17, v24, v30, v31;
    void *v6, *v11, *v20, *v27;
    struct s_1402d40b0_1 *v10;
    struct s_140547320_32 *v15;
    struct s_140547320_33 *v22;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 4;
    a1->f0x6c_64 = 30;
    a1->f0x74_32 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x9c_64 = 0;
    a1->f0xa4_64 = 0;
    a1->f0xac_64 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    *(ptr_u *)shadow_2 = (void *)a1 + 208;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 36;
    a1->f0xdc_32 = 36;
    v1 = sub_140324c10(0, 72, 8) /* likely */;
    a1->f0xd0_64 = v1;
    v2 = a1->f0xd8_32;
    if (v2 != 0) {
        memcpy(v1, u"..\\Win64\\UE3ShaderCompileWorker.exe", (int64_t)v2 << 1) /* likely */;
    }
    a1->f0xe0_64 = 0;
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"bAllowMultiThreadedShaderCompile", (void *)a1 + 124, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"bAllowDistributedShaderCompile", (void *)a1 + 128, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"bAllowDistributedShaderCompileForBuildPCS", (void *)a1 + 132, &g_1423b9700);
    if (a1->f0x84_32 != 0) {
        if (sub_1403a4e40(sub_14039caf0(), u"PrecompileShaders") != 0) {
            a1->f0x80_32 = 1;
        }
    }
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"NumUnusedShaderCompilingThreads", &shadow_1, &g_1423b9700);
    a1->f0x64_32 = shadow_1;
    if (*(uint32_u *)&g_1423b8e4c != 0) {
        a1->f0x64_32 = 0;
    } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"USEALLCORES", 0) != 0) {
        a1->f0x64_32 = 0;
    }
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"MTCHILD", 0) != 0) {
        *(uint32_u *)shadow_2 = *(uint32_u *)&g_1422b14fc;
        if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"Processes=", shadow_2) != 0) {
            v3 = *(uint32_u *)&g_1422b14fc - *(uint32_u *)shadow_2;
            a1->f0x64_32 = a1->f0x64_32 >= v3 ? a1->f0x64_32 : v3;
        }
        v4 = a1->f0x64_32;
        v5 = *(uint32_u *)&g_1422b14fc - 2;
        a1->f0x64_32 = v5 >= v4 ? v5 : v4;
        a1->f0x80_32 = 0;
    }
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"ThreadedShaderCompileThreshold", &shadow_1, &g_1423b9700);
    a1->f0x68_32 = shadow_1;
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"MaxShaderJobBatchSize", (void *)a1 + 108, &g_1423b9700);
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"PrecompileShadersJobThreshold", (void *)a1 + 116, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"bDumpShaderPDBs", (void *)a1 + 148, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"DevOptions.Shaders", u"bPromptToRetryFailedShaderCompiles", (void *)a1 + 152, &g_1423b9700);
    *(uint32_u *)&g_1424f6824 = a1->f0x98_32;
    a1->f0x78_32 = 0;
    a1->f0x78_32 = (uint32_t)GetCurrentProcessId() /* likely */;
    v6 = (void *)sub_1403e52e0();
    if (v6 == NULL || *(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    local_b8 = 0;
    local_b0 = v7;
    local_ac = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_b8 = v8;
        v9 = v8;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    v10 = (struct s_1402d40b0_1 *)sub_1402d40b0(&local_b8, &local_68, u"WorkingDirectory\\");
    v11 = (void *)sub_14039f4d0();
    if (v11 == NULL || *(uint16_u *)v11 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
    }
    local_a8 = 0;
    local_a0 = v12;
    local_9c = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_a8 = v13;
        v14 = v13;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    v15 = (struct s_140547320_32 *)sub_1402d4220(v10, &local_78, &local_a8);
    v16 = v15->f0x8_32;
    v17 = (int32_t)-(int32_t)(v16 != 0) + 2;
    sub_1402d2f70(&local_d8, v15, v17);
    v18 = local_d0 + v17;
    local_d0 = v18;
    v19 = local_cc;
    if (v18 <= v19) {
        v20 = (void *)local_d8;
    } else {
        v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
        local_cc = v21;
        v20 = (void *)local_d8;
        if (v20 != NULL || (int32_t)v21 >= 1) {
            v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
            local_d8 = (uint64_t)v20;
        }
    }
    *(uint32_u *)(v20 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1)) = 92;
    local_58 = local_d8;
    local_50 = local_d0;
    local_4c = local_cc;
    v22 = (struct s_140547320_33 *)sub_1402d4220(&local_58, &local_98, sub_1403a21c0(&local_88, a1->f0x78_32));
    v23 = v22->f0x8_32;
    v24 = (int32_t)-(int32_t)(v23 != 0) + 2;
    sub_1402d2f70(&local_c8, v22, v24);
    v25 = local_c0 + v24;
    local_c0 = v25;
    v26 = local_bc;
    if (v25 <= v26) {
        v27 = (void *)local_c8;
    } else {
        v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
        local_bc = v28;
        v27 = (void *)local_c8;
        if (v27 != NULL || (int32_t)v28 >= 1) {
            v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
            local_c8 = (uint64_t)v27;
        }
    }
    *(uint32_u *)(v27 + ((int64_t)(v23 == 0 ? v23 : v23 - 1) << 1)) = 92;
    v29 = local_c8;
    local_48 = v29;
    v30 = local_c0;
    local_40 = v30;
    v31 = local_bc;
    local_3c = v31;
    if ((void *)&a1->f0xc0_64 != &local_48) {
        v32 = a1->f0xc0_64;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
        a1->f0xc0_64 = v29;
        a1->f0xc8_32 = v30;
        a1->f0xcc_32 = v31;
        v29 = 0;
    }
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    local_90 = 0;
    v33 = local_98;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_98 = 0;
    }
    local_80 = 0;
    v34 = local_88;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_88 = 0;
    }
    v35 = local_d8;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    local_70 = 0;
    v36 = local_78;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_78 = 0;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    local_60 = 0;
    v37 = local_68;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
        local_68 = 0;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a1;
}
