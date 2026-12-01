/* sub_140dc9270 @ 0x140dc9270
 * 1575 bytes, 83 blocks, 440 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5b80
 * calls:
 *   0x140dc92a1 sub_14038f5c0
 *   0x140dc92c8 sub_140312940
 *   0x140dc9306 sub_140324c10
 *   0x140dc9323 memcpy (import)
 *   0x140dc9336 sub_140324820
 *   0x140dc9352 sub_140dc4d10
 *   0x140dc9363 sub_14038f5c0
 *   0x140dc9383 sub_140312940
 *   0x140dc93c0 sub_140324c10
 *   0x140dc93dd memcpy (import)
 *   0x140dc93f4 sub_140324820
 *   0x140dc940f sub_140dc4d10
 *   0x140dc9420 sub_14038f5c0
 *   0x140dc9440 sub_140312940
 *   0x140dc947d sub_140324c10
 *   0x140dc949a memcpy (import)
 *   0x140dc94b1 sub_140324820
 *   0x140dc94cc sub_140dc4d10
 *   0x140dc94dd sub_14038f5c0
 *   0x140dc94fd sub_140312940
 *   0x140dc953a sub_140324c10
 *   0x140dc9557 memcpy (import)
 *   0x140dc956e sub_140324820
 *   0x140dc9589 sub_140dc4d10
 *   0x140dc959a sub_14038f5c0
 *   0x140dc95ba sub_140312940
 *   0x140dc95f7 sub_140324c10
 *   0x140dc9614 memcpy (import)
 *   0x140dc962b sub_140324820
 *   0x140dc9646 sub_140dc4d10
 *   0x140dc9657 sub_14038f5c0
 *   0x140dc9677 sub_140312940
 *   0x140dc96b4 sub_140324c10
 *   0x140dc96d1 memcpy (import)
 *   0x140dc96e8 sub_140324820
 *   0x140dc9703 sub_140dc4d10
 *   0x140dc9714 sub_14038f5c0
 *   0x140dc9734 sub_140312940
 *   0x140dc9771 sub_140324c10
 *   0x140dc978e memcpy (import)
 *   0x140dc97a5 sub_140324820
 *   0x140dc97c0 sub_140dc4d10
 *   0x140dc97d1 sub_14038f5c0
 *   0x140dc97f1 sub_140312940
 *   0x140dc982c sub_140324c10
 *   0x140dc9849 memcpy (import)
 *   0x140dc9860 sub_140324820
 *   0x140dc987b sub_140dc4d10
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42c40 "SELECT Caption, CSDVersion, BuildNumber FROM Win32_Operating..."
 *   0x141e42d00 "SELECT Caption FROM Win32_SoundDevice"
 *   0x141e42d70 "SELECT Description FROM Win32_NetworkAdapter WHERE NetEnable..."
 *   0x141e42e10 "SELECT Caption, Size, FreeSpace FROM Win32_LogicalDisk WHERE..."
 *   0x141e42ee0 "SELECT Capacity FROM Win32_PhysicalMemory"
 *   0x141e42f60 "SELECT Name, Caption, NumberOfCores, NumberOfLogicalProcesso..."
 *   0x141e43088 "SELECT Caption, DriverVersion FROM Win32_VideoController"
 *   0x141e43140 "SELECT CPUScore, D3DScore, DiskScore, GraphicsScore, MemoryS..."
 * globals:
 *   0x141e42b88 g_141e42b88 stored
 *   0x141e42c20 g_141e42c20 stored
 *   0x141e42ce8 g_141e42ce8 stored
 *   0x141e42d50 g_141e42d50 stored
 *   0x141e42df8 g_141e42df8 stored
 *   0x141e42ec8 g_141e42ec8 stored
 *   0x141e42f48 g_141e42f48 stored
 *   0x141e43070 g_141e43070 stored
 *   0x141e43120 g_141e43120 stored
 * interface:
 *   signature: void sub_140dc9270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc9270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140dc4d10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9270_0) == 232, "");

struct s_140dc4d10_0; /* likely: accessed elsewhere (types.h) */

struct class_141e42c20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e43120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e42f48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e42ec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e43070; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e42d50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e42df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

struct class_141e42ce8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

// 0x140dc9270 sub_140dc9270 (1575 bytes)
// likely: that there is no result (heuristic)
void sub_140dc9270(struct s_140dc9270_0 *a1)
{
    struct s_140dc4d10_0 *v1, *v8, *v15, *v22, *v29, *v36, *v43, *v50;
    struct class_141e42c20 *v2;
    int32_t v3, v6, v10, v13, v17, v20, v24, v27, v31, v34, v38, v41, v45, v48, v52, v55;
    uint64_t v4, v5, v7, v11, v12, v14, v18, v19, v21, v25, v26, v28, v32, v33, v35, v39, v40, v42, v46,
        v47, v49, v53, v54, v56;
    struct class_141e43120 *v9;
    struct class_141e42f48 *v16;
    struct class_141e42ec8 *v23;
    struct class_141e43070 *v30;
    struct class_141e42d50 *v37;
    struct class_141e42df8 *v44;
    struct class_141e42ce8 *v51;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_141e42c20 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_140312940(&local_38, "SELECT Caption, CSDVersion, BuildNumber FROM Win32_OperatingSystem");
        v2->vt = (void *)&g_141e42b88;
        v2->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v2->f0x10_64;
        v2->f0x10_64 = 0;
        v3 = *(uint32_u *)local_30;
        v2->f0x18_32 = v3;
        v2->f0x1c_32 = v3;
        v4 = v2->f0x10_64;
        if (v4 != 0 || v3 >= 1) {
            v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
            v2->f0x10_64 = v5;
        } else {
            v5 = 0;
        }
        v6 = v2->f0x18_32;
        if (v6 != 0) {
            memcpy(v5, local_38, (int64_t)v6 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v7 = local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v2->vt = (void *)&g_141e42c20;
    }
    sub_140dc4d10(v1, v2);
    v8 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v9 = (struct class_141e43120 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v9;
    if (v9 != NULL) {
        sub_140312940(&local_38, "SELECT CPUScore, D3DScore, DiskScore, GraphicsScore, MemoryScore, WinSPRLevel FROM Win32_WinSAT");
        v9->vt = (void *)&g_141e42b88;
        v9->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v9->f0x10_64;
        v9->f0x10_64 = 0;
        v10 = *(uint32_u *)local_30;
        v9->f0x18_32 = v10;
        v9->f0x1c_32 = v10;
        v11 = v9->f0x10_64;
        if (v11 != 0 || v10 >= 1) {
            v12 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
            v9->f0x10_64 = v12;
        } else {
            v12 = 0;
        }
        v13 = v9->f0x18_32;
        if (v13 != 0) {
            memcpy(v12, local_38, (int64_t)v13 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v9->vt = (void *)&g_141e43120;
    }
    sub_140dc4d10(v8, v9);
    v15 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v16 = (struct class_141e42f48 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v16;
    if (v16 != NULL) {
        sub_140312940(&local_38, "SELECT Name, Caption, NumberOfCores, NumberOfLogicalProcessors FROM Win32_Processor");
        v16->vt = (void *)&g_141e42b88;
        v16->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v16->f0x10_64;
        v16->f0x10_64 = 0;
        v17 = *(uint32_u *)local_30;
        v16->f0x18_32 = v17;
        v16->f0x1c_32 = v17;
        v18 = v16->f0x10_64;
        if (v18 != 0 || v17 >= 1) {
            v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            v16->f0x10_64 = v19;
        } else {
            v19 = 0;
        }
        v20 = v16->f0x18_32;
        if (v20 != 0) {
            memcpy(v19, local_38, (int64_t)v20 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        v16->vt = (void *)&g_141e42f48;
    }
    sub_140dc4d10(v15, v16);
    v22 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v23 = (struct class_141e42ec8 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v23;
    if (v23 != NULL) {
        sub_140312940(&local_38, "SELECT Capacity FROM Win32_PhysicalMemory");
        v23->vt = (void *)&g_141e42b88;
        v23->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v23->f0x10_64;
        v23->f0x10_64 = 0;
        v24 = *(uint32_u *)local_30;
        v23->f0x18_32 = v24;
        v23->f0x1c_32 = v24;
        v25 = v23->f0x10_64;
        if (v25 != 0 || v24 >= 1) {
            v26 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
            v23->f0x10_64 = v26;
        } else {
            v26 = 0;
        }
        v27 = v23->f0x18_32;
        if (v27 != 0) {
            memcpy(v26, local_38, (int64_t)v27 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v28 = local_38;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        v23->vt = (void *)&g_141e42ec8;
    }
    sub_140dc4d10(v22, v23);
    v29 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v30 = (struct class_141e43070 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v30;
    if (v30 != NULL) {
        sub_140312940(&local_38, "SELECT Caption, DriverVersion FROM Win32_VideoController");
        v30->vt = (void *)&g_141e42b88;
        v30->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v30->f0x10_64;
        v30->f0x10_64 = 0;
        v31 = *(uint32_u *)local_30;
        v30->f0x18_32 = v31;
        v30->f0x1c_32 = v31;
        v32 = v30->f0x10_64;
        if (v32 != 0 || v31 >= 1) {
            v33 = sub_140324c10(v32, (uint32_t)(v31 << 1), 8) /* likely */;
            v30->f0x10_64 = v33;
        } else {
            v33 = 0;
        }
        v34 = v30->f0x18_32;
        if (v34 != 0) {
            memcpy(v33, local_38, (int64_t)v34 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v35 = local_38;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
        v30->vt = (void *)&g_141e43070;
    }
    sub_140dc4d10(v29, v30);
    v36 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v37 = (struct class_141e42d50 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v37;
    if (v37 != NULL) {
        sub_140312940(&local_38, "SELECT Description FROM Win32_NetworkAdapter WHERE NetEnabled=True");
        v37->vt = (void *)&g_141e42b88;
        v37->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v37->f0x10_64;
        v37->f0x10_64 = 0;
        v38 = *(uint32_u *)local_30;
        v37->f0x18_32 = v38;
        v37->f0x1c_32 = v38;
        v39 = v37->f0x10_64;
        if (v39 != 0 || v38 >= 1) {
            v40 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
            v37->f0x10_64 = v40;
        } else {
            v40 = 0;
        }
        v41 = v37->f0x18_32;
        if (v41 != 0) {
            memcpy(v40, local_38, (int64_t)v41 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v42 = local_38;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
        v37->vt = (void *)&g_141e42d50;
    }
    sub_140dc4d10(v36, v37);
    v43 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v44 = (struct class_141e42df8 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v44;
    if (v44 != NULL) {
        sub_140312940(&local_38, "SELECT Caption, Size, FreeSpace FROM Win32_LogicalDisk WHERE MediaType = 12");
        v44->vt = (void *)&g_141e42b88;
        v44->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v44->f0x10_64;
        v44->f0x10_64 = 0;
        v45 = *(uint32_u *)local_30;
        v44->f0x18_32 = v45;
        v44->f0x1c_32 = v45;
        v46 = v44->f0x10_64;
        if (v46 != 0 || v45 >= 1) {
            v47 = sub_140324c10(v46, (uint32_t)(v45 << 1), 8) /* likely */;
            v44->f0x10_64 = v47;
        } else {
            v47 = 0;
        }
        v48 = v44->f0x18_32;
        if (v48 != 0) {
            memcpy(v47, local_38, (int64_t)v48 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v49 = local_38;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        v44->vt = (void *)&g_141e42df8;
    }
    sub_140dc4d10(v43, v44);
    v50 = (struct s_140dc4d10_0 *)a1->f0xe0_64;
    v51 = (struct class_141e42ce8 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v51;
    if (v51 != NULL) {
        sub_140312940(&local_38, "SELECT Caption FROM Win32_SoundDevice");
        v51->vt = (void *)&g_141e42b88;
        v51->f0x8_64 = (uint64_t)a1;
        shadow_1 = (uint64_t)&v51->f0x10_64;
        v51->f0x10_64 = 0;
        v52 = *(uint32_u *)local_30;
        v51->f0x18_32 = v52;
        v51->f0x1c_32 = v52;
        v53 = v51->f0x10_64;
        if (v53 != 0 || v52 >= 1) {
            v54 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
            v51->f0x10_64 = v54;
        } else {
            v54 = 0;
        }
        v55 = v51->f0x18_32;
        if (v55 != 0) {
            memcpy(v54, local_38, (int64_t)v55 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v56 = local_38;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
        }
        v51->vt = (void *)&g_141e42ce8;
    }
    sub_140dc4d10(v50, v51);
    return;
}
