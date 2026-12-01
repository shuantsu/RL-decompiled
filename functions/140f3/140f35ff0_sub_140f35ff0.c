/* sub_140f35ff0 @ 0x140f35ff0
 * 1366 bytes, 65 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f36466 sub_1402d86e0
 *   0x140f36479 sub_1402d86e0
 *   0x140f3649b sub_140f36f00
 *   0x140f364a8 sub_140f36a10
 *   0x140f364c0 sub_140ef36f0
 *   0x140f364e1 sub_140f36bd0
 *   0x140f364ee sub_140f36a10
 *   0x140f364fd sub_140f37060
 *   0x140f3651f sub_1409afae0
 * structure: 31 ifs, 0 switches, 6 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f35ff0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f35ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f35ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_0) == 156, "");

struct s_140f35ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_1) == 16, "");

struct s_140f35ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_32) == 120, "");

struct s_140f35ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_33) == 56, "");

struct s_140f35ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_34) == 56, "");

// 0x140f35ff0 sub_140f35ff0 (1366 bytes)
// likely: that there is no result (heuristic)
void sub_140f35ff0(struct s_140f35ff0_0 *a1, struct s_140f35ff0_1 *a2)
{
    void *v1, *v45, *v47, *v48, *v50, *v83, *v87, *v88;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v49, v52, v53, v56, v71, v72, v75, v82;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v46, v51, v54, v58, v60, v65, v67, v68,
        v73, v76, v77, v81, v84;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v55, v57, v59,
        v61, v62, v63, v64, v69, v70, v74, v78, v79, v80, v86;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v44, v66;
    uint8_t v24;
    struct s_140f35ff0_32 *v85;
    struct s_140f35ff0_33 *v89;
    struct s_140f35ff0_34 *v90;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[40];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[40];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 112;
    *(uint32_u *)local_158 = 0;
    *(uint32_u *)&local_158[4] = 1;
    v2 = (uint64_t)a1 + 128;
    *(uint64_u *)&local_158[8] = v2;
    *(uint32_u *)local_148 = 0xffffffff;
    *(uint32_u *)&local_148[4] = 0;
    *(uint32_u *)&local_148[8] = 0;
    v3 = a1->f0x98_32;
    if (v3 != 0) {
        v4 = a1->f0x90_64;
        v5 = (v4 == 0 ? v2 : 0) | v4;
        v6 = (v3 - 1) / 32;
        v7 = *(uint32_u *)v5;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                *(uint32_u *)local_158 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_148[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_148[4] = v3;
                    goto L_140f360d8;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_148 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_158[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_148[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_148[4] = v3;
        }
    }
L_140f360d8:
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_158;
    v18 = *(uint128_u *)local_148;
    *(uint128_u *)&local_108[24] = v18;
    v19 = *(uint128_u *)local_108;
    v20 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_118[8] = v1;
    *(uint128_u *)local_d8 = v19;
    *(uint128_u *)local_c8 = v20;
    v21 = insert128(*(uint128_u *)local_118, (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)local_118 = v21;
    local_b8 = v21;
    local_a8 = (uint64_t)v1;
    *(uint64_u *)local_a0 = 0;
    v22 = a1->f0x98_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_158 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_158[4] = shl32(1, v24);
    *(uint64_u *)&local_158[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_148 = v25;
    *(uint32_u *)&local_148[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_148[8] = v26;
    if (v22 != v3) {
        v27 = a1->f0x90_64;
        v28 = (v27 == 0 ? v2 : 0) | v27;
        v29 = (v3 - 1) / 32;
        v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
        if (v30 != 0) {
            v31 = v30;
            v32 = v26;
        } else {
            v33 = v23;
            v34 = v26;
            do {
                v35 = v33 + 1;
                *(uint32_u *)local_158 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_148[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_148[4] = v3;
                    goto L_b19;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_148 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_158[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_148[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_148[4] = v3;
        }
    L_b19:;
    }
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_158;
    v41 = *(uint128_u *)local_148;
    *(uint128_u *)&local_108[24] = v41;
    v42 = *(uint128_u *)local_108;
    v43 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_118[8] = v1;
    local_68 = v42;
    local_58 = v43;
    v44 = insert128(*(uint128_u *)local_118, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    *(uint128_u *)local_118 = v44;
    local_48 = v44;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    for (;;) {
        v45 = *(ptr_u *)local_d8;
        v46 = *(uint32_u *)&local_c8[12];
        if ((uint32_t)v46 != *(uint32_u *)&local_108[28] || *(uint64_u *)local_c8 != *(uint64_u *)&local_108[16] || v45 != v1) {
            v47 = (void *)((int64_t)v46 * 96 + *(uint64_u *)v45);
            v48 = v47 + 8;
            *(uint32_u *)local_158 = 0;
            *(uint32_u *)&local_158[4] = 1;
            v49 = (uint64_t)v47 + 24;
            *(uint64_u *)&local_158[8] = v49;
            *(uint32_u *)local_148 = 0xffffffff;
            *(uint64_u *)&local_148[4] = 0;
            v50 = v47 + 48;
            v51 = *(uint32_u *)v50;
            if (v51 != 0) {
                v52 = *(uint64_u *)(v47 + 40);
                v53 = (v52 == 0 ? v49 : 0) | v52;
                v54 = (v51 - 1) / 32;
                v55 = *(uint32_u *)v53;
                if (v55 != 0) {
                    v56 = v55;
                    v57 = 0;
                } else {
                    v58 = 0;
                    v59 = 0;
                    do {
                        v60 = v58 + 1;
                        *(uint32_u *)local_158 = v60;
                        v61 = v59 + 32;
                        *(uint32_u *)&local_148[8] = v61;
                        if (v60 > v54) {
                            *(uint32_u *)&local_148[4] = v51;
                            goto L_140f36339;
                        }
                        v62 = *(uint32_u *)(v53 + ((int64_t)v58 << 2) + 4);
                        *(uint32_u *)local_148 = 0xffffffff;
                        v58 = v60;
                        v59 = v61;
                    } while (v62 == 0);
                    v56 = v62;
                    v57 = v61;
                }
                v63 = ~(uint32_t)(v56 - 1) & (uint32_t)v56;
                *(uint32_u *)&local_158[4] = v63;
                if (v63 != 0) {
                    v64 = 31 - (uint32_t)(v63 == 0 ? (uint64_t)v63 : (uint64_t)(31 - clz32(v63)));
                } else {
                    v64 = 32;
                }
                v65 = v57 - v64 + 31;
                *(uint32_u *)&local_148[4] = v65;
                if (v65 > v51) {
                    *(uint32_u *)&local_148[4] = v51;
                }
            }
        L_140f36339:
            *(ptr_u *)local_98 = v48;
            *(uint128_u *)&local_98[8] = *(uint128_u *)local_158;
            v66 = *(uint128_u *)local_148;
            *(uint128_u *)&local_98[24] = v66;
            *(uint128_u *)local_138 = *(uint128_u *)local_98;
            *(uint128_u *)local_128 = *(uint128_u *)&local_98[16];
            *(uint64_u *)local_118 = v_shuffle64x2(v66, v66, 1, 3);
            *(ptr_u *)&local_118[8] = v48;
            v67 = *(uint32_u *)v50;
            v68 = v67 >> 5;
            v69 = (uint32_t)0xffffffff << ((uint8_t)v67 & 0x1f);
            *(uint32_u *)local_148 = v69;
            *(uint32_u *)&local_148[4] = v67;
            v70 = (uint32_t)v67 & 0xffffffe0;
            if (v67 != v51) {
                v71 = *(uint64_u *)(v47 + 40);
                v72 = (v71 == 0 ? v49 : 0) | v71;
                v73 = (v51 - 1) / 32;
                v74 = v69 & *(uint32_u *)(v72 + ((int64_t)v68 << 2));
                if (v74 != 0) {
                    v75 = v74;
                } else {
                    v76 = v68;
                    do {
                        v77 = v76 + 1;
                        v70 = v70 + 32;
                        if (v77 > v73) {
                            *(uint32_u *)&local_148[4] = v51;
                            goto L_140f36411;
                        }
                        v78 = *(uint32_u *)(v72 + ((int64_t)v76 << 2) + 4);
                        *(uint32_u *)local_148 = 0xffffffff;
                        v76 = v77;
                    } while (v78 == 0);
                    v75 = v78;
                }
                v79 = ~(uint32_t)(v75 - 1) & (uint32_t)v75;
                if (v79 != 0) {
                    v80 = 31 - (uint32_t)(v79 == 0 ? (uint64_t)v79 : (uint64_t)(31 - clz32(v79)));
                } else {
                    v80 = 32;
                }
                v81 = v70 - v80 + 31;
                *(uint32_u *)&local_148[4] = v81;
                if (v81 > v51) {
                    *(uint32_u *)&local_148[4] = v51;
                }
            }
        L_140f36411:
            v82 = *(uint64_u *)local_148;
            for (;;) {
                v83 = *(ptr_u *)local_138;
                v84 = *(uint32_u *)&local_128[12];
                if ((uint32_t)v84 == (uint32_t)(v82 >> 32) && *(uint64_u *)local_128 == v49 && v83 == v48) goto continue_140f3646d;
                v85 = *(ptr_u *)(*(uint64_u *)v83 + ((int64_t)v84 << 4));
                if (v85->f0x68_64 != a2->f0x0_64 || v85->f0x70_64 != a2->f0x8_64) goto continue_140f36457;
                if (*(uint32_u *)(v47 + 16) - *(uint32_u *)(v47 + 60) != 1) {
                    sub_140f36a10(v48, v85);
                } else {
                    sub_140f36f00(v1, v47);
                }
                v86 = v85->f0x60_32;
                v87 = (void *)shadow_0;
                v88 = v87 + 192;
                v89 = (struct s_140f35ff0_33 *)sub_140ef36f0(v88, v86);
                if (v89 != NULL) {
                    if (v89->f0x8_32 - v89->f0x34_32 != 1) {
                        sub_140f36a10(v89, v85);
                    } else {
                        sub_140f36bd0(v88, v86);
                    }
                }
                sub_140f37060(v87 + 272, a2);
                goto L_b61;
            continue_140f36457:
                *(uint32_u *)&local_128[8] = *(uint32_u *)&local_128[8] & ~*(uint32_u *)&local_138[12];
                sub_1402d86e0(&local_138[8]);
            }
        }
    L_b61:
        if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
            v90 = (struct s_140f35ff0_34 *)local_a8;
            sub_1409afae0(v90, v90->f0x8_32 - v90->f0x34_32, 1);
        }
        return;
    continue_140f3646d:
        *(uint32_u *)&local_c8[8] = *(uint32_u *)&local_c8[8] & ~*(uint32_u *)&local_d8[12];
        sub_1402d86e0(&local_d8[8]);
    }
}
