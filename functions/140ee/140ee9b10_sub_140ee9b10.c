/* sub_140ee9b10 @ 0x140ee9b10
 * 1486 bytes, 67 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee9b66 sub_1402e6280
 *   0x140ee9b73 sub_1402d8f80
 *   0x140ee9b87 sub_1402dcb20
 *   0x140ee9b96 sub_140e4d140
 *   0x140ee9bbe sub_140324c10
 *   0x140ee9bdd memcpy (import)
 *   0x140ee9c06 sub_140324c10
 *   0x140ee9c25 memcpy (import)
 *   0x140ee9c45 sub_140393f30
 *   0x140ee9c70 (indirect)
 *   0x140ee9c8a sub_140324820
 *   0x140ee9cb3 (indirect)
 *   0x140ee9cd1 sub_140393820
 *   0x140ee9cf4 sub_140393430
 *   0x140ee9d12 sub_140393f30
 *   0x140ee9d3f sub_140398300
 *   0x140ee9d6b sub_140324c10
 *   0x140ee9d8a memcpy (import)
 *   0x140ee9d98 sub_140324820
 *   0x140ee9dc9 sub_140324820
 *   0x140ee9de2 sub_140324820
 *   0x140ee9df9 sub_140324820
 *   0x140ee9e15 sub_140324820
 *   0x140ee9e4b (indirect)
 *   0x140ee9e6c (indirect)
 *   0x140ee9e8c (indirect)
 *   0x140ee9eb7 (indirect)
 *   0x140ee9f17 (indirect)
 *   0x140ee9f2f class_141e79cb0::class_141e79cb0
 *   0x140ee9f42 (indirect)
 *   0x140ee9f4d (indirect)
 *   0x140ee9f7a sub_140396550
 *   0x140ee9f89 class_141e79cb0::~class_141e79cb0
 *   0x140ee9fcc sub_140396550
 *   0x140ee9ff8 sub_140324820
 *   0x140eea034 sub_140396550
 *   0x140eea05a sub_140ee5b00
 *   0x140eea083 sub_1403963c0
 *   0x140eea091 sub_140324820
 *   0x140eea0a8 sub_140324820
 *   0x140eea0b8 __security_check_cookie
 * structure: 30 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e806e8 u"%s\\%s_%i%s"
 *   0x141e80700 u"SaveDataExport(%d): Failed to create file: %s"
 *   0x141e80860 u"SaveDataExport(%d): VerifyIntegrity: Save Data is Corrupt, C..."
 *   0x141e80910 u"SaveDataExport(%d): VerifyIntegrity: Failed to read file '%s..."
 *   0x141e809b0 u"SaveDataExport(%d): VerifyIntegrity: File not found: '%s'"
 *   0x141e80aa0 u"SaveDataExport(%d): Finished - File:[%s] Result:[%d]"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140ee9b10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdi, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee9b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_0) == 76, "");

struct s_140ee9b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_32) == 96, "");

struct s_140ee9b10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_33) == 12, "");

struct s_140ee9b10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_34) == 12, "");

struct s_140ee9b10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_35) == 12, "");

struct s_140ee9b10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_36) == 12, "");

struct s_140ee9b10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_37) == 64, "");

struct s_140ee9b10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9b10_38) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee9b10 sub_140ee9b10 (1486 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee9b10(struct s_140ee9b10_0 *a1)
{
    uint32_t v1, v11, v15, v33;
    int32_t v2, v20;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v14, v17, v19, v21, v22, v23, v24, v25, v27, v29, v34, v35,
        v36;
    struct s_140ee9b10_33 *v8;
    void *v12, *v26, *v30, *v31;
    struct s_140ee9b10_34 *v13;
    struct s_140ee9b10_35 *v16;
    struct s_140ee9b10_36 *v18;
    struct s_140ee9b10_37 *v28;
    struct s_140ee9b10_38 *v32;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[60];
    uint32_t local_22c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    a1->f0x44_8 = 1;
    if ((a1->f0x40_8 & 4) != 0) {
        v1 = a1->f0x38_32;
        sub_1402e6280((void *)a1 + 48, ((v1 + 15) & 0xfffffff0) - v1);
        sub_1402d8f80(&local_68);
        sub_1402dcb20(a1->f0x30_64, a1->f0x38_32, &local_68);
        sub_140e4d140((void *)a1 + 48, 0xefcbf201);
    }
    v2 = a1->f0x18_32;
    local_2c8 = 0;
    *(uint32_u *)local_2c0 = v2;
    *(uint32_u *)&local_2c0[4] = v2;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_2c8 = v4;
        v3 = *(uint32_u *)local_2c0;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a1->f0x10_64, (int64_t)(int32_t)v3 << 1) /* likely */;
        v3 = *(uint32_u *)local_2c0;
    }
    local_2a8 = 0;
    local_2a0 = v3;
    local_29c = v3;
    if ((int32_t)v3 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_2a8 = v5;
        v6 = v5;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v5, local_2c8, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v7 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 88);
    v8 = (struct s_140ee9b10_33 *)sub_140393f30(&local_2c8, &local_68);
    if (v8->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v8->f0x0_64;
    }
    ((fn_t)v7)(*(uint64_u *)&g_1423b8e88, v9, 1) /* likely */;
    local_60 = 0;
    v10 = local_68;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if ((a1->f0x40_8 & 1) == 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)&g_1423b8e88;
            if ((int64_t)VCALL(v12, 24)(v12, (uint32_t)v3 != 0 ? v6 : (uint64_t)&g_141a682c0) /* likely */ < 0) break;
            v13 = (struct s_140ee9b10_34 *)sub_140393820(&local_2c8, &local_68, 1);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            v15 = v11 + 1;
            v16 = (struct s_140ee9b10_35 *)sub_140393430(&local_2c8, &local_278, 1);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            v18 = (struct s_140ee9b10_36 *)sub_140393f30(&local_2c8, &local_288);
            if (v18->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = v18->f0x0_64;
            }
            sub_140398300(&local_298, u"%s\\%s_%i%s", v19, v17, v15, v14) /* likely */;
            v20 = *(uint32_u *)local_290;
            local_2b8 = 0;
            *(uint32_u *)local_2b0 = v20;
            *(uint32_u *)&local_2b0[4] = v20;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_2b8 = v21;
            }
            if (v20 != 0) {
                memcpy(v21, local_298, (int64_t)v20 << 1) /* likely */;
            }
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            local_2a8 = v21;
            local_2b8 = 0;
            local_2a0 = v20;
            local_29c = v20;
            *(uint64_u *)local_2b0 = 0;
            *(uint64_u *)local_290 = 0;
            v22 = local_298;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_298 = 0;
            }
            local_280 = 0;
            v23 = local_288;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_288 = 0;
            }
            local_270 = 0;
            v24 = local_278;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_278 = 0;
            }
            local_60 = 0;
            v25 = local_68;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_68 = 0;
            }
            v3 = v20;
            v6 = v21;
            v11 = v15;
        }
    }
    v26 = *(ptr_u *)&g_1423b8e88;
    v27 = (uint32_t)v3 != 0 ? v6 : (uint64_t)&g_141a682c0;
    v28 = (struct s_140ee9b10_37 *)VCALL(v26, 3)(v26, v27, 32, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v28 == NULL) {
        v29 = (uint64_t)u"SaveDataExport(%d): Failed to create file: %s";
    } else {
        VCALL(v28, 1)(v28, a1->f0x30_64, a1->f0x38_32) /* likely */;
        a1->f0x44_8 = v28->f0x3c_32 != 0 ? (uint32_t)3 : 1;
        VCALL(v28, 0)(v28, 1) /* likely */;
        if (a1->f0x44_8 != 1) goto L_b62;
        if ((a1->f0x40_8 & 4) == 0) goto L_b59;
        v30 = *(ptr_u *)&g_1423b8e88;
        if ((int64_t)VCALL(v30, 24)(v30, v27) /* likely */ >= 1) {
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            local_60 = 1;
            local_68 = (uint64_t)&g_141b51480;
            local_58 = 0;
            v31 = *(ptr_u *)&g_1423b8e88;
            v32 = (struct s_140ee9b10_38 *)VCALL(v31, 2)(v31, v27, 10, &local_68) /* likely */;
            if (v32 == NULL) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"SaveDataExport(%d): VerifyIntegrity: Failed to read file '%s' error (%s)", a1->f0x8_32, v27, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */;
                v33 = 7;
            } else {
                class_141e79cb0__ctor((struct class_141e79cb0 *)local_268, v32, 0xefcbf201);
                VCALL(v32, 22)(v32) /* likely */;
                VCALL(v32, 0)(v32, 1) /* likely */;
                if (local_22c == 0) {
                    v33 = 1;
                } else {
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"SaveDataExport(%d): VerifyIntegrity: Save Data is Corrupt, CRC check failed: '%s'", a1->f0x8_32, v27) /* likely */;
                    v33 = 4;
                }
                class_141e79cb0__dtor((struct class_141e79cb0 *)local_268);
            }
            local_68 = (uint64_t)&g_141a68160;
            *(uint64_u *)local_48 = 0;
            v34 = local_50;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            if (v33 == 1) goto L_b59;
            a1->f0x44_8 = 3;
            goto L_b59;
        }
        v29 = (uint64_t)u"SaveDataExport(%d): VerifyIntegrity: File not found: '%s'";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, v29, a1->f0x8_32, v27) /* likely */;
    a1->f0x44_8 = 3;
L_b59:
    if (a1->f0x44_8 == 1 && (a1->f0x40_8 & 1) == 0) {
        sub_140ee5b00(&local_2b8, &local_2c8, a1->f0x48_32);
    }
L_b62:
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SaveDataExport(%d): Finished - File:[%s] Result:[%d]", a1->f0x8_32, v27, a1->f0x44_8) /* likely */;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    *(uint64_u *)local_2c0 = 0;
    v35 = local_2c8;
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = sub_140324820(v35) /* likely */;
    }
    return v36;
}
