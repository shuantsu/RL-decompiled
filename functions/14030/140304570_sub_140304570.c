/* sub_140304570 @ 0x140304570
 * 3072 bytes, 147 blocks, 863 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8050, unwind sub_1419b8090, unwind sub_1419b80c0
 * calls:
 *   0x1403045e5 sub_1403e5540
 *   0x140304615 sub_140398300
 *   0x140304646 sub_140398300
 *   0x140304658 sub_14094c180
 *   0x140304662 sub_14039fd20
 *   0x140304690 atexit
 *   0x1403046ef sub_140398300
 *   0x140304748 wcslen (import)
 *   0x140304774 sub_140324c10
 *   0x140304791 memcpy (import)
 *   0x1403047a7 sub_140324820
 *   0x1403047e3 sub_140324c10
 *   0x14030480b memcpy (import)
 *   0x14030483e sub_140324c10
 *   0x14030486a memcpy (import)
 *   0x14030487a sub_14039caf0
 *   0x14030488e sub_140396ec0
 *   0x1403048c4 sub_140398300
 *   0x14030491d wcslen (import)
 *   0x14030494e sub_140324c10
 *   0x140304972 memcpy (import)
 *   0x14030498b sub_140324820
 *   0x1403049d4 sub_140398300
 *   0x140304a33 wcslen (import)
 *   0x140304a5c sub_140324c10
 *   0x140304a7f memcpy (import)
 *   0x140304a97 sub_140324820
 *   0x140304acd sub_140398300
 *   0x140304b2e wcslen (import)
 *   0x140304b57 sub_140324c10
 *   0x140304b7a memcpy (import)
 *   0x140304b94 sub_140324820
 *   0x140304c0d sub_140324c10
 *   0x140304c49 sub_1402d7bd0
 *   0x140304c70 sub_140324c10
 *   0x140304c8e memcpy (import)
 *   0x140304cb4 sub_1402d7bd0
 *   0x140304cd4 sub_140324c10
 *   0x140304d26 sub_1402d2f70
 *   0x140304d44 sub_1402d7bd0
 *   0x140304d64 sub_140324c10
 *   0x140304d8c memcpy (import)
 *   0x140304dcd sub_140324c10
 *   0x140304de5 memcpy (import)
 *   0x140304e05 sub_140324820
 *   0x140304e52 sub_140324c10
 *   0x140304e8c sub_1402d7bd0
 *   0x140304eac sub_140324c10
 *   0x140304ed0 memcpy (import)
 *   0x140304ef5 sub_1402d7bd0
 *   0x140304f15 sub_140324c10
 *   0x140304f68 sub_1402d2f70
 *   0x140304f86 sub_1402d7bd0
 *   0x140304fa6 sub_140324c10
 *   0x140304fce memcpy (import)
 *   0x14030500f sub_140324c10
 *   0x140305027 memcpy (import)
 *   0x140305047 sub_140324820
 *   0x140305077 sub_140324c10
 *   0x140305099 memcpy (import)
 *   0x1403050a7 sub_140324820
 *   0x1403050be sub_140324820
 *   0x1403050d5 sub_140324820
 *   0x1403050ec sub_140324820
 *   0x1403050fe sub_140324820
 *   0x140305111 sub_140324820
 *   0x140305127 sub_140324820
 *   0x14030513d sub_140324820
 *   0x140305153 sub_140324820
 * structure: 66 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b51018 u"-gABC="
 *   0x141b51258 u"%02i.%02i-%02i.%02i.%02i"
 *   0x141b51290 u"%02i-%02i.%02i.%02i"
 *   0x141b512c0 u"%s-%s-%s"
 *   0x141b512d8 u"%s-%s-%i"
 *   0x141b512f0 u"%s-%s-%s"
 *   0x141b51308 u"%s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5164 g_1422b5164 read 4
 *   0x1423db710 g_1423db710 read|write 4
 *   0x1423db718 g_1423db718 read|write 8
 *   0x1423db720 g_1423db720 read|write 4,8
 *   0x1423db724 g_1423db724 write 4
 *   0x1423db728 g_1423db728 read|write 4
 * interface:
 *   signature: void sub_140304570(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140304570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140304570_0) == 16, "");

struct s_140304570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140304570_32) == 12, "");

struct s_140304570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140304570_33) == 16, "");

// 0x140304570 sub_140304570 (3072 bytes)
// likely: that there is no result (heuristic)
void sub_140304570(struct s_140304570_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v17, v18, v20, v29, v40, v48, v49, v54, v56, v61, v64, v66, v71, v76, v78, v82,
        v83, v85;
    int32_t v2, v11, v16, v24, v33, v44, v50, v53, v57, v59, v67, v68, v73, v75, v79, v80, v86, v87, v93;
    uint64_t v4, v5, v7, v9, v14, v15, v21, v22, v26, v27, v30, v31, v35, v36, v38, v41, v42, v46, v47,
        v58, v60, v62, v69, v70, v81, v88, v89, v91, v92, v94, v95, v96, v97, v98, v99, v100;
    void *v8, *v10, *v12, *v19, *v23, *v25, *v28, *v32, *v34, *v39, *v43, *v45, *v52, *v55, *v74, *v77;
    bool v13, v65, v72, v84;
    struct s_140304570_32 *v37;
    int64_t v51, v63;
    struct s_140304570_33 *v90;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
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
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    *(uint64_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_128 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_1403e5540(local_50, &local_80, local_54, &local_d8, &local_dc, &local_e0, &shadow_3, local_58, 1) /* likely */;
    sub_140398300(&local_68, u"%02i.%02i-%02i.%02i.%02i", local_80, local_d8, local_dc, local_e0, shadow_3) /* likely */;
    local_128 = 3;
    sub_140398300(&local_78, u"%02i-%02i.%02i.%02i", local_d8, local_dc, local_e0, shadow_3) /* likely */;
    local_128 = 7;
    sub_14094c180(&local_a0);
    sub_14039fd20(&local_b0);
    v1 = *(uint32_u *)&g_1423db728;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423db728 = v1 | 1;
        *(uint64_u *)&g_1423db718 = 0;
        *(uint64_u *)&g_1423db720 = 0;
        atexit(sub_141a02990);
    }
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    if (*(uint32_u *)&g_1423db710 != 0) {
        v2 = *(uint32_u *)&g_1423db720;
        *(uint32_u *)&local_c8[4] = v2;
        *(uint32_u *)local_c8 = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_d0 = v4;
            v3 = *(uint32_u *)&g_1423db720;
            v5 = v4;
        }
        if (v2 == 0) {
            v6 = 7;
            v7 = (uint32_t)v2;
        } else {
            memcpy(v4, v3 != 0 ? *(uint64_u *)&g_1423db718 : (uint64_t)&g_141a682c0, (int64_t)v2 << 1) /* likely */;
            v6 = 7;
            v7 = (uint32_t)v2;
        }
    } else {
        sub_140398300(&local_120, u"%s-%s-%s", *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        local_128 = 519;
        v8 = (void *)local_120;
        local_d0 = (uint64_t)v8;
        v9 = *(uint64_u *)local_118;
        *(uint32_u *)local_c8 = v9;
        *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_118[4];
        v10 = (uint32_t)v9 != 0 ? v8 : (void *)&g_141a682c0;
        v11 = (uint32_t)v9 == 0 ? 0 : (uint32_t)(v9 - 1);
        v12 = v10 + ((v11 - (int64_t)(v11 > 100 ? 100 : v11)) << 1);
        if (v12 == NULL || *(uint16_u *)v12 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(v12, v10, v9) /* likely */ + 1);
        }
        local_120 = 0;
        *(uint32_u *)local_118 = v7;
        *(uint32_u *)&local_118[4] = v7;
        v13 = (int32_t)v7 < 1;
        if (v13) {
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_120 = v5;
        }
        if ((uint32_t)v7 != 0) {
            memcpy(v5, v12, (int64_t)(int32_t)v7 << 1) /* likely */;
        }
        local_128 = 1543;
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
        local_d0 = v5;
        *(uint32_u *)local_c8 = v7;
        *(uint32_u *)&local_c8[4] = v7;
        *(uint32_u *)&g_1423db724 = v7;
        *(uint32_u *)&g_1423db720 = v7;
        v14 = *(uint64_u *)&g_1423db718;
        if (v14 != 0 || !v13) {
            v15 = sub_140324c10(v14, (uint32_t)(v7 << 1), 8) /* likely */;
            *(uint64_u *)&g_1423db718 = v15;
            v16 = *(uint32_u *)&g_1423db720;
        } else {
            v16 = v7;
            v15 = 0;
        }
        if (v16 != 0) {
            memcpy(v15, (uint32_t)v7 != 0 ? v5 : (uint64_t)&g_141a682c0, (int64_t)v16 << 1) /* likely */;
        }
        *(uint32_u *)&g_1423db710 = 1;
        v6 = 1543;
    }
    v17 = *(uint32_u *)&g_1422b5164;
    *(uint32_u *)local_110 = 0;
    sub_140396ec0(sub_14039caf0(), u"-gABC=", local_110);
    v18 = *(uint32_u *)local_110;
    sub_140398300(&local_f0, u"%s-%s-%i", *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0, v18 != 0 ? v18 : v17) /* likely */;
    local_128 = v6 | 8;
    v19 = (void *)local_f0;
    v20 = *(uint32_u *)local_e8;
    if (v20 == 0) {
        v21 = 0;
        v22 = 0;
        v23 = (void *)&g_141a682c0;
    } else {
        v21 = v20;
        v22 = v20 - 1;
        v23 = v19;
    }
    v24 = (uint32_t)v21 == 0 ? 0 : (uint32_t)(v21 - 1);
    v25 = v23 + (((int32_t)v22 - (int64_t)(v24 > 100 ? 100 : v24)) << 1);
    if (v25 == NULL || *(uint16_u *)v25 == 0) {
        v26 = 0;
    } else {
        v26 = (uint32_t)(wcslen(v25, v23, v22) /* likely */ + 1);
    }
    local_120 = 0;
    *(uint32_u *)local_118 = v26;
    *(uint32_u *)&local_118[4] = v26;
    *(uint64_u *)local_110 = 0;
    if ((int32_t)v26 < 1) {
        v27 = 0;
    } else {
        v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
        *(uint64_u *)local_110 = v27;
        local_120 = v27;
        v19 = (void *)local_f0;
    }
    if ((uint32_t)v26 != 0) {
        memcpy(v27, v25, (int64_t)(int32_t)v26 << 1) /* likely */;
        v19 = (void *)local_f0;
    }
    local_128 = v6 | 0x18;
    if (v19 != NULL) {
        sub_140324820(v19) /* likely */;
    }
    local_f0 = *(uint64_u *)local_110;
    *(uint32_u *)local_e8 = v26;
    *(uint32_u *)&local_e8[4] = v26;
    sub_140398300(&local_c0, u"%s-%s-%s", *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    local_128 = v6 | 0x38;
    v28 = (void *)local_c0;
    v29 = *(uint32_u *)local_b8;
    if (v29 == 0) {
        v30 = 0;
        v31 = 0;
        v32 = (void *)&g_141a682c0;
    } else {
        v30 = v29;
        v31 = v29 - 1;
        v32 = v28;
    }
    v33 = (uint32_t)v30 == 0 ? 0 : (uint32_t)(v30 - 1);
    v34 = v32 + (((int32_t)v31 - (int64_t)(v33 > 100 ? 100 : v33)) << 1);
    *(ptr_u *)local_110 = v34;
    if (v34 == NULL || *(uint16_u *)v34 == 0) {
        v35 = 0;
    } else {
        v35 = (uint32_t)(wcslen(v34, v32, v31) /* likely */ + 1);
    }
    local_120 = 0;
    *(uint32_u *)local_118 = v35;
    *(uint32_u *)&local_118[4] = v35;
    if ((int32_t)v35 < 1) {
        v36 = 0;
    } else {
        v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
        local_120 = v36;
        v28 = (void *)local_c0;
    }
    if ((uint32_t)v35 != 0) {
        memcpy(v36, *(uint64_u *)local_110, (int64_t)(int32_t)v35 << 1) /* likely */;
        v28 = (void *)local_c0;
    }
    local_128 = v6 | 0x78;
    if (v28 != NULL) {
        sub_140324820(v28) /* likely */;
    }
    local_c0 = v36;
    *(uint32_u *)local_b8 = v35;
    *(uint32_u *)&local_b8[4] = v35;
    v37 = *(ptr_u *)shadow_1;
    if (v37->f0x8_32 == 0) {
        v38 = (uint64_t)&g_141a682c0;
    } else {
        v38 = v37->f0x0_64;
    }
    sub_140398300(&local_100, u"%s%s", (uint32_t)v35 != 0 ? v36 : (uint64_t)&g_141a682c0, v38) /* likely */;
    local_128 = v6 | 0xf8;
    v39 = (void *)local_100;
    v40 = *(uint32_u *)local_f8;
    if (v40 == 0) {
        v41 = 0;
        v42 = 0;
        v43 = (void *)&g_141a682c0;
    } else {
        v41 = v40;
        v42 = v40 - 1;
        v43 = v39;
    }
    v44 = (uint32_t)v41 == 0 ? 0 : (uint32_t)(v41 - 1);
    v45 = v43 + (((int32_t)v42 - (int64_t)(v44 > 100 ? 100 : v44)) << 1);
    *(ptr_u *)shadow_1 = v45;
    if (v45 == NULL || *(uint16_u *)v45 == 0) {
        v46 = 0;
    } else {
        v46 = (uint32_t)(wcslen(v45, v43, v42) /* likely */ + 1);
    }
    local_120 = 0;
    *(uint32_u *)local_118 = v46;
    *(uint32_u *)&local_118[4] = v46;
    if ((int32_t)v46 < 1) {
        v47 = 0;
    } else {
        v47 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
        local_120 = v47;
        v39 = (void *)local_100;
    }
    if ((uint32_t)v46 != 0) {
        memcpy(v47, *(uint64_u *)shadow_1, (int64_t)(int32_t)v46 << 1) /* likely */;
        v39 = (void *)local_100;
    }
    local_128 = v6 | 0x1f8;
    if (v39 != NULL) {
        sub_140324820(v39) /* likely */;
    }
    local_100 = v47;
    *(uint32_u *)local_f8 = v46;
    *(uint32_u *)&local_f8[4] = v46;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_120 = 0;
    *(uint32_u *)&local_118[4] = 0;
    if (shadow_2 != 1) {
        v48 = *(uint32_u *)local_e8;
        v49 = (int32_t)-(int32_t)(v48 != 0) + 2;
        *(uint32_u *)shadow_1 = v49;
        *(uint32_u *)local_110 = v48 == 0 ? v48 : v48 - 1;
        v50 = v48 + v49;
        *(uint32_u *)local_118 = 0;
        if (v50 == 0) {
            v51 = v48;
            v52 = NULL;
            v53 = 0;
            v54 = 0;
            v55 = NULL;
        } else {
            *(uint32_u *)&local_118[4] = v50;
            if (v50 < 1) {
                v51 = v48;
                v52 = NULL;
                v53 = v50;
                v54 = v50;
                v55 = NULL;
            } else {
                v52 = (void *)sub_140324c10(0, (uint32_t)(v50 << 1), 8) /* likely */;
                local_120 = (uint64_t)v52;
                v51 = *(uint32_u *)local_e8;
                v53 = v50;
                v54 = v50;
                v55 = v52;
            }
        }
        if ((uint32_t)v51 == 0) {
            v56 = 0;
        } else {
            shadow_2 = v51;
            *(uint32_u *)local_118 = v51;
            if ((int32_t)v51 <= v53) {
                v57 = v51;
            } else {
                v58 = sub_1402d7bd0(v51, v54, 2);
                *(uint32_u *)&local_118[4] = v58;
                if (v52 != NULL || (int32_t)v58 >= 1) {
                    v52 = (void *)sub_140324c10(v52, (uint32_t)(v58 << 1), 8) /* likely */;
                    local_120 = (uint64_t)v52;
                    v55 = v52;
                }
                v57 = shadow_2;
                v54 = v58;
            }
            memcpy(v52, local_f0, (int64_t)v57 << 1) /* likely */;
            v56 = shadow_2;
        }
        v59 = *(uint32_u *)shadow_1 + v56;
        *(uint32_u *)local_118 = v59;
        if (v59 > (int32_t)v54) {
            v60 = sub_1402d7bd0((uint32_t)v59, v54, 2);
            v54 = v60;
            *(uint32_u *)&local_118[4] = v60;
            if (v52 != NULL || (int32_t)v60 >= 1) {
                v55 = (void *)sub_140324c10(v52, (uint32_t)(v60 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(v55 + ((int64_t)*(int32_u *)local_110 << 1)) = 92;
        local_120 = (uint64_t)v55;
        *(uint32_u *)local_118 = v59;
        *(uint32_u *)&local_118[4] = v54;
        local_128 = v6 | 0x41f8;
        v61 = *(uint32_u *)local_f8;
        if (v61 == 0) {
            *(uint64_u *)local_110 = 0;
            local_108 = v59;
            local_104 = v59;
            if (v59 < 1) {
                v62 = 0;
            } else {
                v62 = sub_140324c10(0, (uint32_t)(v59 << 1), 8) /* likely */;
            }
            if (v59 != 0) {
                memcpy(v62, v55, (int64_t)v59 << 1) /* likely */;
            }
            local_128 = v6 | 0x61f8;
            v63 = (uint32_t)v59;
            v64 = v59;
        } else {
            v65 = v59 == 0;
            v66 = v65 ? v61 : v61 - 1;
            sub_1402d2f70(local_110, &local_120, v66);
            v67 = local_108 + v66;
            local_108 = v67;
            v68 = local_104;
            if (v67 <= v68) {
                v69 = *(uint64_u *)local_110;
            } else {
                v70 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
                local_104 = v70;
                v69 = *(uint64_u *)local_110;
                if (v69 != 0 || (int32_t)v70 >= 1) {
                    v69 = sub_140324c10(v69, (uint32_t)(v70 << 1), 8) /* likely */;
                    *(uint64_u *)local_110 = v69;
                }
            }
            memcpy(v69 + ((int64_t)(v65 ? v59 : v59 - 1) << 1), local_100, (int64_t)*(int32_u *)local_f8 << 1) /* likely */;
            v62 = *(uint64_u *)local_110;
            v63 = local_108;
            v64 = local_104;
            local_128 = v6 | 0x61f8;
        }
        local_90 = v62;
        *(uint32_u *)local_88 = v63;
        *(uint32_u *)&local_88[4] = v64;
        if (v55 != NULL) {
            sub_140324820(v55) /* likely */;
        }
    } else {
        v71 = (int32_t)-(int32_t)((uint32_t)v7 != 0) + 2;
        shadow_2 = v71;
        v72 = (uint32_t)v7 == 0;
        *(uint32_u *)shadow_1 = v72 ? (uint32_t)v7 : (uint32_t)(v7 - 1);
        v73 = v71 + (uint32_t)v7;
        *(uint32_u *)local_118 = 0;
        if (v73 == 0) {
            v74 = NULL;
            v75 = 0;
            v76 = 0;
            v77 = NULL;
        } else {
            *(uint32_u *)&local_118[4] = v73;
            if (v73 < 1) {
                v74 = NULL;
                v75 = v73;
                v76 = v73;
                v77 = NULL;
            } else {
                v74 = (void *)sub_140324c10(0, (uint32_t)(v73 << 1), 8) /* likely */;
                local_120 = (uint64_t)v74;
                v75 = shadow_2 + (uint32_t)v7;
                v76 = v73;
                v77 = v74;
            }
        }
        if (v72) {
            v78 = 0;
        } else {
            *(uint32_u *)local_118 = v7;
            *(ptr_u *)local_110 = v74;
            if ((int32_t)v7 > v75) {
                v79 = (uint32_t)sub_1402d7bd0((uint32_t)v7, v76, 2);
                *(uint32_u *)&local_118[4] = v79;
                if (v74 == NULL) {
                    *(uint64_u *)local_110 = 0;
                    if (v79 < 1) {
                        v74 = NULL;
                        v76 = v79;
                        goto L_b74;
                    }
                }
                v74 = (void *)sub_140324c10(v74, (uint32_t)(v79 << 1), 8) /* likely */;
                local_120 = (uint64_t)v74;
                *(ptr_u *)local_110 = v74;
                v76 = v79;
                v77 = v74;
            }
        L_b74:
            memcpy(v74, v5, (int64_t)(int32_t)v7 << 1) /* likely */;
            v78 = v7;
            v74 = *(ptr_u *)local_110;
        }
        v80 = shadow_2 + v78;
        *(uint32_u *)local_118 = v80;
        if (v80 > (int32_t)v76) {
            v81 = sub_1402d7bd0((uint32_t)v80, v76, 2);
            v76 = v81;
            *(uint32_u *)&local_118[4] = v81;
            if (v74 != NULL || (int32_t)v81 >= 1) {
                v77 = (void *)sub_140324c10(v74, (uint32_t)(v81 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(v77 + ((int64_t)*(int32_u *)shadow_1 << 1)) = 92;
        local_120 = (uint64_t)v77;
        *(uint32_u *)local_118 = v80;
        *(uint32_u *)&local_118[4] = v76;
        local_128 = v6 | 0x11f8;
        v82 = *(uint32_u *)local_f8;
        if (v82 == 0) {
            *(uint64_u *)local_110 = 0;
            local_108 = v80;
            local_104 = v80;
            if (v80 < 1) {
                v62 = 0;
            } else {
                v62 = sub_140324c10(0, (uint32_t)(v80 << 1), 8) /* likely */;
            }
            if (v80 != 0) {
                memcpy(v62, v77, (int64_t)v80 << 1) /* likely */;
            }
            local_128 = v6 | 0x19f8;
            v63 = (uint32_t)v80;
            v83 = v80;
        } else {
            v84 = v80 == 0;
            v85 = v84 ? v82 : v82 - 1;
            sub_1402d2f70(local_110, &local_120, v85);
            v86 = local_108 + v85;
            local_108 = v86;
            v87 = local_104;
            if (v86 <= v87) {
                v88 = *(uint64_u *)local_110;
            } else {
                v89 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 2);
                local_104 = v89;
                v88 = *(uint64_u *)local_110;
                if (v88 != 0 || (int32_t)v89 >= 1) {
                    v88 = sub_140324c10(v88, (uint32_t)(v89 << 1), 8) /* likely */;
                    *(uint64_u *)local_110 = v88;
                }
            }
            memcpy(v88 + ((int64_t)(v84 ? v80 : v80 - 1) << 1), local_100, (int64_t)*(int32_u *)local_f8 << 1) /* likely */;
            v62 = *(uint64_u *)local_110;
            v63 = local_108;
            v83 = local_104;
            local_128 = v6 | 0x19f8;
        }
        local_90 = v62;
        *(uint32_u *)local_88 = v63;
        *(uint32_u *)&local_88[4] = v83;
        if (v77 != NULL) {
            sub_140324820(v77) /* likely */;
        }
    }
    v90 = (struct s_140304570_33 *)shadow_0;
    if ((void *)v90 != &local_90) {
        v90->f0xc_32 = v63;
        v90->f0x8_32 = v63;
        v91 = v90->f0x0_64;
        if (v91 != 0 || (int32_t)v63 >= 1) {
            v92 = sub_140324c10(v91, (uint32_t)(v63 << 1), 8) /* likely */;
            v90->f0x0_64 = v92;
        } else {
            v92 = 0;
        }
        v93 = v90->f0x8_32;
        if (v93 != 0) {
            memcpy(v92, (uint32_t)v63 != 0 ? v62 : (uint64_t)&g_141a682c0, (int64_t)v93 << 1) /* likely */;
        }
    }
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
    }
    *(uint64_u *)local_f8 = 0;
    v94 = local_100;
    if (v94 != 0) {
        sub_140324820(v94) /* likely */;
        local_100 = 0;
    }
    *(uint64_u *)local_b8 = 0;
    v95 = local_c0;
    if (v95 != 0) {
        sub_140324820(v95) /* likely */;
        local_c0 = 0;
    }
    *(uint64_u *)local_e8 = 0;
    v96 = local_f0;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
        local_f0 = 0;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_a8 = 0;
    v97 = local_b0;
    if (v97 != 0) {
        sub_140324820(v97) /* likely */;
        local_b0 = 0;
    }
    *(uint64_u *)local_98 = 0;
    v98 = local_a0;
    if (v98 != 0) {
        sub_140324820(v98) /* likely */;
        local_a0 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v99 = local_78;
    if (v99 != 0) {
        sub_140324820(v99) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v100 = local_68;
    if (v100 != 0) {
        sub_140324820(v100) /* likely */;
    }
    return;
}
