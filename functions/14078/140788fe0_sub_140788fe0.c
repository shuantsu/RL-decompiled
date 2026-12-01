/* sub_140788fe0 @ 0x140788fe0
 * 2039 bytes, 61 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078907e atexit
 *   0x1407890af sub_140324c10
 *   0x1407890db sub_140785140
 *   0x14078918c sub_1402d7bd0
 *   0x1407891a6 sub_140324c10
 *   0x1407891c1 memset (import)
 *   0x1407891f7 sub_1402d7bd0
 *   0x140789218 sub_140324c10
 *   0x14078922e memset (import)
 *   0x14078930e sub_140792d70
 *   0x140789445 sub_140792d70
 *   0x140789536 sub_140792d70
 *   0x140789625 sub_140792d70
 *   0x140789716 sub_140792d70
 *   0x14078976c sub_140324820
 *   0x140789786 sub_140324820
 * structure: 33 ifs, 0 switches, 7 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fe008 g_1424fe008 read|write|arg|stored 8
 *   0x1424fe010 g_1424fe010 read|write 4,8
 *   0x1424fe014 g_1424fe014 read|write 4
 *   0x1424fe018 g_1424fe018 read|write 4
 * interface:
 *   signature: void sub_140788fe0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140788fe0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788fe0_3) == 8, "");

struct s_140788fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788fe0_1) == 12, "");

struct s_140788fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788fe0_32) == 12, "");

struct s_140792d70_3; /* likely: accessed elsewhere (types.h) */

// 0x140788fe0 sub_140788fe0 (2039 bytes)
// likely: that there is no result (heuristic)
void sub_140788fe0(void *a1, struct s_140788fe0_1 *a2, float a3, struct s_140788fe0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v29, v33, v34, v37, v42, v43, v49, v51, v53, v59, v61, v65, v67;
    int32_t v2, v7, v9, v13, v17, v18, v19, v23, v35, v44, v45, v52, v54, v60, v68, v69, v70;
    uint64_t v3, v15, v20, v22, v26, v72, v73;
    float v4, v5, v6, v8, v30, v31, v32, v38, v39, v40, v41, v46, v47, v48, v50, v55, v56, v57, v58, v62,
        v63, v64, v66;
    bool v10, v36;
    void *v11, *v12, *v14, *v16, *v21, *v24, *v25, *v27, *v71;
    struct s_140788fe0_32 *v28;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424fe018;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe018 = v1 | 1;
        *(uint64_u *)&g_1424fe008 = 0;
        *(uint64_u *)&g_1424fe010 = 0;
        atexit(sub_141a0ff50);
    }
    v2 = *(uint32_u *)&g_1424fe014;
    *(uint32_u *)&g_1424fe010 = 0;
    if (v2 <= -1 && v2 != 0) {
        *(uint32_u *)&g_1424fe014 = 0;
        v3 = *(uint64_u *)&g_1424fe008;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe008 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    *(float_u *)local_148 = a3;
    *(float_u *)&local_148[4] = a3;
    local_140 = as_u32(a3);
    sub_140785140(a2, local_148, &g_1424fe008);
    if (*(uint32_u *)&g_1424fe010 == 0) {
        return;
    }
    v4 = f32_max_x86(a4->f0x0_f32, a4->f0x4_f32);
    v5 = v4 + v4;
    if (0.0001f > a3 || 0.0001f > v5) {
        return;
    }
    v6 = a3 / v5;
    v7 = -((int32_t)f32_to_i32_nearest(-0.5f - (v6 + v6)) >> 1);
    shadow_2 = v7;
    if (v7 < 1) {
        return;
    }
    *(uint64_u *)local_148 = a2->f0x0_64;
    local_140 = a2->f0x8_32;
    v8 = as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
    local_f8 = 0;
    local_ec = 0;
    v9 = v7 << 1;
    local_f0 = v9;
    v10 = v9 < 1;
    if (v10) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = (uint32_t)sub_1402d7bd0((uint32_t)v9, 0, 16);
        local_ec = v13;
        if (v13 < 1) {
            v11 = NULL;
            v12 = NULL;
        } else {
            v11 = (void *)sub_140324c10(0, (uint32_t)(v13 << 4), 8) /* likely */;
            local_f8 = (uint64_t)v11;
            v12 = v11;
        }
    }
    memset(v11, 0, (int64_t)v9 << 4) /* likely */;
    if (!v10) {
        v14 = v12 + 12;
        v15 = (uint32_t)v9;
        do {
            v16 = v14 - 4;
            v17 = *(uint32_u *)v16;
            v18 = v17 + v9;
            *(uint32_u *)v16 = v18;
            v19 = *(uint32_u *)v14;
            if (v18 <= v19) goto continue_b19;
            v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
            *(uint32_u *)v14 = v20;
            v21 = v14 - 12;
            v22 = *(uint64_u *)v21;
            if (v22 != 0 || (int32_t)v20 >= 1) {
                *(uint64_u *)v21 = sub_140324c10(v22, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        continue_b19:
            memset(*(uint64_u *)(v14 - 12) + ((int64_t)v17 << 3), 0, (int64_t)v9 << 3) /* likely */;
            v14 = v14 + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v23 = shadow_2 - 1;
    v24 = (void *)local_f8;
    v25 = v24 + ((int64_t)v23 << 4);
    v26 = (int64_t)v23 << 3;
    *(uint32_u *)(*(uint64_u *)v25 + v26 + 4) = a2->f0x8_32;
    v27 = *(ptr_u *)v25;
    shadow_1 = 1;
    *(uint32_u *)(v27 + v26) = 1;
    v28 = (struct s_140788fe0_32 *)a9;
    local_138 = v28->f0x0_64;
    local_130 = v28->f0x8_32;
    v29 = a8;
    if ((uint32_t)sub_140792d70(shadow_0, a2, a2, a4, a5, &local_138, a3, v29, a6, &local_f8, v23, v23, a7, &g_1424fe008, a10) == 0) {
        v30 = *(float_u *)local_148;
        v31 = *(float_u *)&local_148[4];
        v32 = as_f32(local_140);
        v33 = v23;
        v34 = v23;
        v35 = 2;
        for (;;) {
            v30 = v30 + v5;
            v31 = v31 + v5;
            v32 = v32 + 0.0f;
            v33 = v33 + 1;
            v34 = v34 + 1;
            v36 = v35 < 1;
            if (!v36) {
                v37 = 0;
                for (;;) {
                    v38 = v30 + v8;
                    v30 = v38;
                    *(float_u *)local_148 = v38;
                    v39 = v31 + 0.0f;
                    v31 = v39;
                    *(float_u *)&local_148[4] = v39;
                    v40 = v32 + 0.0f;
                    v32 = v40;
                    local_140 = as_u32(v40);
                    if (!(-1.0f > v8)) {
                        v41 = f32_min_x86(v8, 1.0f);
                    } else {
                        v41 = -1.0f;
                    }
                    v42 = v33 + f32_to_i32_trunc(v41);
                    v43 = v34;
                    local_138 = v28->f0x0_64;
                    local_130 = v28->f0x8_32;
                    if ((uint32_t)sub_140792d70(shadow_0, local_148, a2, shadow_3, a5, &local_138, a3, v29, a6, &local_f8, v42, v34, a7, &g_1424fe008, a10) != 0) {
                        v24 = (void *)local_f8;
                        goto L_b52;
                    }
                    v44 = v37 + 1;
                    if (v44 < v35) {
                        v33 = v42;
                        v34 = v43;
                        v37 = v44;
                    } else {
                        v33 = v42;
                        v34 = v43;
                        break;
                    }
                }
            }
            if (!v36) {
                v45 = 0;
                do {
                    v46 = v30 + 0.0f;
                    v30 = v46;
                    *(float_u *)local_148 = v46;
                    v47 = v31 + v8;
                    v31 = v47;
                    *(float_u *)&local_148[4] = v47;
                    v48 = v32 + 0.0f;
                    v32 = v48;
                    local_140 = as_u32(v48);
                    v49 = v33;
                    if (!(-1.0f > v8)) {
                        v50 = f32_min_x86(v8, 1.0f);
                    } else {
                        v50 = -1.0f;
                    }
                    v51 = v34 + f32_to_i32_trunc(v50);
                    local_128 = v28->f0x0_64;
                    local_120 = v28->f0x8_32;
                    if ((uint32_t)sub_140792d70(shadow_0, local_148, a2, shadow_3, a5, &local_128, a3, v29, a6, &local_f8, v33, v51, a7, &g_1424fe008, a10) != 0) {
                        v24 = (void *)local_f8;
                        goto L_b52;
                    }
                    v52 = v45 + 1;
                    v33 = v49;
                    v34 = v51;
                    v45 = v52;
                } while (v45 < v35);
                v53 = v51;
                v54 = 0;
                do {
                    v55 = v30 + v5;
                    v30 = v55;
                    *(float_u *)local_148 = v55;
                    v56 = v31 + 0.0f;
                    v31 = v56;
                    *(float_u *)&local_148[4] = v56;
                    v57 = v32 + 0.0f;
                    v32 = v57;
                    local_140 = as_u32(v57);
                    if (!(-1.0f > v5)) {
                        v58 = f32_min_x86(v5, 1.0f);
                    } else {
                        v58 = -1.0f;
                    }
                    v59 = v49 + f32_to_i32_trunc(v58);
                    v34 = v53;
                    local_118 = v28->f0x0_64;
                    local_110 = v28->f0x8_32;
                    if ((uint32_t)sub_140792d70(shadow_0, local_148, a2, shadow_3, a5, &local_118, a3, v29, a6, &local_f8, v59, v53, a7, &g_1424fe008, a10) != 0) {
                        v24 = (void *)local_f8;
                        goto L_b52;
                    }
                    v60 = v54 + 1;
                    v49 = v59;
                    v53 = v34;
                    v54 = v60;
                } while (v54 < v35);
                v33 = v59;
            }
            if (!v36) {
                v61 = 0;
                for (;;) {
                    v62 = v30 + 0.0f;
                    v30 = v62;
                    *(float_u *)local_148 = v62;
                    v63 = v31 + v5;
                    v31 = v63;
                    *(float_u *)&local_148[4] = v63;
                    v64 = v32 + 0.0f;
                    v32 = v64;
                    local_140 = as_u32(v64);
                    v65 = v33;
                    if (!(-1.0f > v5)) {
                        v66 = f32_min_x86(v5, 1.0f);
                    } else {
                        v66 = -1.0f;
                    }
                    v67 = v34 + f32_to_i32_trunc(v66);
                    local_108 = v28->f0x0_64;
                    local_100 = v28->f0x8_32;
                    if ((uint32_t)sub_140792d70(shadow_0, local_148, a2, shadow_3, a5, &local_108, a3, v29, a6, &local_f8, v33, v67, a7, &g_1424fe008, a10) != 0) {
                        v24 = (void *)local_f8;
                        goto L_b52;
                    }
                    v68 = v61 + 1;
                    if (v68 < v35) {
                        v33 = v65;
                        v34 = v67;
                        v61 = v68;
                    } else {
                        v33 = v65;
                        v34 = v67;
                        break;
                    }
                }
            }
            v69 = shadow_1 + 1;
            shadow_1 = v69;
            if (v69 > (int32_t)shadow_2) break;
            v35 = v35 + 2;
        }
        v24 = (void *)local_f8;
    }
L_b52:
    v70 = shadow_2 << 1;
    if (v70 >= 1) {
        v71 = v24;
        v72 = v70;
        do {
            *(uint64_u *)(v71 + 8) = 0;
            v73 = *(uint64_u *)v71;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
                *(uint64_u *)v71 = 0;
            }
            v71 = v71 + 16;
            v72 = v72 - 1;
        } while (v72 != 0);
    }
    if (v24 != NULL) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
