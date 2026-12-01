/* sub_140e2c970 @ 0x140e2c970
 * 1402 bytes, 74 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c9aa sub_140e3ad80
 *   0x140e2c9fe sub_140324c10
 *   0x140e2ca1f memcpy (import)
 *   0x140e2ca4b sub_140324c10
 *   0x140e2ca6c memcpy (import)
 *   0x140e2ca7b sub_1403c4d50
 *   0x140e2cab4 sub_140324c10
 *   0x140e2cad5 memcpy (import)
 *   0x140e2cae6 sub_140337680
 *   0x140e2cb23 sub_140324c10
 *   0x140e2cb44 memcpy (import)
 *   0x140e2cb53 sub_1403c4d50
 *   0x140e2cb89 sub_140324c10
 *   0x140e2cbaa memcpy (import)
 *   0x140e2cbda sub_140324c10
 *   0x140e2cbfb memcpy (import)
 *   0x140e2cc0a sub_1403c4d50
 *   0x140e2cc4e sub_140396550
 *   0x140e2cc63 sub_140324820
 *   0x140e2cc79 sub_140324820
 *   0x140e2cc8f sub_140324820
 *   0x140e2cca5 sub_140324820
 *   0x140e2ccbb sub_140324820
 *   0x140e2cccd sub_140e3ad80
 *   0x140e2cd21 sub_140324c10
 *   0x140e2cd42 memcpy (import)
 *   0x140e2cd6e sub_140324c10
 *   0x140e2cd8f memcpy (import)
 *   0x140e2cd9e sub_1403c4d50
 *   0x140e2cdd4 sub_140324c10
 *   0x140e2cdf5 memcpy (import)
 *   0x140e2ce21 sub_140324c10
 *   0x140e2ce42 memcpy (import)
 *   0x140e2ce51 sub_1403c4d50
 *   0x140e2ce8a sub_140396550
 *   0x140e2ce9d sub_140324820
 *   0x140e2ceb3 sub_140324820
 *   0x140e2cec9 sub_140324820
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e59938 u"PsyTime"
 *   0x141e59950 u"%s FAIL: %s->%s PsyTime=%s Error={%s '%s'} [%s]"
 *   0x141e599b0 u"%s FAIL: %s->? PsyTime=? Error={%s '%s'} [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140e2c970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2c970_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_3) == 104, "");

struct s_140e2c970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_2) == 60, "");

struct s_140e3ad80_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2c970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_32) == 12, "");

struct s_140e2c970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e2c970_34 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_33) == 116, "");

struct s_140e2c970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_34) == 60, "");

struct s_140e2c970_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2c970_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_36) == 12, "");

struct s_140e2c970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e2c970_38 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_37) == 116, "");

struct s_140e2c970_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c970_38) == 60, "");

// 0x140e2c970 sub_140e2c970 (1402 bytes)
// likely: that there is no result (heuristic)
void sub_140e2c970(uint64_t a1, struct s_140e3ad80_1 *a2, struct s_140e2c970_2 *a3, struct s_140e2c970_3 *a4, uint64_t a5)
{
    struct s_140e2c970_36 *v1;
    uint64_t v2, v4, v7, v9, v11, v13, v15, v17, v18, v20, v22, v25, v27, v29, v31, v34, v36, v38, v40,
        v42, v44, v45, v46, v47, v48, v49;
    struct s_140e2c970_37 *v3;
    struct s_140e2c970_38 *v5;
    uint32_t v6, v12, v24, v35, v39;
    int32_t v8, v10, v14, v16, v26, v28, v32, v37, v41, v43;
    struct s_140e2c970_32 *v19;
    struct s_140e2c970_33 *v21;
    struct s_140e2c970_34 *v23;
    void *v30;
    struct s_140e2c970_35 *v33;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (a4 == NULL) {
        v1 = (struct s_140e2c970_36 *)sub_140e3ad80(&local_48, a2);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        v3 = (struct s_140e2c970_37 *)a5;
        if (v3->f0x70_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x68_64;
        }
        v5 = (struct s_140e2c970_38 *)v3->f0x60_64;
        if (v5 != NULL) {
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50((void *)v5 + 72, &local_98);
                v6 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v7 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v7;
                v8 = *(uint32_u *)local_90;
                if (v8 == 0) {
                    v6 = v8;
                } else {
                    memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                    v6 = *(uint32_u *)local_90;
                }
            }
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v9 = sub_140324c10(v5, 10, 8) /* likely */;
            local_98 = v9;
            v10 = *(uint32_u *)local_90;
            if (v10 == 0) {
                v6 = v10;
            } else {
                memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                v6 = *(uint32_u *)local_90;
            }
        }
        v11 = v6 != 0 ? local_98 : (uint64_t)&g_141a682c0;
        if (a3 != NULL) {
            if (a3->f0x38_32 != -1) {
                sub_1403c4d50((void *)a3 + 72, &local_88);
                v12 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v13;
                v14 = *(uint32_u *)local_80;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v15 = sub_140324c10(0, 10, 8) /* likely */;
            local_88 = v15;
            v16 = *(uint32_u *)local_80;
            if (v16 == 0) {
                v12 = v16;
            } else {
                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                v12 = *(uint32_u *)local_80;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s FAIL: %s->\? PsyTime=\? Error={%s '%s'} [%s]", a1, v12 != 0 ? local_88 : (uint64_t)&g_141a682c0, v11, v4, v2) /* likely */;
        *(uint64_u *)local_80 = 0;
        v17 = local_88;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v18 = local_98;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_98 = 0;
        }
        local_40 = 0;
    } else {
        v19 = (struct s_140e2c970_32 *)sub_140e3ad80(&local_48, a2);
        if (v19->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = v19->f0x0_64;
        }
        v21 = (struct s_140e2c970_33 *)a5;
        if (v21->f0x70_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = v21->f0x68_64;
        }
        v23 = (struct s_140e2c970_34 *)v21->f0x60_64;
        if (v23 != NULL) {
            if (v23->f0x38_32 != -1) {
                sub_1403c4d50((void *)v23 + 72, &local_88);
                v24 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v25 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v25;
                v26 = *(uint32_u *)local_80;
                if (v26 == 0) {
                    v24 = v26;
                } else {
                    memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                    v24 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v27 = sub_140324c10(v23, 10, 8) /* likely */;
            local_88 = v27;
            v28 = *(uint32_u *)local_80;
            if (v28 == 0) {
                v24 = v28;
            } else {
                memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
                v24 = *(uint32_u *)local_80;
            }
        }
        v29 = v24 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v30 = (void *)a4->f0x60_64;
        local_68 = 0;
        *(uint32_u *)local_60 = 8;
        *(uint32_u *)&local_60[4] = 8;
        v31 = sub_140324c10(0, 16, 8) /* likely */;
        local_68 = v31;
        v32 = *(uint32_u *)local_60;
        if (v32 != 0) {
            memcpy(v31, u"PsyTime", (int64_t)v32 << 1) /* likely */;
        }
        v33 = (struct s_140e2c970_35 *)sub_140337680(v30, &local_58, &local_68);
        if (v33->f0x8_32 == 0) {
            v34 = (uint64_t)&g_141a682c0;
        } else {
            v34 = v33->f0x0_64;
        }
        if (a4->f0x38_32 != -1) {
            sub_1403c4d50((void *)a4 + 72, &local_78);
            v35 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v36 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v36;
            v37 = *(uint32_u *)local_70;
            if (v37 == 0) {
                v35 = v37;
            } else {
                memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                v35 = *(uint32_u *)local_70;
            }
        }
        v38 = v35 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        if (a3 != NULL) {
            if (a3->f0x38_32 != -1) {
                sub_1403c4d50((void *)a3 + 72, &local_98);
                v39 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v40 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v40;
                v41 = *(uint32_u *)local_90;
                if (v41 == 0) {
                    v39 = v41;
                } else {
                    memcpy(v40, u"<uninitialized>", (int64_t)v41 << 1) /* likely */;
                    v39 = *(uint32_u *)local_90;
                }
            }
        } else {
            local_98 = (uint64_t)a3;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v42 = sub_140324c10(0, 10, 8) /* likely */;
            local_98 = v42;
            v43 = *(uint32_u *)local_90;
            if (v43 == 0) {
                v39 = v43;
            } else {
                memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                v39 = *(uint32_u *)local_90;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s FAIL: %s->%s PsyTime=%s Error={%s '%s'} [%s]", shadow_0, v39 != 0 ? local_98 : (uint64_t)&g_141a682c0, v38, v34, v29, v22, v20) /* likely */;
        *(uint64_u *)local_90 = 0;
        v44 = local_98;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v45 = local_78;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
            local_78 = 0;
        }
        local_50 = 0;
        v46 = local_58;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v47 = local_68;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v48 = local_88;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            local_88 = 0;
        }
        local_40 = 0;
    }
    v49 = local_48;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    return;
}
