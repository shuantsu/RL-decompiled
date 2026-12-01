/* class_141ec0d78::vf13 @ 0x140f3e700
 * name: class_141ec0d78::vf13 (vtable); C name class_141ec0d78__vf13
 * 1261 bytes, 56 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3e72a sub_1403b6a50
 *   0x140f3eb79 (indirect)
 *   0x140f3eb8a sub_1402d86e0
 *   0x140f3eb9d sub_1402d86e0
 *   0x140f3ebc6 sub_1409afae0
 * structure: 28 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec0d78 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141ec0d78 vtable_141ec0d78 [code]
 * interface:
 *   signature: void class_141ec0d78__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3e700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e700_1) == 48, "");

struct class_141ec0d78; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_140f3e700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e700_32) == 56, "");

// 0x140f3e700 class_141ec0d78__vf13 (1261 bytes)
// likely: that there is no result (heuristic)
void class_141ec0d78__vf13(struct class_141ec0d78 *this, struct s_140f3e700_1 *a2)
{
    void *v1, *v47, *v51, *v84;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v46, v49, v50, v53, v54, v72, v73, v83;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v48, v52, v55, v59, v61, v66, v68, v69,
        v74, v77, v78, v82, v85;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v45, v56, v57,
        v58, v60, v62, v63, v64, v65, v70, v71, v75, v76, v79, v80, v81;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v44, v67;
    uint8_t v24;
    struct s_140f3e700_32 *v86;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[40];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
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

    sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return;
    }
    v1 = (void *)this + 112;
    *(uint32_u *)local_128 = 0;
    *(uint32_u *)&local_128[4] = 1;
    v2 = (uint64_t)this + 128;
    *(uint64_u *)&local_128[8] = v2;
    *(uint32_u *)local_118 = 0xffffffff;
    *(uint64_u *)&local_118[4] = 0;
    v3 = this->f0x98_32;
    if (v3 != 0) {
        v4 = this->f0x90_64;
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
                *(uint32_u *)local_128 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_118[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_118[4] = v3;
                    goto L_140f3e7f9;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_118 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_128[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_118[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_118[4] = v3;
        }
    }
L_140f3e7f9:
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_128;
    v18 = *(uint128_u *)local_118;
    *(uint128_u *)&local_108[24] = v18;
    v19 = *(uint128_u *)local_108;
    v20 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_c0[8] = v1;
    *(uint128_u *)local_a8 = v19;
    *(uint128_u *)local_98 = v20;
    v21 = insert128(*(uint128_u *)local_c0, (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)local_c0 = v21;
    local_88 = v21;
    local_78 = (uint64_t)v1;
    *(uint64_u *)local_70 = 0;
    v22 = this->f0x98_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_128 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_128[4] = shl32(1, v24);
    *(uint64_u *)&local_128[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_118 = v25;
    *(uint32_u *)&local_118[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_118[8] = v26;
    if (v22 != v3) {
        v27 = this->f0x90_64;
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
                *(uint32_u *)local_128 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_118[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_118[4] = v3;
                    goto L_b21;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_118 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_128[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_118[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_118[4] = v3;
        }
    L_b21:;
    }
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_128;
    v41 = *(uint128_u *)local_118;
    *(uint128_u *)&local_108[24] = v41;
    v42 = *(uint128_u *)local_108;
    v43 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_c0[8] = v1;
    local_68 = v42;
    local_58 = v43;
    v44 = insert128(*(uint128_u *)local_c0, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    *(uint128_u *)local_c0 = v44;
    local_48 = v44;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    v45 = *(uint32_u *)&local_108[28];
    v46 = *(uint64_u *)&local_108[16];
    for (;;) {
        v47 = *(ptr_u *)local_a8;
        v48 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v48 == v45 && *(uint64_u *)local_98 == v46 && v47 == v1) break;
        v49 = *(uint64_u *)v47 + 8 + (int64_t)v48 * 96;
        *(uint32_u *)local_128 = 0;
        *(uint32_u *)&local_128[4] = 1;
        v50 = v49 + 16;
        *(uint64_u *)&local_128[8] = v50;
        *(uint32_u *)local_118 = 0xffffffff;
        *(uint64_u *)&local_118[4] = 0;
        v51 = (void *)(v49 + 40);
        v52 = *(uint32_u *)v51;
        if (v52 != 0) {
            v53 = *(uint64_u *)(v49 + 32);
            v54 = (v53 == 0 ? v50 : 0) | v53;
            v55 = (v52 - 1) / 32;
            v56 = *(uint32_u *)v54;
            if (v56 != 0) {
                v57 = v56;
                v58 = 0;
            } else {
                v59 = 0;
                v60 = 0;
                do {
                    v61 = v59 + 1;
                    *(uint32_u *)local_128 = v61;
                    v62 = v60 + 32;
                    *(uint32_u *)&local_118[8] = v62;
                    if (v61 > v55) {
                        *(uint32_u *)&local_118[4] = v52;
                        goto L_140f3ea68;
                    }
                    v63 = *(uint32_u *)(v54 + ((int64_t)v59 << 2) + 4);
                    *(uint32_u *)local_118 = 0xffffffff;
                    v59 = v61;
                    v60 = v62;
                } while (v63 == 0);
                v57 = v63;
                v58 = v62;
            }
            v64 = -v57 & v57;
            *(uint32_u *)&local_128[4] = v64;
            if (v64 != 0) {
                v65 = 31 - (uint32_t)(v64 == 0 ? (uint64_t)v64 : (uint64_t)(31 - clz32(v64)));
            } else {
                v65 = 32;
            }
            v66 = v58 - v65 + 31;
            *(uint32_u *)&local_118[4] = v66;
            if (v66 > v52) {
                *(uint32_u *)&local_118[4] = v52;
            }
        }
    L_140f3ea68:
        *(uint64_u *)local_108 = v49;
        *(uint128_u *)&local_108[8] = *(uint128_u *)local_128;
        v67 = *(uint128_u *)local_118;
        *(uint128_u *)&local_108[24] = v67;
        *(uint128_u *)local_e0 = *(uint128_u *)local_108;
        *(uint128_u *)local_d0 = *(uint128_u *)&local_108[16];
        *(uint64_u *)local_c0 = v_shuffle64x2(v67, v67, 1, 3);
        *(uint64_u *)&local_c0[8] = v49;
        v68 = *(uint32_u *)v51;
        v69 = v68 >> 5;
        v70 = (uint32_t)0xffffffff << ((uint8_t)v68 & 0x1f);
        *(uint32_u *)local_118 = v70;
        *(uint32_u *)&local_118[4] = v68;
        v71 = (uint32_t)v68 & 0xffffffe0;
        if (v68 != v52) {
            v72 = *(uint64_u *)(v49 + 32);
            v73 = (v72 == 0 ? v50 : 0) | v72;
            v74 = (v52 - 1) / 32;
            v75 = v70 & *(uint32_u *)(v73 + ((int64_t)v69 << 2));
            if (v75 != 0) {
                v76 = v75;
            } else {
                v77 = v69;
                do {
                    v78 = v77 + 1;
                    v71 = v71 + 32;
                    if (v78 > v74) {
                        *(uint32_u *)&local_118[4] = v52;
                        goto L_b46;
                    }
                    v79 = *(uint32_u *)(v73 + ((int64_t)v77 << 2) + 4);
                    *(uint32_u *)local_118 = 0xffffffff;
                    v77 = v78;
                } while (v79 == 0);
                v76 = v79;
            }
            v80 = -v76 & v76;
            if (v80 != 0) {
                v81 = 31 - (uint32_t)(v80 == 0 ? (uint64_t)v80 : (uint64_t)(31 - clz32(v80)));
            } else {
                v81 = 32;
            }
            v82 = v71 - v81 + 31;
            *(uint32_u *)&local_118[4] = v82;
            if (v82 > v52) {
                *(uint32_u *)&local_118[4] = v52;
            }
        }
    L_b46:
        v83 = *(uint64_u *)local_118;
        for (;;) {
            v84 = *(ptr_u *)local_e0;
            v85 = *(uint32_u *)&local_d0[12];
            if ((uint32_t)v85 == (uint32_t)(v83 >> 32) && *(uint64_u *)local_d0 == v50 && (uint64_t)v84 == v49) break;
            VCALL(a2, 7)(a2, ((int64_t)v85 << 4) + *(uint64_u *)v84) /* likely */;
            *(uint32_u *)&local_d0[8] = *(uint32_u *)&local_d0[8] & ~*(uint32_u *)&local_e0[12];
            sub_1402d86e0(&local_e0[8]);
        }
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v86 = (struct s_140f3e700_32 *)local_78;
        sub_1409afae0(v86, v86->f0x8_32 - v86->f0x34_32, 1);
    }
    return;
}
