/* sub_140335430 @ 0x140335430
 * 1049 bytes, 55 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140335473 (indirect)
 *   0x1403356f8 sub_140324c10
 *   0x140335725 memcpy (import)
 *   0x140335760 sub_140324c10
 *   0x14033578d memcpy (import)
 *   0x1403357ac (indirect)
 *   0x1403357c2 sub_140324820
 *   0x1403357db sub_140324820
 *   0x1403357ed sub_1402d86e0
 *   0x140335813 sub_1402ea0c0
 *   0x14033581c sub_14030ad50
 *   0x140335827 sub_14030ad50
 * structure: 29 ifs, 0 switches, 3 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140335430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140335430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335430_1) == 16, "");

struct s_140335430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335430_0) == 156, "");

struct s_140335430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335430_32) == 56, "");

// 0x140335430 sub_140335430 (1049 bytes)
// likely: that there is no result (heuristic)
void sub_140335430(struct s_140335430_0 *a1, struct s_140335430_1 *a2)
{
    void *v1, *v2, *v47, *v50, *v58, *v59, *v67;
    uint64_t v3, v5, v6, v9, v27, v28, v31, v46, v49, v52, v55, v57, v61, v64, v66, v68, v69;
    int32_t v4, v7, v11, v13, v18, v22, v23, v29, v33, v35, v41, v48, v51, v54, v60, v63;
    uint32_t v8, v10, v12, v14, v15, v16, v17, v25, v26, v30, v32, v34, v36, v37, v38, v40, v45, v56,
        v65;
    uint128_t v19, v20, v21, v42, v43, v44;
    uint8_t v24;
    bool v39, v53, v62;
    struct s_140335430_32 *v70;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    if (a2->f0x8_64 == 0) {
        sub_14030ad50(a2);
        return;
    }
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        sub_14030ad50(a2);
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        sub_14030ad50(a2);
        return;
    }
    v2 = (void *)a1 + 112;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v3 = (uint64_t)a1 + 128;
    *(uint64_u *)&local_108[8] = v3;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v4 = a1->f0x98_32;
    if (v4 != 0) {
        v5 = a1->f0x90_64;
        v6 = (v5 == 0 ? v3 : 0) | v5;
        v7 = (v4 - 1) / 32;
        v8 = *(uint32_u *)v6;
        if (v8 != 0) {
            v9 = v8;
            v10 = 0;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v13 = v11 + 1;
                *(uint32_u *)local_108 = v13;
                v14 = v12 + 32;
                *(uint32_u *)&local_f8[8] = v14;
                if (v13 > v7) {
                    *(uint32_u *)&local_f8[4] = v4;
                    goto L_140335535;
                }
                v15 = *(uint32_u *)(v6 + ((int64_t)v11 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v11 = v13;
                v12 = v14;
            } while (v15 == 0);
            v9 = v15;
            v10 = v14;
        }
        v16 = ~(uint32_t)(v9 - 1) & (uint32_t)v9;
        *(uint32_u *)&local_108[4] = v16;
        if (v16 != 0) {
            v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)v16 : (uint64_t)(31 - clz32(v16)));
        } else {
            v17 = 32;
        }
        v18 = v10 - v17 + 31;
        *(uint32_u *)&local_f8[4] = v18;
        if (v18 > v4) {
            *(uint32_u *)&local_f8[4] = v4;
        }
    }
L_140335535:
    *(ptr_u *)local_d8 = v2;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v19 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v19;
    v20 = *(uint128_u *)local_d8;
    v21 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v2;
    *(uint128_u *)local_a8 = v20;
    *(uint128_u *)local_98 = v21;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v19, v19, 1, 3), 0, 64);
    local_78 = (uint64_t)v2;
    *(uint64_u *)local_70 = 0;
    v22 = a1->f0x98_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_108 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v24);
    *(uint64_u *)&local_108[8] = v3;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_f8 = v25;
    *(uint32_u *)&local_f8[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v26;
    if (v22 != v4) {
        v27 = a1->f0x90_64;
        v28 = (v27 == 0 ? v3 : 0) | v27;
        v29 = (v4 - 1) / 32;
        v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
        if (v30 != 0) {
            v31 = v30;
            v32 = v26;
        } else {
            v33 = v23;
            v34 = v26;
            do {
                v35 = v33 + 1;
                *(uint32_u *)local_108 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_f8[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_f8[4] = v4;
                    goto L_b22;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_108[4] = v38;
        v39 = v38 == 0;
        if (v39) {
            v40 = 32;
        } else {
            v40 = 31 - (uint32_t)(v39 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        }
        v41 = v32 - v40 + 31;
        *(uint32_u *)&local_f8[4] = v41;
        if (v41 > v4) {
            *(uint32_u *)&local_f8[4] = v4;
        }
    }
L_b22:
    *(ptr_u *)local_d8 = v2;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v42 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v42;
    v43 = *(uint128_u *)local_d8;
    v44 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v2;
    local_68 = v43;
    local_58 = v44;
    local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v42, v42, 1, 3), 0, 64);
    local_38 = (uint64_t)v2;
    local_30 = 0;
    v45 = *(uint32_u *)&local_d8[28];
    v46 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v47 = *(ptr_u *)local_a8;
        v48 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v48 == v45 && *(uint64_u *)local_98 == v46 && v47 == v2) break;
        v49 = *(uint64_u *)v47 + (int64_t)v48 * 40;
        *(uint128_u *)local_128 = 0;
        *(uint128_u *)local_118 = 0;
        if ((uint64_t)local_128 != v49) {
            v50 = (void *)(v49 + 8);
            v51 = *(uint32_u *)v50;
            *(uint32_u *)&local_128[12] = v51;
            *(uint32_u *)&local_128[8] = v51;
            v52 = *(uint64_u *)local_128;
            if (v52 == 0) {
                if (v51 < 1) {
                    v53 = v51 == 0;
                    v54 = v51;
                    v55 = 0;
                    goto L_b30;
                }
            }
            v55 = sub_140324c10(v52, (uint32_t)(v51 << 1), 8) /* likely */;
            *(uint64_u *)local_128 = v55;
            v56 = *(uint32_u *)&local_128[8];
            v53 = v56 == 0;
            v54 = v56;
        L_b30:
            if (!v53) {
                if (*(uint32_u *)v50 == 0) {
                    v57 = (uint64_t)&g_141a682c0;
                } else {
                    v57 = *(uint64_u *)v49;
                }
                memcpy(v55, v57, (int64_t)v54 << 1) /* likely */;
            }
        }
        v58 = (void *)(v49 + 16);
        if ((void *)local_118 != v58) {
            v59 = (void *)(v49 + 24);
            v60 = *(uint32_u *)v59;
            *(uint32_u *)&local_118[12] = v60;
            *(uint32_u *)&local_118[8] = v60;
            v61 = *(uint64_u *)local_118;
            if (v61 == 0) {
                if (v60 < 1) {
                    v62 = v60 == 0;
                    v63 = v60;
                    v64 = 0;
                    goto L_b39;
                }
            }
            v64 = sub_140324c10(v61, (uint32_t)(v60 << 1), 8) /* likely */;
            *(uint64_u *)local_118 = v64;
            v65 = *(uint32_u *)&local_118[8];
            v62 = v65 == 0;
            v63 = v65;
        L_b39:
            if (!v62) {
                if (*(uint32_u *)v59 == 0) {
                    v66 = (uint64_t)&g_141a682c0;
                } else {
                    v66 = *(uint64_u *)v58;
                }
                memcpy(v64, v66, (int64_t)v63 << 1) /* likely */;
            }
        }
        v67 = (void *)a2->f0x0_64;
        shadow_2 = 0;
        VCALL(v67, 69)(v67, 0, a2, local_128, 0) /* likely */;
        *(uint64_u *)&local_118[8] = 0;
        v68 = *(uint64_u *)local_118;
        if (v68 != 0) {
            sub_140324820(v68) /* likely */;
            *(uint64_u *)local_118 = 0;
        }
        *(uint64_u *)&local_128[8] = 0;
        v69 = *(uint64_u *)local_128;
        if (v69 != 0) {
            sub_140324820(v69) /* likely */;
        }
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v70 = (struct s_140335430_32 *)local_78;
        sub_1402ea0c0(v70, v70->f0x8_32 - v70->f0x34_32, 1);
    }
    sub_14030ad50(a2);
    return;
}
