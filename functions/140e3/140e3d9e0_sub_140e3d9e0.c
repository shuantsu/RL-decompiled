/* sub_140e3d9e0 @ 0x140e3d9e0
 * 937 bytes, 51 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3da11 sub_140e63be0
 *   0x140e3da19 sub_1403ada40
 *   0x140e3da45 sub_1403b9410
 *   0x140e3da72 sub_140324c10
 *   0x140e3da93 memcpy (import)
 *   0x140e3daa2 sub_1403c4d50
 *   0x140e3dac8 sub_140e4bab0
 *   0x140e3dadd sub_140324820
 *   0x140e3db11 sub_140324c10
 *   0x140e3db32 memcpy (import)
 *   0x140e3db41 sub_1403c4d50
 *   0x140e3db5d sub_140e4e320
 *   0x140e3db70 sub_140324820
 *   0x140e3db94 (indirect)
 *   0x140e3dbbd sub_1403dff30
 *   0x140e3dbda wcslen (import)
 *   0x140e3dc07 sub_140324c10
 *   0x140e3dc23 memcpy (import)
 *   0x140e3dc31 sub_140e37300
 *   0x140e3dc4f wcslen (import)
 *   0x140e3dc80 sub_140324c10
 *   0x140e3dc9c memcpy (import)
 *   0x140e3dcc5 sub_140324c10
 *   0x140e3dce7 memcpy (import)
 *   0x140e3dd09 (indirect)
 *   0x140e3dd1d sub_140324820
 *   0x140e3dd2b sub_140324820
 *   0x140e3dd3e sub_140324820
 *   0x140e3dd4f sub_140324820
 *   0x140e3dd62 sub_140324820
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e50ea0 u"RECV:"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142512ef0 g_142512ef0 read 8
 *   0x142513208 g_142513208 read 8
 * interface:
 *   signature: void sub_140e3d9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3d9e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3d9e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d9e0_1) == 244, "");

struct s_140e3d9e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d9e0_0) == 60, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4bab0_2; /* likely: accessed elsewhere (types.h) */

struct s_140e3d9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d9e0_32) == 12, "");

struct s_140e3d9e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d9e0_33) == 12, "");

// 0x140e3d9e0 sub_140e3d9e0 (937 bytes)
// likely: that there is no result (heuristic)
void sub_140e3d9e0(struct s_140e3d9e0_0 *a1, struct s_140e3d9e0_1 *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140e4bab0_2 *v3;
    uint32_t v4, v17, v26;
    uint64_t v5, v7, v8, v11, v12, v13, v16, v19, v20, v22, v23, v24, v25, v27, v29;
    int32_t v6, v21, v28;
    struct s_140e3d9e0_32 *v9;
    void *v10, *v15;
    struct s_140e3d9e0_33 *v14;
    bool v18;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1403b9410_0 *)sub_140e63be0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140e4bab0_2 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_88);
        v4 = *(uint32_u *)local_80;
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 16;
        *(uint32_u *)&local_80[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_88 = v5;
        v6 = *(uint32_u *)local_80;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_80;
        }
    }
    v7 = sub_140e4bab0(v4 != 0 ? local_88 : (uint64_t)&g_141a682c0, (void *)a2 + 232, v3);
    *(uint64_u *)local_80 = 0;
    v8 = local_88;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    if ((uint32_t)v7 == 0) {
        *(uint64_u *)local_58 = a2->f0xe8_64;
        *(uint32_u *)&local_58[8] = a2->f0xf0_32;
        *(uint128_u *)local_68 = *(uint128_u *)local_58;
        v9 = (struct s_140e3d9e0_32 *)sub_1403dff30(local_58, local_68);
        if (v9->f0x8_32 == 0) {
            v10 = (void *)&g_141a682c0;
            v11 = 0;
        } else {
            v10 = (void *)v9->f0x0_64;
            if (v10 == NULL) {
                v11 = 0;
            } else if (*(uint16_u *)v10 == 0) {
                v11 = 0;
            } else {
                v11 = (uint32_t)(wcslen(v10) /* likely */ + 1);
            }
        }
        local_88 = 0;
        *(uint32_u *)local_80 = v11;
        *(uint32_u *)&local_80[4] = v11;
        if ((int32_t)v11 < 1) {
            v12 = 0;
            v13 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_88 = v12;
            v13 = v12;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v12, v10, (int64_t)(int32_t)v11 << 1) /* likely */;
        }
        v14 = (struct s_140e3d9e0_33 *)sub_140e37300(&local_78, &local_88);
        if (v14->f0x8_32 == 0) {
            v15 = (void *)&g_141a682c0;
            v16 = 0;
        } else {
            v15 = (void *)v14->f0x0_64;
            if (v15 == NULL) {
                v16 = 0;
            } else if (*(uint16_u *)v15 == 0) {
                v16 = 0;
            } else {
                v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
            }
        }
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = v16;
        *(uint32_u *)&local_68[12] = v16;
        v17 = v16 << 1;
        v18 = (int32_t)v16 < 1;
        if (v18) {
            v19 = 0;
            v20 = 0;
        } else {
            v19 = sub_140324c10(0, v17, 8) /* likely */;
            *(uint64_u *)local_68 = v19;
            v20 = v19;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v19, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        local_40 = 0;
        local_48 = (uint64_t)a1;
        *(uint32_u *)&local_38[4] = v16;
        *(uint32_u *)local_38 = v16;
        if (v18) {
            v21 = v16;
            v22 = 0;
        } else {
            v22 = sub_140324c10(0, v17, 8) /* likely */;
            local_40 = v22;
            v21 = *(uint32_u *)local_38;
        }
        if (v21 != 0) {
            memcpy(v22, (uint32_t)v16 != 0 ? v20 : (uint64_t)&g_141a682c0, (int64_t)v21 << 1) /* likely */;
        }
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142513208, (void *)a1 + 320, &local_48, 0) /* likely */;
        *(uint64_u *)local_38 = 0;
        v23 = local_40;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        local_70 = 0;
        v24 = local_78;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_78 = 0;
        }
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        *(uint64_u *)&local_58[8] = 0;
        v25 = *(uint64_u *)local_58;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_88);
            v26 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v27 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v27;
            v28 = *(uint32_u *)local_80;
            if (v28 == 0) {
                v26 = v28;
            } else {
                memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                v26 = *(uint32_u *)local_80;
            }
        }
        sub_140e4e320(v26 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"RECV:", v3);
        *(uint64_u *)local_80 = 0;
        v29 = local_88;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        shadow_0 = (uint64_t)v3;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142512ef0, (void *)a1 + 96, &shadow_0, 0) /* likely */;
    }
    return;
}
