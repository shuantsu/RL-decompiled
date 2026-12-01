/* sub_140e2ee40 @ 0x140e2ee40
 * 899 bytes, 39 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ee8a sub_140324c10
 *   0x140e2eea9 memcpy (import)
 *   0x140e2eeb9 sub_140393f30
 *   0x140e2eee4 (indirect)
 *   0x140e2ef0e (indirect)
 *   0x140e2ef38 sub_140396550
 *   0x140e2ef62 (indirect)
 *   0x140e2ef70 (indirect)
 *   0x140e2ef8b (indirect)
 *   0x140e2efb6 sub_140396550
 *   0x140e2f01a (indirect)
 *   0x140e2f056 sub_140396550
 *   0x140e2f090 class_141e79cb0::class_141e79cb0
 *   0x140e2f09c (indirect)
 *   0x140e2f0ad (indirect)
 *   0x140e2f0d5 sub_140396550
 *   0x140e2f111 sub_140e4d140
 *   0x140e2f128 (indirect)
 *   0x140e2f14a sub_140324820
 *   0x140e2f172 sub_140324820
 *   0x140e2f187 sub_140324820
 *   0x140e2f1a0 sub_140324820
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4e240 u"LocalCacheExport: Failed to create file writer '%s'"
 *   0x141e4e2b0 u"FCacheExportTask(): VerifyIntegrity: File not found: '%s'"
 *   0x141e4e330 u"FCacheExportTask(): VerifyIntegrity: Failed to read file '%s..."
 *   0x141e4e3d0 u"FCacheExportTask(): VerifyIntegrity: File is corrupt, CRC ch..."
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x141e79cb0 g_141e79cb0 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: i64@rax sub_140e2ee40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2ee40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_0) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2ee40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_32) == 400, "");

struct s_140e2ee40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_33) == 368, "");

struct s_140e2ee40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_34) == 8, "");

struct s_140e2ee40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_35) == 400, "");

struct s_140e2ee40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_36) == 384, "");

struct s_140e2ee40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ee40_37) == 64, "");

// 0x140e2ee40 sub_140e2ee40 (899 bytes)
// likely: the result (heuristic)
uint64_t sub_140e2ee40(struct s_140e2ee40_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v9, v12, v14, v16, v18, v19, v20, v21, v22, v23, v24;
    void *v4, *v5, *v6, *v7, *v8, *v10, *v11, *v15;
    struct s_140e2ee40_34 *v13;
    struct s_140e2ee40_32 *v17;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint64_t local_240;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_228[8];
    uint64_t local_218;
    uint32_t local_1fc;
    uint32_t local_1dc;
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_c8;
    uint64_t local_28;

    v1 = a1->f0x28_32;
    local_268 = 0;
    *(uint32_u *)local_260 = v1;
    *(uint32_u *)&local_260[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_268 = v3;
        v2 = *(uint32_u *)local_260;
    }
    if (v2 != 0) {
        memcpy(v3, a1->f0x20_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_140393f30(&local_268, &local_230);
    v4 = *(ptr_u *)&g_1423b8e88;
    VCALL(v4, 11)(v4, *(uint32_u *)local_228 != 0 ? local_230 : (uint64_t)&g_141a682c0, 1) /* likely */;
    v5 = *(ptr_u *)&g_1423b8e88;
    v6 = (void *)VCALL(v5, 3)(v5, *(uint32_u *)local_260 != 0 ? local_268 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v6 != NULL) {
        VCALL(v6, 1)(v6, a1->f0x10_64, a1->f0x18_32) /* likely */;
        VCALL(v6, 0)(v6, 1) /* likely */;
        v7 = *(ptr_u *)&g_1423b8e88;
        v8 = *(ptr_u *)v7;
        if (a1->f0x28_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a1->f0x20_64;
        }
        if ((int64_t)VTCALL(v8, 24)(v7, v9) /* likely */ > 0) {
            local_240 = 0;
            *(uint64_u *)local_238 = 0;
            local_250 = 1;
            local_258 = (uint64_t)&g_141b51480;
            local_248 = 0;
            v10 = *(ptr_u *)&g_1423b8e88;
            v11 = *(ptr_u *)v10;
            if (a1->f0x28_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a1->f0x20_64;
            }
            v13 = (struct s_140e2ee40_34 *)VTCALL(v11, 2)(v10, v12, 8, &local_258) /* likely */;
            if (v13 != NULL) {
                class_141e79cb0__ctor((struct class_141e79cb0 *)&local_218, v13, 0x6eefbed4);
                VCALL(v13, 22)(v13) /* likely */;
                VCALL(v13, 0)(v13, 1) /* likely */;
                if (local_1dc != 0) {
                    if (a1->f0x28_32 == 0) {
                        v14 = (uint64_t)&g_141a682c0;
                    } else {
                        v14 = a1->f0x20_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FCacheExportTask(): VerifyIntegrity: File is corrupt, CRC check failed: '%s'", v14) /* likely */;
                    a1->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 376);
                }
                local_218 = (uint64_t)&g_141e79cb0;
                if (local_1fc != 0) {
                    if (*(uint32_u *)(local_28 + 60) == 0) {
                        sub_140e4d140(&local_180, local_170);
                        v15 = (void *)local_28;
                        VCALL(v15, 1)(v15, local_180, *(uint32_u *)local_178) /* likely */;
                    }
                }
                local_c8 = (uint64_t)&g_141a681c8;
                local_168 = (uint64_t)&g_141a681c8;
                *(uint64_u *)local_178 = 0;
                v16 = local_180;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_180 = 0;
                }
                local_218 = (uint64_t)&g_141a681c8;
                local_258 = (uint64_t)&g_141a68160;
                *(uint64_u *)local_238 = 0;
                v17 = (struct s_140e2ee40_32 *)&g_141a68160;
            } else {
                v18 = *(uint32_u *)local_238 != (uint32_t)(uint64_t)v13 ? local_240 : (uint64_t)&g_141a682c0;
                if (a1->f0x28_32 == (uint32_t)(uint64_t)v13) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = a1->f0x20_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FCacheExportTask(): VerifyIntegrity: Failed to read file '%s' error (%s)", v19, v18) /* likely */;
                a1->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 392);
                local_258 = (uint64_t)&g_141a68160;
                *(uint64_u *)local_238 = 0;
                v17 = (struct s_140e2ee40_32 *)&g_141a68160;
            }
            v20 = local_240;
            if (v20 != 0) {
                v17 = (struct s_140e2ee40_32 *)sub_140324820(v20) /* likely */;
            }
        } else {
            if (a1->f0x28_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = a1->f0x20_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FCacheExportTask(): VerifyIntegrity: File not found: '%s'", v21) /* likely */;
            v17 = *(ptr_u *)&g_142512678;
            a1->f0x30_64 = *(uint64_u *)((void *)v17 + 360);
        }
    } else {
        if (a1->f0x28_32 == (uint32_t)(uint64_t)v6) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = a1->f0x20_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"LocalCacheExport: Failed to create file writer '%s'", v22) /* likely */;
        v17 = *(ptr_u *)&g_142512678;
        a1->f0x30_64 = v17->f0x188_64;
    }
    *(uint64_u *)local_228 = 0;
    v23 = local_230;
    if (v23 != 0) {
        v17 = (struct s_140e2ee40_32 *)sub_140324820(v23) /* likely */;
        local_230 = 0;
    }
    *(uint64_u *)local_260 = 0;
    v24 = local_268;
    if (v24 != 0) {
        v17 = (struct s_140e2ee40_32 *)sub_140324820(v24) /* likely */;
    }
    return (uint64_t)v17;
}
