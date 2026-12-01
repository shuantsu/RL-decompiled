/* sub_1408676f0 @ 0x1408676f0
 * 1124 bytes, 61 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cec70, unwind sub_1419ceca0, unwind sub_1419cecd0
 * calls:
 *   0x140867748 sub_14094c180
 *   0x140867780 sub_140324c10
 *   0x1408677a1 memcpy (import)
 *   0x1408677d5 sub_140324c10
 *   0x1408677f6 memcpy (import)
 *   0x140867805 sub_1403c4d50
 *   0x140867820 sub_14039caf0
 *   0x14086784e sub_140324c10
 *   0x140867893 sub_140398300
 *   0x1408678ae sub_14039f4d0
 *   0x1408678c7 sub_14039caf0
 *   0x1408678da sub_140396ec0
 *   0x1408678ed sub_1403e56b0
 *   0x1408678f6 sub_1403e2d60
 *   0x1408678ff sub_14039fd60
 *   0x140867916 sub_14039fd20
 *   0x14086798c sub_140398300
 *   0x1408679b2 sub_140324820
 *   0x1408679cc sub_140324820
 *   0x1408679db sub_140324820
 *   0x1408679f2 sub_140324820
 *   0x140867a0c sub_140324820
 *   0x140867a31 wcslen (import)
 *   0x140867a5c sub_140324c10
 *   0x140867a78 memcpy (import)
 *   0x140867a93 sub_1402db570
 *   0x140867ac6 sub_140324820
 *   0x140867ade (indirect)
 *   0x140867b0c sub_1403963c0
 *   0x140867b22 (indirect)
 *   0x140867b3a sub_140324820
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cae1f8 u"%dx%d"
 *   0x141cae208 u"Windows"
 *   0x141cae220 u"EXEC BeginRun @PlatformName='%s', @MachineName='%s', @UserNa..."
 *   0x141cae410 u"Return Value"
 *   0x141cae430 u"%s %d"
 *   0x141cb3f90 u"-gABC="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b144c g_1422b144c read|write 4
 *   0x1422b5164 g_1422b5164 read 4
 *   0x1422be4f4 g_1422be4f4 read 4
 *   0x1422be4f8 g_1422be4f8 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e80 g_1423b8e80 read 8
 * interface:
 *   signature: void sub_1408676f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408676f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408676f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_0) == 60, "");

struct s_1408676f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_3) == 12, "");

struct s_1408676f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_2) == 12, "");

struct s_1408676f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_1) == 12, "");

struct s_1408676f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_32) == 12, "");

struct s_1408676f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_33) == 28, "");

struct s_1408676f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408676f0_34) == 12, "");

struct s_1402db570_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408676f0 sub_1408676f0 (1124 bytes)
// likely: that there is no result (heuristic)
void sub_1408676f0(struct s_1408676f0_0 *a1, struct s_1408676f0_1 *a2, struct s_1408676f0_2 *a3, struct s_1408676f0_3 *a4)
{
    uint64_t v1, v2, v3, v5, v8, v10, v17, v22, v23, v24, v25, v27, v28, v29, v32, v33, v35;
    struct s_1408676f0_32 *v4;
    uint32_t v6, v7, v13, v14, v16, v18, v19, v20, v21;
    int32_t v9, v11;
    struct s_1408676f0_33 *v12;
    struct s_1408676f0_34 *v15;
    void *v26, *v30, *v34;
    uint8_t v31;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    if (a4->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x0_64;
    }
    if (a3->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a3->f0x0_64;
    }
    if (a2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a2->f0x0_64;
    }
    v4 = (struct s_1408676f0_32 *)sub_14094c180(&local_88);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    if (a1 != NULL) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_d8);
            v6 = *(uint32_u *)local_d0;
            v7 = 12;
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 16;
            *(uint32_u *)&local_d0[4] = 16;
            v8 = sub_140324c10(0, 32, 8) /* likely */;
            local_d8 = v8;
            v9 = *(uint32_u *)local_d0;
            if (v9 == 0) {
                v6 = v9;
                v7 = 12;
            } else {
                memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                v6 = *(uint32_u *)local_d0;
                v7 = 12;
            }
        }
    } else {
        local_d8 = 0;
        *(uint32_u *)local_d0 = 5;
        *(uint32_u *)&local_d0[4] = 5;
        v10 = sub_140324c10(0, 10, 8) /* likely */;
        local_d8 = v10;
        v11 = *(uint32_u *)local_d0;
        if (v11 == 0) {
            v6 = v11;
            v7 = 4;
        } else {
            memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
            v6 = *(uint32_u *)local_d0;
            v7 = 4;
        }
    }
    local_78 = v6 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
    local_70 = sub_14039caf0();
    local_58 = 0;
    shadow_0 = v7 | 0x10;
    local_4c = 14;
    local_50 = 14;
    v12 = (struct s_1408676f0_33 *)sub_140324c10(0, 28, 8) /* likely */;
    local_58 = (uint64_t)v12;
    *(uint64_u *)v12 = 0x41004e00490046;
    *(uint64_u *)((void *)v12 + 8) = 0x450052005f004c;
    v12->f0x10_64 = 0x5300410045004c;
    v12->f0x18_32 = 69;
    sub_140398300(&local_a8, u"%dx%d", *(uint32_u *)&g_1422be4f4, *(uint32_u *)&g_1422be4f8) /* likely */;
    v13 = v7 | 0x30;
    shadow_0 = v13;
    local_68 = *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
    local_60 = sub_14039f4d0();
    shadow_1 = *(uint32_u *)&g_1422b5164;
    *(uint32_u *)shadow_2 = 0;
    sub_140396ec0(sub_14039caf0(), u"-gABC=", shadow_2);
    v14 = *(uint32_u *)shadow_2;
    shadow_1 = v14 != 0 ? v14 : shadow_1;
    *(uint64_u *)shadow_2 = sub_1403e56b0();
    local_c8 = sub_1403e2d60();
    if ((uint32_t)sub_14039fd60() != 67) {
        v15 = (struct s_1408676f0_34 *)sub_14039fd20(&local_98);
        v16 = v7 | 0x31;
        shadow_0 = v16;
        if (v15->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
            v18 = v16;
        } else {
            v17 = v15->f0x0_64;
            v18 = v16;
        }
    } else {
        v17 = (uint64_t)u"Windows";
        v18 = v13;
    }
    sub_140398300(&local_b8, u"EXEC BeginRun @PlatformName='%s', @MachineName='%s', @UserName='%s', @Changelist='%d', @GameName='%s', @ResolutionName='%s', @ConfigName='%s', @CmdLine='%s', @GameType='%s', @LevelName='%s', @TaskDescription='%s', @TaskParameter='%s', @Tag='%s'", v17, local_c8, *(uint64_u *)shadow_2, shadow_1, local_60, local_68, v12, local_70, local_78, v5, v3, v2, v1) /* likely */;
    v19 = v18 | 0x40;
    shadow_0 = v19;
    if (((uint8_t)v19 & 1) == 0) {
        v20 = v19;
    } else {
        v21 = v19 & 0xfffffffe;
        shadow_0 = v21;
        local_90 = 0;
        v22 = local_98;
        if (v22 == 0) {
            v20 = v21;
        } else {
            sub_140324820(v22) /* likely */;
            local_98 = 0;
            v20 = v21;
        }
    }
    *(uint64_u *)local_a0 = 0;
    v23 = local_a8;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_a8 = 0;
    }
    sub_140324820(v12) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v24 = local_d8;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_d8 = 0;
    }
    local_80 = 0;
    v25 = local_88;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_88 = 0;
    }
    shadow_3 = 0;
    if (*(uint32_u *)local_b0 == 0) {
        v26 = (void *)&g_141a682c0;
        v27 = 0;
    } else {
        v26 = (void *)local_b8;
        if (v26 == NULL) {
            v27 = 0;
        } else if (*(uint16_u *)v26 == 0) {
            v27 = 0;
        } else {
            v27 = (uint32_t)wcslen(v26) /* likely */ + 1;
        }
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = v27;
    *(uint32_u *)&local_c0[4] = v27;
    if ((int32_t)v27 < 1) {
        v28 = 0;
    } else {
        v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
        local_c8 = v28;
        v27 = *(uint32_u *)local_c0;
    }
    if ((uint32_t)v27 != 0) {
        memcpy(v28, v26, (int64_t)(int32_t)v27 << 1) /* likely */;
    }
    shadow_0 = (v20 & 0xffffffef) | 2;
    v29 = sub_1402db570(*(uint64_u *)&g_1423b8e80, &local_c8);
    v30 = (void *)shadow_3;
    if ((uint32_t)v29 == 0 || v30 == NULL) {
        v31 = 0;
    } else {
        v31 = 1;
    }
    *(uint64_u *)local_c0 = 0;
    v32 = local_c8;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        v30 = (void *)shadow_3;
    }
    if (v31 == 0) {
        v33 = *(uint32_u *)&g_1422b144c;
    } else {
        v33 = VCALL(v30, 5)(v30, u"Return Value") /* likely */;
        *(uint32_u *)&g_1422b144c = v33;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s %d", *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, (uint32_t)v33) /* likely */;
    v34 = (void *)shadow_3;
    if (v34 != NULL) {
        VCALL(v34, 9)(v34, 1) /* likely */;
    }
    shadow_3 = 0;
    *(uint64_u *)local_b0 = 0;
    v35 = local_b8;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    return;
}
