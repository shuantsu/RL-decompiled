/* sub_1402d4980 @ 0x1402d4980
 * 1532 bytes, 79 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6ce0, unwind sub_1419b6d10, unwind sub_1419b6d40
 * calls:
 *   0x1402d49e2 sub_1402d40b0
 *   0x1402d4a10 (indirect)
 *   0x1402d4a23 sub_140324820
 *   0x1402d4a5b sub_1402d40b0
 *   0x1402d4a73 sub_1402d8d80
 *   0x1402d4a89 sub_140324820
 *   0x1402d4ad2 sub_140324820
 *   0x1402d4afc sub_140324820
 *   0x1402d4b7e sub_140324c10
 *   0x1402d4b9e memcpy (import)
 *   0x1402d4bd1 sub_140324c10
 *   0x1402d4c10 sub_1402d2f70
 *   0x1402d4c2b sub_1402d7bd0
 *   0x1402d4c4d sub_140324c10
 *   0x1402d4c6c memcpy (import)
 *   0x1402d4cb7 sub_140324c10
 *   0x1402d4d03 sub_140324c10
 *   0x1402d4d1f memcpy (import)
 *   0x1402d4d3d sub_140324820
 *   0x1402d4d65 sub_140324820
 *   0x1402d4d87 sub_140324820
 *   0x1402d4db3 sub_1402d40b0
 *   0x1402d4de5 (indirect)
 *   0x1402d4df8 sub_140324820
 *   0x1402d4e39 sub_1402d40b0
 *   0x1402d4e5a sub_1402d7bd0
 *   0x1402d4e7a sub_140324c10
 *   0x1402d4eba sub_140324820
 *   0x1402d4eea sub_140324820
 *   0x1402d4f18 sub_140324820
 *   0x1402d4f3f sub_140324820
 * structure: 40 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68b50 u"*.*"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_1402d4980(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4980_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_2) == 12, "");

struct s_1402d4980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_1) == 16, "");

struct s_1402d4980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_32) == 112, "");

struct s_1402d4980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_33) == 12, "");

struct s_1402d4980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_34) == 12, "");

struct s_1402d4980_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_35) == 12, "");

struct s_1402d4980_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_36) == 6, "");

struct s_1402d4980_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_37) == 6, "");

struct s_1402d4980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_38) == 112, "");

struct s_1402d4980_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4980_39) == 12, "");

// 0x1402d4980 sub_1402d4980 (1532 bytes)
// likely: that there is no result (heuristic)
void sub_1402d4980(uint64_t a1, struct s_1402d4980_1 *a2, struct s_1402d4980_2 *a3, struct s_1402d40b0_0 *a4, uint32_t a5)
{
    uint32_t v1, v9, v11, v23, v25, v26, v31, v38, v39, v43, v48, v50;
    uint64_t v2, v4, v5, v7, v8, v12, v13, v14, v15, v16, v18, v29, v32, v40, v41, v42, v44, v46, v55,
        v56, v57, v59, v60, v61, v62, v63;
    struct s_1402d4980_33 *v3;
    struct s_1402d4980_34 *v6;
    void *v10, *v36, *v37, *v49;
    struct s_1402d4980_35 *v17;
    struct s_1402d4980_36 *v19, *v24, *v33, *v34;
    int32_t v20, v27, v28, v30, v35, v51, v52, v53, v54, v58;
    bool v21;
    struct s_1402d4980_37 *v22;
    struct s_1402d4980_39 *v45;
    struct s_1402d40b0_0 *v47;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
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
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    *(uint32_u *)shadow_2 = 0;
    if (a5 == 0) {
        v1 = 0;
    } else {
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
        v3 = (struct s_1402d4980_33 *)sub_1402d40b0(a4, &local_b8, u"*.*");
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        ((fn_t)v2)(*(uint64_u *)&g_1423b8e88, &local_c8, v4, 0, 1) /* likely */;
        *(uint64_u *)local_b0 = 0;
        v5 = local_b8;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = (struct s_1402d4980_34 *)local_c8;
        v7 = *(int32_u *)local_c0;
        v8 = (v7 << 4) + (uint64_t)v6;
        if ((uint64_t)v6 == v8) {
            v1 = 0;
        } else {
            v9 = 0;
            do {
                if (v6->f0x8_32 == 0) {
                    v10 = (void *)&g_141a682c0;
                } else {
                    v10 = (void *)v6->f0x0_64;
                }
                sub_1402d40b0(a4, &local_b8, v10);
                v11 = v9 | 0x40;
                sub_1402d8d80(a2, a3, &local_b8, 1) /* likely */;
                *(uint64_u *)local_b0 = 0;
                v12 = local_b8;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_b8 = 0;
                }
                v6 = (void *)v6 + 16;
                v9 = v11;
            } while ((uint64_t)v6 != v8);
            *(uint32_u *)shadow_2 = v11;
            v7 = *(uint32_u *)local_c0;
            v6 = (struct s_1402d4980_34 *)local_c8;
            v1 = v11;
        }
        if ((int32_t)v7 >= 1) {
            v13 = 0;
            v14 = (int32_t)v7;
            do {
                v15 = v13 + (uint64_t)v6;
                *(uint64_u *)(v15 + 8) = 0;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                v6 = (struct s_1402d4980_34 *)local_c8;
                v13 = v13 + 16;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        *(uint64_u *)local_c0 = 0;
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
        }
    }
    local_58 = a3->f0x0_64;
    v17 = (struct s_1402d4980_35 *)local_58;
    v18 = ((int64_t)(int32_t)a3->f0x8_32 << 4) + (uint64_t)v17;
    local_40 = v18;
    if ((uint64_t)v17 == v18) {
        return;
    }
    v19 = (struct s_1402d4980_36 *)local_a8;
    do {
        v20 = v17->f0x8_32;
        v21 = v20 == 0;
        if ((v21 ? 0 : v20 - 1) == 0) goto continue_b77;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        if (*(uint16_u *)v17->f0x0_64 != 42) {
            local_88 = 0;
            *(uint32_u *)local_80 = 3;
            *(uint32_u *)&local_80[4] = 3;
            v22 = (struct s_1402d4980_37 *)sub_140324c10(0, 6, 8) /* likely */;
            local_88 = (uint64_t)v22;
            v22->f0x0_32 = 0x2e002a;
            v22->f0x4_16 = 0;
            *(uint32_u *)shadow_2 = v1 | 2;
            v23 = v17->f0x8_32;
            if (v23 == 0) {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 3;
                *(uint32_u *)&local_a0[4] = 3;
                v24 = (struct s_1402d4980_36 *)sub_140324c10(0, 6, 8) /* likely */;
                local_a8 = (uint64_t)v24;
                v24->f0x0_32 = v22->f0x0_32;
                v24->f0x4_16 = v22->f0x4_16;
                v25 = v1 | 0x22;
                v19 = v24;
            } else {
                v26 = v23 - 1;
                sub_1402d2f70(&local_c8, &local_88, v26);
                v27 = *(uint32_u *)local_c0 + v26;
                *(uint32_u *)local_c0 = v27;
                v28 = *(uint32_u *)&local_c0[4];
                if (v27 <= v28) {
                    v29 = local_c8;
                } else {
                    v30 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                    *(uint32_u *)&local_c0[4] = v30;
                    v29 = local_c8;
                    if (v29 != 0 || v30 >= 1) {
                        v29 = sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                        local_c8 = v29;
                    }
                }
                memcpy(v29 + 4, v17->f0x0_64, (int64_t)(int32_t)v17->f0x8_32 << 1) /* likely */;
                v24 = (struct s_1402d4980_36 *)local_c8;
                local_a8 = (uint64_t)v24;
                local_c8 = 0;
                *(uint32_u *)local_a0 = *(uint32_u *)local_c0;
                *(uint32_u *)&local_a0[4] = *(uint32_u *)&local_c0[4];
                *(uint64_u *)local_c0 = 0;
                v25 = v1 | 0x22;
                v19 = v24;
            }
            v31 = v25 | 4;
            v32 = (uint64_t)local_a0;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = v20;
            *(uint32_u *)&local_70[4] = v20;
            if (v20 < 1) {
                v33 = NULL;
                v34 = NULL;
                v24 = NULL;
            } else {
                v33 = (struct s_1402d4980_36 *)sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_78 = (uint64_t)v33;
                v34 = v33;
                v24 = v33;
            }
            if (!v21) {
                memcpy(v33, v17->f0x0_64, (int64_t)v20 << 1) /* likely */;
                v24 = v34;
            }
            v31 = v1 | 1;
            v32 = (uint64_t)local_70;
        }
        *(uint32_u *)shadow_2 = v31;
        v35 = *(uint32_u *)v32;
        local_50 = 0;
        *(uint32_u *)local_48 = v35;
        *(uint32_u *)&local_48[4] = v35;
        if (v35 < 1) {
            v36 = NULL;
            v37 = NULL;
        } else {
            v36 = (void *)sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
            local_50 = (uint64_t)v36;
            v37 = v36;
        }
        if (v35 != 0) {
            memcpy(v36, v24, (int64_t)v35 << 1) /* likely */;
        }
        if (((uint8_t)v31 & 4) != 0) {
            v38 = v31 & 0xfffffffb;
            *(uint32_u *)shadow_2 = v38;
            *(uint64_u *)local_a0 = 0;
            if (v19 == NULL) {
                v31 = v38;
            } else {
                sub_140324820(v19) /* likely */;
                local_a8 = 0;
                v31 = v38;
                v19 = NULL;
            }
        }
        if (((uint8_t)v31 & 2) != 0) {
            v39 = v31 & 0xfffffffd;
            *(uint32_u *)shadow_2 = v39;
            *(uint64_u *)local_80 = 0;
            v40 = local_88;
            if (v40 == 0) {
                v31 = v39;
            } else {
                sub_140324820(v40) /* likely */;
                local_88 = 0;
                v31 = v39;
            }
        }
        if (((uint8_t)v31 & 1) != 0) {
            v31 = v31 & 0xfffffffe;
            *(uint64_u *)local_70 = 0;
            v41 = local_78;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_78 = 0;
            }
        }
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
        sub_1402d40b0(shadow_3, &local_b8, v35 != 0 ? (uint64_t)v37 : (uint64_t)&g_141a682c0);
        v43 = v31 | 0x10;
        *(uint32_u *)shadow_2 = v43;
        ((fn_t)v42)(*(uint64_u *)&g_1423b8e88, &local_98, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
        *(uint64_u *)local_b0 = 0;
        v44 = local_b8;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
            local_b8 = 0;
        }
        v45 = (struct s_1402d4980_39 *)local_98;
        v46 = ((int64_t)*(int32_u *)local_90 << 4) + (uint64_t)v45;
        if ((uint64_t)v45 == v46) {
            v1 = v43;
        } else {
            v47 = (struct s_1402d40b0_0 *)shadow_3;
            v48 = v43;
            do {
                if (v45->f0x8_32 == 0) {
                    v49 = (void *)&g_141a682c0;
                } else {
                    v49 = (void *)v45->f0x0_64;
                }
                sub_1402d40b0(v47, &local_68, v49);
                v50 = v48 | 8;
                v51 = a2->f0x8_32;
                v52 = v51 + 1;
                a2->f0x8_32 = v52;
                v53 = a2->f0xc_32;
                if (v52 > v53) {
                    v54 = (uint32_t)sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 16);
                    a2->f0xc_32 = v54;
                    v55 = a2->f0x0_64;
                    if (v55 != 0 || v54 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v55, (uint32_t)(v54 << 4), 8) /* likely */;
                    }
                }
                v56 = ((int64_t)v51 << 4) + a2->f0x0_64;
                *(uint64_u *)shadow_2 = v56;
                *(uint64_u *)v56 = 0;
                *(uint64_u *)v56 = local_68;
                local_68 = 0;
                *(uint32_u *)(v56 + 8) = *(uint32_u *)local_60;
                *(uint32_u *)(v56 + 12) = *(uint32_u *)&local_60[4];
                *(uint64_u *)local_60 = 0;
                v57 = local_68;
                if (v57 != 0) {
                    sub_140324820(v57) /* likely */;
                    local_68 = 0;
                }
                v45 = (void *)v45 + 16;
                v48 = v50;
            } while ((uint64_t)v45 != v46);
            *(uint32_u *)shadow_2 = v50;
            v37 = (void *)local_50;
            v1 = v50;
        }
        *(uint64_u *)local_48 = 0;
        if (v37 != NULL) {
            sub_140324820(v37) /* likely */;
            local_50 = 0;
        }
        v58 = *(uint32_u *)local_90;
        if (v58 >= 1) {
            v59 = 0;
            v60 = v58;
            do {
                v61 = local_98 + v59;
                *(uint64_u *)(v61 + 8) = 0;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    *(uint64_u *)v61 = 0;
                }
                v59 = v59 + 16;
                v60 = v60 - 1;
            } while (v60 != 0);
        }
        *(uint64_u *)local_90 = 0;
        v63 = local_98;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
            local_98 = 0;
        }
        v17 = (struct s_1402d4980_35 *)local_58;
    continue_b77:
        v17 = (void *)v17 + 16;
        local_58 = (uint64_t)v17;
    } while ((uint64_t)v17 != local_40);
    return;
}
