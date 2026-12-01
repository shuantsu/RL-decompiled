/* sub_140dd2230 @ 0x140dd2230
 * 1438 bytes, 60 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5c90
 * calls:
 *   0x140dd22a0 sub_1402d86e0
 *   0x140dd22f5 sub_1402d2f70
 *   0x140dd2310 sub_1402d7bd0
 *   0x140dd232e sub_140324c10
 *   0x140dd23aa sub_1402d2f70
 *   0x140dd23c5 sub_1402d7bd0
 *   0x140dd23e3 sub_140324c10
 *   0x140dd2409 memcpy (import)
 *   0x140dd2451 sub_140324c10
 *   0x140dd246d memcpy (import)
 *   0x140dd2494 sub_1402d2f70
 *   0x140dd24af sub_1402d7bd0
 *   0x140dd24cd sub_140324c10
 *   0x140dd254b sub_1402d7bd0
 *   0x140dd2569 sub_140324c10
 *   0x140dd2584 memcpy (import)
 *   0x140dd259c sub_140324820
 *   0x140dd25b5 sub_140324820
 *   0x140dd25ce sub_140324820
 *   0x140dd2610 sub_140324c10
 *   0x140dd2642 sub_1403a21c0
 *   0x140dd2653 sub_1402d4220
 *   0x140dd2677 sub_1402d2f70
 *   0x140dd2692 sub_1402d7bd0
 *   0x140dd26b0 sub_140324c10
 *   0x140dd2721 sub_1402d7bd0
 *   0x140dd273f sub_140324c10
 *   0x140dd275a memcpy (import)
 *   0x140dd2768 sub_140324820
 *   0x140dd277f sub_140324820
 *   0x140dd2799 sub_140324820
 *   0x140dd27aa sub_140324820
 * structure: 27 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140dd2230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140dd2230_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2230_1) == 16, "");

struct s_140dd2230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2230_0) == 44, "");

struct s_140dd2230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2230_32) == 28, "");

struct s_140dd2230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2230_33) == 34, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140dd2230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2230_34) == 12, "");

// 0x140dd2230 sub_140dd2230 (1438 bytes)
// likely: the result (heuristic)
struct s_140dd2230_1 *sub_140dd2230(struct s_140dd2230_0 *a1, struct s_140dd2230_1 *a2, uint64_t a3)
{
    int32_t v1, v6, v8, v9, v14, v15, v17, v18, v25, v27, v28, v33, v44, v45, v51, v52, v57, v59, v61,
        v62;
    uint32_t v2, v7, v26, v36, v39, v41, v43, v48, v49, v50, v58;
    uint64_t v3, v11, v13, v19, v20, v21, v22, v23, v30, v32, v34, v37, v38, v40, v46, v47, v54, v56,
        v63, v64;
    struct s_140dd2230_33 *v4;
    struct s_140dd2230_34 *v5;
    void *v10, *v12, *v24, *v29, *v31, *v35, *v53, *v55;
    bool v16, v42, v60;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_c8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_c8 = 1;
    local_60 = (uint64_t)a1;
    local_58 = 0;
    local_54 = 1;
    local_50 = (uint64_t)a1 + 16;
    local_48 = 0xffffffff;
    local_44 = 0;
    local_40 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
        v2 = 1;
    L_b2:
        if (v1 < 0 || v1 >= *(int32_u *)(local_50 + 24)) {
            v3 = shadow_2;
            if (v3 == 0) {
                return a2;
            }
            local_70 = 0;
            *(uint32_u *)local_68 = 17;
            *(uint32_u *)&local_68[4] = 17;
            v4 = (struct s_140dd2230_33 *)sub_140324c10(0, 34, 8) /* likely */;
            local_70 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x74006e006f0043;
            *(uint64_u *)((void *)v4 + 8) = 0x2d0074006e0065;
            *(uint64_u *)((void *)v4 + 16) = 0x67006e0065004c;
            *(uint64_u *)((void *)v4 + 24) = 0x20003a00680074;
            v4->f0x20_16 = 0;
            v5 = (struct s_140dd2230_34 *)sub_1402d4220(&local_70, &local_80, sub_1403a21c0(&local_b0, (uint32_t)v3));
            v6 = v5->f0x8_32;
            v7 = (int32_t)-(int32_t)(v6 != 0) + 3;
            sub_1402d2f70(&local_c0, v5, v7);
            v8 = *(uint32_u *)local_b8 + v7;
            *(uint32_u *)local_b8 = v8;
            v9 = *(uint32_u *)&local_b8[4];
            if (v8 <= v9) {
                v10 = (void *)local_c0;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                *(uint32_u *)&local_b8[4] = v11;
                v10 = (void *)local_c0;
                if (v10 != NULL || (int32_t)v11 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_c0 = (uint64_t)v10;
                }
            }
            v12 = v10 + ((int64_t)(v6 == 0 ? v6 : v6 - 1) << 1);
            *(uint32_u *)v12 = 0xa000d;
            *(uint16_u *)(v12 + 4) = 0;
            v13 = local_c0;
            local_a0 = v13;
            v14 = *(uint32_u *)local_b8;
            *(uint32_u *)local_98 = v14;
            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_b8[4];
            local_c8 = v2 | 0x10;
            if (v14 != 0) {
                v15 = a2->f0x8_32;
                v16 = v15 == 0;
                v17 = v15 + (v16 ? v14 : v14 - 1);
                a2->f0x8_32 = v17;
                v18 = a2->f0xc_32;
                if (v17 > v18) {
                    v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
                    a2->f0xc_32 = v19;
                    v20 = a2->f0x0_64;
                    if (v20 != 0 || (int32_t)v19 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                    }
                }
                memcpy(a2->f0x0_64 + ((int64_t)(v16 ? v15 : v15 - 1) << 1), v13, (int64_t)v14 << 1) /* likely */;
            }
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            *(uint64_u *)local_78 = 0;
            v21 = local_80;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_a8 = 0;
            v22 = local_b0;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_b0 = 0;
            }
            if (v4 != NULL) {
                sub_140324820(v4) /* likely */;
            }
            return a2;
        }
        v23 = (int64_t)v1 * 40;
        v24 = (void *)(a1->f0x0_64 + v23);
        v25 = *(uint32_u *)(v24 + 8);
        v26 = (int32_t)-(int32_t)(v25 != 0) + 3;
        sub_1402d2f70(&local_90, v24, v26);
        v27 = *(uint32_u *)local_88 + v26;
        *(uint32_u *)local_88 = v27;
        v28 = *(uint32_u *)&local_88[4];
        if (v27 <= v28) {
            v29 = (void *)local_90;
        } else {
            v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
            *(uint32_u *)&local_88[4] = v30;
            v29 = (void *)local_90;
            if (v29 != NULL || (int32_t)v30 >= 1) {
                v29 = (void *)sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                local_90 = (uint64_t)v29;
            }
        }
        v31 = v29 + ((int64_t)(v25 == 0 ? v25 : v25 - 1) << 1);
        *(uint32_u *)v31 = 0x20003a;
        *(uint16_u *)(v31 + 4) = 0;
        v32 = local_90;
        local_80 = v32;
        local_90 = 0;
        v33 = *(uint32_u *)local_88;
        *(uint32_u *)local_78 = v33;
        *(uint32_u *)&local_78[4] = *(uint32_u *)&local_88[4];
        local_c8 = v2 | 2;
        *(uint64_u *)local_88 = 0;
        v34 = v23 + a1->f0x0_64;
        v35 = (void *)(v34 + 24);
        v36 = *(uint32_u *)v35;
        if (v36 == 0) {
            local_c0 = 0;
            *(uint32_u *)local_b8 = v33;
            *(uint32_u *)&local_b8[4] = v33;
            if (v33 < 1) {
                v37 = 0;
                v38 = 0;
            } else {
                v37 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                local_c0 = v37;
                v38 = v37;
            }
            if (v33 != 0) {
                memcpy(v37, v32, (int64_t)v33 << 1) /* likely */;
            }
            v39 = v2 | 6;
            local_c8 = v39;
            v40 = v33;
            v41 = v39;
        } else {
            v42 = v33 == 0;
            v43 = v42 ? v36 : v36 - 1;
            sub_1402d2f70(&local_a0, &local_80, v43);
            v44 = *(uint32_u *)local_98 + v43;
            *(uint32_u *)local_98 = v44;
            v45 = *(uint32_u *)&local_98[4];
            if (v44 <= v45) {
                v46 = local_a0;
            } else {
                v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 2);
                *(uint32_u *)&local_98[4] = v47;
                v46 = local_a0;
                if (v46 != 0 || (int32_t)v47 >= 1) {
                    v46 = sub_140324c10(v46, (uint32_t)(v47 << 1), 8) /* likely */;
                    local_a0 = v46;
                }
            }
            memcpy(v46 + ((int64_t)(v42 ? v33 : v33 - 1) << 1), *(uint64_u *)(v34 + 16), (int64_t)*(int32_u *)v35 << 1) /* likely */;
            v38 = local_a0;
            local_c0 = v38;
            local_a0 = 0;
            v48 = *(uint32_u *)local_98;
            *(uint32_u *)local_b8 = v48;
            *(uint32_u *)&local_b8[4] = *(uint32_u *)&local_98[4];
            v49 = v2 | 6;
            local_c8 = v49;
            *(uint64_u *)local_98 = 0;
            v40 = v48;
            v41 = v49;
        }
        v50 = (int32_t)-(int32_t)((uint32_t)v40 != 0) + 3;
        sub_1402d2f70(&local_b0, &local_c0, v50);
        v51 = *(uint32_u *)local_a8 + v50;
        *(uint32_u *)local_a8 = v51;
        v52 = *(uint32_u *)&local_a8[4];
        if (v51 <= v52) {
            v53 = (void *)local_b0;
        } else {
            v54 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 2);
            *(uint32_u *)&local_a8[4] = v54;
            v53 = (void *)local_b0;
            if (v53 != NULL || (int32_t)v54 >= 1) {
                v53 = (void *)sub_140324c10(v53, (uint32_t)(v54 << 1), 8) /* likely */;
                local_b0 = (uint64_t)v53;
            }
        }
        v55 = v53 + ((int64_t)(int32_t)((uint32_t)v40 == 0 ? (uint32_t)v40 : (uint32_t)(v40 - 1)) << 1);
        *(uint32_u *)v55 = 0xa000d;
        *(uint16_u *)(v55 + 4) = 0;
        v56 = local_b0;
        local_70 = v56;
        local_b0 = 0;
        v57 = *(uint32_u *)local_a8;
        *(uint32_u *)local_68 = v57;
        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_a8[4];
        v58 = v41 | 8;
        local_c8 = v58;
        *(uint64_u *)local_a8 = 0;
        if (v57 != 0) {
            v59 = a2->f0x8_32;
            v60 = v59 == 0;
            v61 = v59 + (v60 ? v57 : v57 - 1);
            a2->f0x8_32 = v61;
            v62 = a2->f0xc_32;
            if (v61 > v62) {
                v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 2);
                a2->f0xc_32 = v63;
                v64 = a2->f0x0_64;
                if (v64 != 0 || (int32_t)v63 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v64, (uint32_t)(v63 << 1), 8) /* likely */;
                }
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v60 ? v59 : v59 - 1) << 1), v56, (int64_t)v57 << 1) /* likely */;
        }
        *(uint64_u *)local_68 = 0;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
            local_70 = 0;
        }
        *(uint64_u *)local_b8 = 0;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            local_c0 = 0;
        }
        *(uint64_u *)local_78 = 0;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_80 = 0;
        }
        local_48 = local_48 & ~local_54;
        v2 = v58;
    } else {
        v2 = 1;
    }
    sub_1402d86e0(&local_58);
    v1 = local_44;
    a1 = (struct s_140dd2230_0 *)local_60;
    goto L_b2;
}
