/* sub_14039e000 @ 0x14039e000
 * 1827 bytes, 115 blocks, 501 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba620, unwind sub_1419ba650, unwind sub_1419ba680
 * calls:
 *   0x14039e042 wcslen (import)
 *   0x14039e077 sub_140324c10
 *   0x14039e091 memcpy (import)
 *   0x14039e0a5 wcslen (import)
 *   0x14039e0cb sub_140324c10
 *   0x14039e0e7 memcpy (import)
 *   0x14039e0fc sub_1402d40b0
 *   0x14039e10a sub_140324820
 *   0x14039e144 (indirect)
 *   0x14039e1a2 sub_140324c10
 *   0x14039e1c1 memcpy (import)
 *   0x14039e1cf sub_1402d4f80
 *   0x14039e1f8 sub_140324c10
 *   0x14039e219 memcpy (import)
 *   0x14039e236 sub_140324820
 *   0x14039e262 sub_14039e000
 *   0x14039e277 sub_140324820
 *   0x14039e2cc (indirect)
 *   0x14039e316 sub_140324c10
 *   0x14039e331 memcpy (import)
 *   0x14039e353 sub_140393820
 *   0x14039e376 wcslen (import)
 *   0x14039e3a9 sub_140324c10
 *   0x14039e3c1 memcpy (import)
 *   0x14039e40f _wcsicmp (import)
 *   0x14039e448 sub_140324820
 *   0x14039e46d sub_140324820
 *   0x14039e4f7 sub_140324c10
 *   0x14039e514 memcpy (import)
 *   0x14039e521 sub_1402d4f80
 *   0x14039e548 sub_140324c10
 *   0x14039e564 memcpy (import)
 *   0x14039e57f sub_140324820
 *   0x14039e5ad sub_1402d7bd0
 *   0x14039e5d0 sub_140324c10
 *   0x14039e61c sub_140324820
 *   0x14039e666 sub_140324820
 *   0x14039e68a sub_140324820
 *   0x14039e6b6 sub_140324820
 *   0x14039e6da sub_140324820
 *   0x14039e6f4 sub_140324820
 *   0x14039e709 sub_140324820
 * structure: 55 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b665d8 u"*.*"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_14039e000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e66d0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14039e000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_32) == 12, "");

struct s_14039e000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_14039e000_35 * */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_33) == 300, "");

struct s_14039e000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_34) == 12, "");

struct s_14039e000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_35) == 12, "");

struct s_14039e000_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_36) == 12, "");

struct s_14039e000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_37) == 16, "");

struct s_14039e000_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039e000_38) == 16, "");

// 0x14039e000 sub_14039e000 (1827 bytes)
// likely: that there is no result (heuristic)
void sub_14039e000(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v8, v11, v14, v17, v18, v20, v24, v25, v26, v28, v33, v34, v37, v38, v41,
        v42, v43, v46, v49, v50, v52, v58, v60, v61, v62, v63, v66, v67, v68, v69, v70, v72, v73, v74,
        v75, v76, v77, v78;
    void *v6, *v12, *v23, *v32, *v44;
    uint32_t v7, v9, v19, v21, v30, v35, v39, v40, v51, v53;
    int32_t v10, v13, v16, v22, v27, v45, v48, v55, v56, v57, v64, v65, v71;
    struct s_14039e000_32 *v15;
    struct s_14039e000_33 *v29;
    struct s_14039e000_34 *v31;
    struct s_14039e000_35 *v36;
    struct s_14039e000_36 *v47;
    struct s_14039e000_37 *v54;
    struct s_14039e000_38 *v59;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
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
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = a2 == NULL;
    if (v1 || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_f8 = v2;
    local_70 = 0;
    local_68 = v2;
    local_64 = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_70 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    if (v1 || *(uint16_u *)a2 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_b0 = 0;
    *(uint32_u *)local_a8 = v4;
    *(uint32_u *)&local_a8[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_b0 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, a2, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    sub_1402d40b0(&local_b0, &local_90, u"*.*");
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    v6 = *(ptr_u *)&g_1423b8e88;
    VCALL(v6, 13)(v6, &local_c0, *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
    if (*(int32_u *)local_b8 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v8 + local_c0;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (void *)&g_141a682c0;
            } else {
                v12 = *(ptr_u *)v11;
            }
            local_f0 = 0;
            *(uint32_u *)local_e8 = v2;
            *(uint32_u *)&local_e8[4] = v2;
            if ((int32_t)v2 < 1) {
                v13 = v2;
                v14 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
                local_f0 = v14;
                v13 = *(uint32_u *)local_e8;
            }
            if (v13 != 0) {
                memcpy(v14, local_70, (int64_t)v13 << 1) /* likely */;
            }
            v15 = (struct s_14039e000_32 *)sub_1402d4f80(&local_f0, v12);
            v16 = v15->f0x8_32;
            local_e0 = 0;
            *(uint32_u *)local_d8 = v16;
            *(uint32_u *)&local_d8[4] = v16;
            if (v16 < 1) {
                v17 = 0;
                v18 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                local_e0 = v17;
                v18 = v17;
            }
            if (v16 != 0) {
                memcpy(v17, v15->f0x0_64, (int64_t)v16 << 1) /* likely */;
            }
            v19 = v9 | 0x20;
            shadow_1 = v19;
            *(uint64_u *)local_e8 = 0;
            v20 = local_f0;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_f0 = 0;
            }
            v21 = (v19 & 0xffffffdf) | 0x10;
            shadow_1 = v21;
            sub_14039e000(shadow_0, v16 != 0 ? v17 : (uint64_t)&g_141a682c0, shadow_2, shadow_3) /* likely */;
            *(uint64_u *)local_d8 = 0;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_e0 = 0;
            }
            v22 = v10 + 1;
            v2 = local_f8;
            v8 = v8 + 16;
            v9 = v21;
            v10 = v22;
        } while (v10 < *(int32_u *)local_b8);
        v7 = v21;
    }
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    v23 = *(ptr_u *)&g_1423b8e88;
    VCALL(v23, 13)(v23, &local_d0, *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    local_f8 = 0;
    if (*(int32_u *)local_c8 >= 1) {
        local_f0 = 0;
        v24 = 0;
        v25 = local_b0;
        do {
            v26 = local_d0 + v24;
            v27 = *(uint32_u *)(v26 + 8);
            local_e0 = 0;
            *(uint32_u *)local_d8 = v27;
            *(uint32_u *)&local_d8[4] = v27;
            if (v27 < 1) {
                v28 = 0;
            } else {
                v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                local_e0 = v28;
            }
            if (v27 != 0) {
                memcpy(v28, *(uint64_u *)v26, (int64_t)v27 << 1) /* likely */;
            }
            v29 = *(ptr_u *)&g_1423b0d98;
            if (v29 == NULL) {
                v30 = 0;
            } else {
                v31 = (struct s_14039e000_34 *)sub_140393820(&local_e0, &local_60, 0);
                shadow_1 = v7 | 1;
                if (v31->f0x8_32 == 0) {
                    v32 = (void *)&g_141a682c0;
                    v33 = 0;
                } else {
                    v32 = (void *)v31->f0x0_64;
                    if (v32 == NULL) {
                        v33 = 0;
                    } else if (*(uint16_u *)v32 == 0) {
                        v33 = 0;
                    } else {
                        v33 = (uint32_t)(wcslen(v32) /* likely */ + 1);
                    }
                }
                local_b0 = 0;
                *(uint32_u *)local_a8 = v33;
                *(uint32_u *)&local_a8[4] = v33;
                if ((int32_t)v33 < 1) {
                    v34 = 0;
                    v25 = 0;
                } else {
                    v34 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                    v25 = v34;
                }
                if ((uint32_t)v33 != 0) {
                    memcpy(v34, v32, (int64_t)(int32_t)v33 << 1) /* likely */;
                }
                v35 = v7 | 3;
                shadow_1 = v35;
                v36 = (struct s_14039e000_35 *)v29->f0x120_64;
                v37 = ((int64_t)(int32_t)v29->f0x128_32 << 4) + (uint64_t)v36;
                while ((uint64_t)v36 < v37) {
                    if (v36->f0x8_32 == 0) {
                        v38 = (uint64_t)&g_141a682c0;
                    } else {
                        v38 = v36->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v38, (uint32_t)v33 != 0 ? v25 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_14039e41d;
                    if ((uint32_t)(((uint64_t)v36 - v29->f0x120_64) >> 4) == -1) break;
                    v7 = v35;
                    v30 = 1;
                    goto L_b62;
                continue_14039e41d:
                    v36 = (void *)v36 + 16;
                }
                v7 = v35;
                v30 = 0;
            }
        L_b62:
            if (((uint8_t)v7 & 2) != 0) {
                v39 = v7 & 0xfffffffd;
                shadow_1 = v39;
                *(uint64_u *)local_a8 = 0;
                if (v25 == 0) {
                    v7 = v39;
                } else {
                    sub_140324820(v25) /* likely */;
                    v7 = v39;
                    v25 = 0;
                }
            }
            if (((uint8_t)v7 & 1) != 0) {
                v40 = v7 & 0xfffffffe;
                shadow_1 = v40;
                local_58 = 0;
                v41 = local_60;
                if (v41 == 0) {
                    v7 = v40;
                } else {
                    sub_140324820(v41) /* likely */;
                    local_60 = 0;
                    v7 = v40;
                }
            }
            if ((shadow_2 == 0 || v30 == 0) && (shadow_3 == 0 || v30 != 0)) {
                v42 = local_f0;
            } else {
                v42 = local_f0;
                v43 = v42 + local_d0;
                if (*(uint32_u *)(v43 + 8) == 0) {
                    v44 = (void *)&g_141a682c0;
                } else {
                    v44 = *(ptr_u *)v43;
                }
                local_a0 = 0;
                *(uint32_u *)local_98 = v2;
                *(uint32_u *)&local_98[4] = v2;
                if ((int32_t)v2 < 1) {
                    v45 = v2;
                    v46 = 0;
                } else {
                    v46 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
                    local_a0 = v46;
                    v45 = *(uint32_u *)local_98;
                }
                if (v45 != 0) {
                    memcpy(v46, local_70, (int64_t)v45 << 1) /* likely */;
                }
                v47 = (struct s_14039e000_36 *)sub_1402d4f80(&local_a0, v44);
                v48 = v47->f0x8_32;
                local_80 = 0;
                *(uint32_u *)local_78 = v48;
                *(uint32_u *)&local_78[4] = v48;
                if (v48 < 1) {
                    v49 = 0;
                    v50 = 0;
                } else {
                    v49 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                    local_80 = v49;
                    v50 = v49;
                }
                if (v48 != 0) {
                    memcpy(v49, v47->f0x0_64, (int64_t)v48 << 1) /* likely */;
                }
                v51 = v7 | 8;
                shadow_1 = v51;
                *(uint64_u *)local_98 = 0;
                v52 = local_a0;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                    local_a0 = 0;
                }
                v53 = (v51 & 0xfffffff7) | 4;
                shadow_1 = v53;
                v54 = (struct s_14039e000_37 *)shadow_0;
                v55 = v54->f0x8_32;
                v56 = v55 + 1;
                v54->f0x8_32 = v56;
                v57 = v54->f0xc_32;
                if (v56 > v57) {
                    v58 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 16);
                    v59 = (struct s_14039e000_38 *)shadow_0;
                    v59->f0xc_32 = v58;
                    v60 = v59->f0x0_64;
                    if (v60 != 0 || (int32_t)v58 >= 1) {
                        v61 = sub_140324c10(v60, (uint32_t)v58 << 4, 8) /* likely */;
                        *(uint64_u *)shadow_0 = v61;
                    }
                }
                v62 = ((int64_t)v55 << 4) + *(uint64_u *)shadow_0;
                local_f0 = v62;
                *(uint64_u *)v62 = v50;
                local_80 = 0;
                *(uint32_u *)(v62 + 8) = v48;
                *(uint32_u *)(v62 + 12) = v48;
                *(uint64_u *)local_78 = 0;
                v7 = v53;
            }
            *(uint64_u *)local_d8 = 0;
            v63 = local_e0;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
                local_e0 = 0;
            }
            v64 = local_f8 + 1;
            local_f8 = v64;
            v24 = v42 + 16;
            local_f0 = v24;
        } while (v64 < *(int32_u *)local_c8);
    }
    v65 = *(uint32_u *)local_c8;
    if (v65 >= 1) {
        v66 = 0;
        v67 = v65;
        do {
            v68 = local_d0 + v66;
            *(uint64_u *)(v68 + 8) = 0;
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
                *(uint64_u *)v68 = 0;
            }
            v66 = v66 + 16;
            v67 = v67 - 1;
        } while (v67 != 0);
    }
    *(uint64_u *)local_c8 = 0;
    v70 = local_d0;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
        local_d0 = 0;
    }
    v71 = *(uint32_u *)local_b8;
    if (v71 >= 1) {
        v72 = 0;
        v73 = v71;
        do {
            v74 = local_c0 + v72;
            *(uint64_u *)(v74 + 8) = 0;
            v75 = *(uint64_u *)v74;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
                *(uint64_u *)v74 = 0;
            }
            v72 = v72 + 16;
            v73 = v73 - 1;
        } while (v73 != 0);
    }
    *(uint64_u *)local_b8 = 0;
    v76 = local_c0;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        local_c0 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v77 = local_90;
    if (v77 != 0) {
        sub_140324820(v77) /* likely */;
        local_90 = 0;
    }
    v78 = local_70;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
    }
    return;
}
