/* sub_140567e10 @ 0x140567e10
 * 1247 bytes, 60 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140567e53 sub_140324c10
 *   0x140567e91 sub_1402d9420
 *   0x140567eea _wcsicmp (import)
 *   0x140567f1b sub_140324820
 *   0x140567f68 sub_140324c10
 *   0x140567fa8 sub_1402d9420
 *   0x14056800f _wcsicmp (import)
 *   0x140568040 sub_140324820
 *   0x14056808e sub_140324c10
 *   0x1405680d0 sub_1402d9420
 *   0x14056813f _wcsicmp (import)
 *   0x140568170 sub_140324820
 *   0x1405681be sub_140324c10
 *   0x1405681fe sub_1402d9420
 *   0x14056826f _wcsicmp (import)
 *   0x14056829c sub_140324820
 * structure: 32 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140567e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140567e10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140567e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_1) == 84, "");

struct s_140567e10_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_0) == 24, "");

struct s_140567e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_32) == 28, "");

struct s_140567e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_33) == 36, "");

struct s_140567e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_34) == 28, "");

struct s_140567e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567e10_35) == 22, "");

// 0x140567e10 sub_140567e10 (1247 bytes)
// likely: that there is no result (heuristic)
void sub_140567e10(struct s_140567e10_0 *a1, struct s_140567e10_1 *a2)
{
    struct s_140567e10_32 *v1;
    int32_t v2, v5, v13, v16, v24, v27, v35, v38;
    uint64_t v3, v6, v7, v8, v9, v11, v14, v17, v18, v19, v20, v22, v25, v28, v29, v30, v31, v33, v36,
        v39, v40, v41, v42, v44;
    uint32_t v4, v10, v15, v21, v26, v32, v37, v43;
    struct s_140567e10_33 *v12;
    struct s_140567e10_34 *v23;
    struct s_140567e10_35 *v34;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    local_28 = 0;
    local_20 = 14;
    local_1c = 14;
    v1 = (struct s_140567e10_32 *)sub_140324c10(0, 28, 8) /* likely */;
    local_28 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x6800670069004c;
    *(uint64_u *)((void *)v1 + 8) = 0x73006f00500074;
    v1->f0x10_64 = 0x6f006900740069;
    v1->f0x18_32 = 110;
    v2 = a2->f0x50_32;
    if (v2 != 0) {
        v3 = a2->f0x48_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a2 + 64 : 0) | v3) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 40;
            v7 = a2->f0x8_64 + v6;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v8, v1) /* likely */ != 0) goto continue_140567ef8;
            if (v5 == -1) break;
            v9 = a2->f0x8_64 + v6;
            goto L_b9;
        continue_140567ef8:
            v10 = *(uint32_u *)(a2->f0x8_64 + v6 + 32);
            v5 = v10;
        }
    }
    v9 = 0;
L_b9:
    v11 = v9 == 0 ? 0 : v9 + 16;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v11 != 0) {
        a1->f0x0_16 = *(uint16_u *)v11;
        a1->f0x2_16 = *(uint16_u *)(v11 + 2);
        a1->f0x4_16 = *(uint16_u *)(v11 + 4);
        *(uint32_u *)(v11 + 8) = 1;
    }
    local_28 = 0;
    local_20 = 18;
    local_1c = 18;
    v12 = (struct s_140567e10_33 *)sub_140324c10(0, 36, 8) /* likely */;
    local_28 = (uint64_t)v12;
    *(uint64_u *)v12 = 0x6c006c00610046;
    *(uint64_u *)((void *)v12 + 8) = 0x5000660066006f;
    *(uint64_u *)((void *)v12 + 16) = 0x6d006100720061;
    *(uint64_u *)((void *)v12 + 24) = 0x72006500740065;
    v12->f0x20_32 = 115;
    v13 = a2->f0x50_32;
    if (v13 != 0) {
        v14 = a2->f0x48_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a2 + 64 : 0) | v14) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v13 - 1)) << 2));
        v16 = v15;
        while (v16 != -1) {
            v17 = (int64_t)v16 * 40;
            v18 = v17 + a2->f0x8_64;
            if (*(uint32_u *)(v18 + 8) == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = *(uint64_u *)v18;
            }
            if ((uint32_t)_wcsicmp(v19, v12) /* likely */ != 0) goto continue_14056801d;
            if (v16 == -1) break;
            v20 = a2->f0x8_64 + v17;
            goto L_b23;
        continue_14056801d:
            v21 = *(uint32_u *)(v17 + a2->f0x8_64 + 32);
            v16 = v21;
        }
    }
    v20 = 0;
L_b23:
    v22 = v20 == 0 ? 0 : v20 + 16;
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    if (v22 != 0) {
        a1->f0x6_16 = *(uint16_u *)v22;
        a1->f0x8_16 = *(uint16_u *)(v22 + 2);
        a1->f0xa_16 = *(uint16_u *)(v22 + 4);
        *(uint32_u *)(v22 + 8) = 1;
    }
    local_28 = 0;
    local_20 = 14;
    local_1c = 14;
    v23 = (struct s_140567e10_34 *)sub_140324c10(0, 28, 8) /* likely */;
    local_28 = (uint64_t)v23;
    *(uint64_u *)v23 = 0x74006f00700053;
    *(uint64_u *)((void *)v23 + 8) = 0x65007200690044;
    v23->f0x10_64 = 0x6f006900740063;
    v23->f0x18_32 = 110;
    v24 = a2->f0x50_32;
    if (v24 != 0) {
        v25 = a2->f0x48_64;
        v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)a2 + 64 : 0) | v25) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v24 - 1)) << 2));
        v27 = v26;
        while (v27 != -1) {
            v28 = (int64_t)v27 * 40;
            v29 = v28 + a2->f0x8_64;
            if (*(uint32_u *)(v29 + 8) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)v29;
            }
            if ((uint32_t)_wcsicmp(v30, v23) /* likely */ != 0) goto continue_14056814d;
            if (v27 == -1) break;
            v31 = a2->f0x8_64 + v28;
            goto L_b38;
        continue_14056814d:
            v32 = *(uint32_u *)(v28 + a2->f0x8_64 + 32);
            v27 = v32;
        }
    }
    v31 = 0;
L_b38:
    v33 = v31 == 0 ? 0 : v31 + 16;
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    if (v33 != 0) {
        a1->f0xc_16 = *(uint16_u *)v33;
        a1->f0xe_16 = *(uint16_u *)(v33 + 2);
        a1->f0x10_16 = *(uint16_u *)(v33 + 4);
        *(uint32_u *)(v33 + 8) = 1;
    }
    local_28 = 0;
    local_20 = 11;
    local_1c = 11;
    v34 = (struct s_140567e10_35 *)sub_140324c10(0, 22, 8) /* likely */;
    local_28 = (uint64_t)v34;
    *(uint64_u *)v34 = 0x74006f00700053;
    *(uint64_u *)((void *)v34 + 8) = 0x6c0067006e0041;
    v34->f0x10_32 = 0x730065;
    v34->f0x14_16 = 0;
    v35 = a2->f0x50_32;
    if (v35 != 0) {
        v36 = a2->f0x48_64;
        v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)a2 + 64 : 0) | v36) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v35 - 1)) << 2));
        v38 = v37;
        while (v38 != -1) {
            v39 = (int64_t)v38 * 40;
            v40 = a2->f0x8_64 + v39;
            if (*(uint32_u *)(v40 + 8) == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = *(uint64_u *)v40;
            }
            if ((uint32_t)_wcsicmp(v41, v34) /* likely */ != 0) goto continue_140568279;
            if (v38 == -1) break;
            v42 = a2->f0x8_64 + v39;
            goto L_b53;
        continue_140568279:
            v43 = *(uint32_u *)(a2->f0x8_64 + v39 + 32);
            v38 = v43;
        }
    }
    v42 = 0;
L_b53:
    v44 = v42 == 0 ? 0 : v42 + 16;
    if (v34 != NULL) {
        sub_140324820(v34) /* likely */;
    }
    if (v44 != 0) {
        a1->f0x12_16 = *(uint16_u *)v44;
        a1->f0x14_16 = *(uint16_u *)(v44 + 2);
        a1->f0x16_16 = *(uint16_u *)(v44 + 4);
        *(uint32_u *)(v44 + 8) = 1;
    }
    return;
}
