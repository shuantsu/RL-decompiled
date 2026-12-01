/* sub_140e2f1d0 @ 0x140e2f1d0
 * 854 bytes, 34 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f216 (indirect)
 *   0x140e2f283 (indirect)
 *   0x140e2f2bf sub_140396550
 *   0x140e2f2e8 class_141e79cb0::class_141e79cb0
 *   0x140e2f2f4 (indirect)
 *   0x140e2f30b (indirect)
 *   0x140e2f334 sub_140396550
 *   0x140e2f42e sub_1402d7bd0
 *   0x140e2f44a sub_140324c10
 *   0x140e2f45f memcpy (import)
 *   0x140e2f490 sub_140e4d140
 *   0x140e2f4ad (indirect)
 *   0x140e2f4d8 sub_140324820
 *   0x140e2f503 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4e030 u"LocalCacheImport: Failed to read file '%s' error (%s)"
 *   0x141e4e0a0 u"LocalCacheImport: File is Corrupt, CRC check failed: '%s'"
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b51480 g_141b51480 stored
 *   0x141e79cb0 g_141e79cb0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: i64@rax sub_140e2f1d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2f1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_0) == 56, "");

struct s_140e2f1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_32) == 368, "");

struct s_140e2f1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2f1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_34) == 376, "");

struct s_140e2f1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_35) == 384, "");

struct s_140e2f1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_36) == 376, "");

struct s_140e2f1d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f1d0_37) == 64, "");

// 0x140e2f1d0 sub_140e2f1d0 (854 bytes)
// likely: the result (heuristic)
uint64_t sub_140e2f1d0(struct s_140e2f1d0_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v17;
    uint64_t v3, v6, v8, v10, v15, v16, v18, v19, v20, v21;
    struct s_140e2f1d0_33 *v7;
    int32_t v9, v11, v12, v13, v14;
    struct s_140e2f1d0_32 *v22;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[8];
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint64_t local_28c;
    uint64_t local_284;
    uint64_t local_27c;
    uint64_t local_274;
    uint64_t local_26c;
    uint64_t local_264;
    uint64_t local_25c;
    uint64_t local_254;
    uint64_t local_24c;
    uint64_t local_244;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_20c;
    uint32_t local_1ec;
    uint64_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_d8;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a1->f0x28_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x20_64;
    }
    if ((int64_t)VTCALL(v2, 24)(v1, v3) /* likely */ > 0) {
        local_2e0 = 0;
        *(uint64_u *)local_2d8 = 0;
        local_2f0 = 1;
        local_2f8 = (uint64_t)&g_141b51480;
        local_2e8 = 0;
        v4 = *(ptr_u *)&g_1423b8e88;
        v5 = *(ptr_u *)v4;
        if (a1->f0x28_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a1->f0x20_64;
        }
        v7 = (struct s_140e2f1d0_33 *)VTCALL(v5, 2)(v4, v6, 8, &local_2f8) /* likely */;
        if (v7 != NULL) {
            class_141e79cb0__ctor((struct class_141e79cb0 *)&local_228, v7, 0x6eefbed4);
            v8 = VCALL(v7, 22)(v7) /* likely */;
            VCALL(v7, 0)(v7, 1) /* likely */;
            if (local_1ec == 0) {
                if ((uint32_t)v8 != 0) {
                    local_2c0 = *(uint32_u *)&g_1422b5170;
                    local_2bc = 0;
                    local_2b8 = *(uint32_u *)&g_1422b5178;
                    local_2b4 = *(uint32_u *)&g_1424f20d8;
                    local_2b0 = 0;
                    local_2a8 = 0;
                    local_2a0 = 0;
                    local_28c = 0;
                    local_298 = 1;
                    local_294 = 1;
                    local_290 = 1;
                    local_284 = 0;
                    local_27c = 0;
                    local_274 = 0;
                    local_26c = 0;
                    local_264 = 1;
                    local_25c = 0;
                    local_254 = 0;
                    local_24c = 0;
                    local_244 = 0;
                    local_238 = 0;
                    local_230 = (uint64_t)&a1->f0x10_64;
                    local_2c8 = (uint64_t)&g_141a8c588;
                    local_2ac = 1;
                    local_29c = 1;
                    v9 = *(uint32_u *)local_188;
                    v10 = local_190;
                    v11 = v9 - a1->f0x18_32;
                    if (v11 >= 1) {
                        v12 = v11 + a1->f0x18_32;
                        a1->f0x18_32 = v12;
                        v13 = a1->f0x1c_32;
                        if (v12 > v13) {
                            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 1);
                            a1->f0x1c_32 = v14;
                            v15 = a1->f0x10_64;
                            if (v15 != 0 || v14 >= 1) {
                                a1->f0x10_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
                            }
                        }
                    }
                    if (v9 != 0) {
                        memcpy(a1->f0x10_64, v10, (int64_t)v9) /* likely */;
                    }
                } else {
                    a1->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 368);
                }
            } else {
                if (a1->f0x28_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = a1->f0x20_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"LocalCacheImport: File is Corrupt, CRC check failed: '%s'", v16) /* likely */;
                a1->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 376);
            }
            local_228 = (uint64_t)&g_141e79cb0;
            if (local_20c != 0) {
                if (*(uint32_u *)(local_38 + 60) == 0) {
                    sub_140e4d140(&local_190, local_180);
                    v17 = (void *)local_38;
                    VCALL(v17, 1)(v17, local_190, *(uint32_u *)local_188) /* likely */;
                }
            }
            local_d8 = (uint64_t)&g_141a681c8;
            local_178 = (uint64_t)&g_141a681c8;
            *(uint64_u *)local_188 = 0;
            v18 = local_190;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_190 = 0;
            }
            local_228 = (uint64_t)&g_141a681c8;
        } else {
            v19 = *(uint32_u *)local_2d8 != (uint32_t)(uint64_t)v7 ? local_2e0 : (uint64_t)&g_141a682c0;
            if (a1->f0x28_32 == (uint32_t)(uint64_t)v7) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = a1->f0x20_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"LocalCacheImport: Failed to read file '%s' error (%s)", v20, v19) /* likely */;
            a1->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 368);
        }
        local_2f8 = (uint64_t)&g_141a68160;
        *(uint64_u *)local_2d8 = 0;
        v21 = local_2e0;
        if (v21 == 0) {
            v22 = (struct s_140e2f1d0_32 *)&g_141a68160;
        } else {
            v22 = (struct s_140e2f1d0_32 *)sub_140324820(v21) /* likely */;
        }
    } else {
        v22 = *(ptr_u *)&g_142512678;
        a1->f0x30_64 = v22->f0x168_64;
    }
    return (uint64_t)v22;
}
