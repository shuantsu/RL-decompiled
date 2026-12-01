/* sub_140502320 @ 0x140502320
 * 2292 bytes, 95 blocks, 593 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140502359 (indirect)
 *   0x140502381 sub_1404d41c0
 *   0x1405023a9 sub_140b6a4c0
 *   0x1405023b5 sub_140b6b450
 *   0x14050242b sub_140398300
 *   0x14050244a sub_1403a6150
 *   0x140502489 sub_1402d7bd0
 *   0x1405024b0 sub_140324c10
 *   0x1405024cd sub_140324820
 *   0x1405024ea sub_1402d7bd0
 *   0x14050250a sub_140324c10
 *   0x140502547 sub_1402d7bd0
 *   0x140502568 sub_140324c10
 *   0x140502585 memset (import)
 *   0x1405025ec (indirect)
 *   0x14050260a (indirect)
 *   0x14050262a (indirect)
 *   0x14050266a (indirect)
 *   0x1405026c0 sub_1404d4000
 *   0x1405026e2 sub_1402d7bd0
 *   0x140502701 sub_140324c10
 *   0x140502718 memset (import)
 *   0x1405027a3 (indirect)
 *   0x1405027d3 (indirect)
 *   0x1405027f6 (indirect)
 *   0x14050284e (indirect)
 *   0x1405028a4 sub_1404d3660
 *   0x1405028c6 sub_1402d7bd0
 *   0x1405028e7 sub_140324c10
 *   0x140502904 memset (import)
 *   0x14050296c (indirect)
 *   0x14050298b (indirect)
 *   0x1405029b6 (indirect)
 *   0x1405029f7 (indirect)
 *   0x140502a4d sub_1404d4380
 *   0x140502a6f sub_1402d7bd0
 *   0x140502a90 sub_140324c10
 *   0x140502aad memset (import)
 *   0x140502b0f (indirect)
 *   0x140502b26 (indirect)
 *   0x140502b46 (indirect)
 *   0x140502b85 (indirect)
 *   0x140502be0 sub_140324820
 *   0x140502bfa sub_140324820
 * structure: 54 ifs, 0 switches, 10 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bd2ef0 u"%s_%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422fd1f0 g_1422fd1f0 read 8
 *   0x1422fd1f8 g_1422fd1f8 read 4
 *   0x142509868 g_142509868 read|write 8
 * interface:
 *   signature: void sub_140502320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140502320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_1) == 80, "");

struct s_140502320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140502320_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[220];
    uint32_t f0x364_32;
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_0) == 876, "");

struct s_140502320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_32) == 2020, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140502320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140502320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_33) == 136, "");

struct s_140502320_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_34) == 8, "");

struct s_140502320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_35) == 28, "");

struct s_140502320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_36) == 24, "");

struct s_140502320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_37) == 28, "");

struct s_1404d4000_0; /* likely: accessed elsewhere (types.h) */

struct s_140502320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_38) == 44, "");

struct s_140502320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_39) == 40, "");

struct s_140502320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_40) == 44, "");

struct s_1404d3660_0; /* likely: accessed elsewhere (types.h) */

struct s_140502320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_41) == 60, "");

struct s_140502320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_42) == 56, "");

struct s_140502320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_43) == 60, "");

struct s_1404d4380_0; /* likely: accessed elsewhere (types.h) */

struct s_140502320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_44) == 76, "");

struct s_140502320_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_45) == 72, "");

struct s_140502320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502320_46) == 76, "");

// 0x140502320 sub_140502320 (2292 bytes)
// likely: that there is no result (heuristic)
void sub_140502320(struct s_140502320_0 *a1, struct s_140502320_1 *a2)
{
    void *v1, *v3, *v7, *v10, *v20, *v34, *v35, *v40, *v56, *v57, *v62, *v78, *v79, *v84, *v100, *v101,
        *v106;
    struct s_140502320_32 *v2;
    struct s_140502320_33 *v4;
    uint32_t v5, v38, v60, v82, v104;
    struct s_140502320_34 *v6;
    int32_t v8, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v31, v41, v43, v44,
        v45, v46, v47, v48, v53, v63, v65, v66, v67, v68, v69, v70, v75, v85, v87, v88, v89, v90, v91,
        v92, v97, v107, v109;
    uint64_t v9, v16, v27, v28, v29, v30, v32, v33, v37, v39, v49, v50, v51, v52, v54, v55, v59, v61,
        v71, v72, v73, v74, v76, v77, v81, v83, v93, v94, v95, v96, v98, v99, v103, v105, v110, v111;
    bool v36, v42, v58, v64, v80, v86, v102, v108;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint128_t local_60;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140502320_32 *)VCALL(v1, 95)(v1) /* likely */;
    local_a0 = (uint64_t)v2;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    sub_1404d41c0(v2, &local_80, &local_70);
    if ((v2->f0x7e0_32 & 0x400000) != 0) {
        v3 = *(ptr_u *)&g_142509868;
        if (v3 == NULL) {
            *(uint64_u *)&g_142509868 = sub_140b6a4c0(u"Engine");
            sub_140b6b450();
            v3 = *(ptr_u *)&g_142509868;
            if (v3 == NULL) goto L_b8;
        }
        v4 = (struct s_140502320_33 *)a1->f0x50_64;
        if (v4 == NULL) goto L_b27;
        while (v4 != v3) {
            v4 = (struct s_140502320_33 *)v4->f0x80_64;
            if (v4 == NULL) goto L_b27;
        }
    L_b8:
        v5 = a1->f0x364_32;
        if (v5 != -1 && a1->f0x368_32 != 0) {
            sub_140398300(local_90, u"%s_%d", *(uint32_u *)&g_1422fd1f8 != 0 ? *(uint64_u *)&g_1422fd1f0 : (uint64_t)&g_141a682c0, v5) /* likely */;
            v6 = (struct s_140502320_34 *)sub_1403a6150(shadow_0, *(uint32_u *)&local_90[8] != 0 ? *(uint64_u *)local_90 : (uint64_t)&g_141a682c0, 1);
            v7 = (void *)local_80;
            v8 = *(uint32_u *)local_78;
            if (v8 >= 1) {
                v9 = v6->f0x0_64;
                v10 = v7;
                v11 = 0;
                do {
                    if (*(uint64_u *)v10 == v9) goto L_b19;
                    v12 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v12;
                } while (v11 < v8);
            }
            v13 = v8 + 1;
            *(uint32_u *)local_78 = v13;
            v14 = *(uint32_u *)&local_78[4];
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                *(uint32_u *)&local_78[4] = v15;
                v7 = (void *)local_80;
                if (v7 != NULL || v15 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v15 << 3), 8) /* likely */;
                    local_80 = (uint64_t)v7;
                }
            }
            *(uint64_u *)(v7 + ((int64_t)v8 << 3)) = v6->f0x0_64;
        L_b19:
            *(uint64_u *)&local_90[8] = 0;
            v16 = *(uint64_u *)local_90;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            v17 = *(uint32_u *)local_68;
            v18 = v17 + 1;
            *(uint32_u *)local_68 = v18;
            v19 = *(uint32_u *)&local_68[4];
            if (v18 <= v19) {
                v20 = (void *)local_70;
            } else {
                v21 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
                *(uint32_u *)&local_68[4] = v21;
                v20 = (void *)local_70;
                if (v20 != NULL || v21 >= 1) {
                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 4), 8) /* likely */;
                    local_70 = (uint64_t)v20;
                }
            }
            *(uint128_u *)(v20 + ((int64_t)v17 << 4)) = local_60;
        }
    }
L_b27:
    v22 = *(uint32_u *)local_78;
    v23 = a2->f0x18_32;
    v24 = v23 + v22;
    a2->f0x18_32 = v24;
    v25 = a2->f0x1c_32;
    if (v24 > v25) {
        v26 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 32);
        a2->f0x1c_32 = v26;
        v27 = a2->f0x10_64;
        if (v27 != 0 || v26 >= 1) {
            a2->f0x10_64 = sub_140324c10(v27, (uint32_t)(v26 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v23 << 5) + a2->f0x10_64, 0, (int64_t)v22 << 5) /* likely */;
    if (*(int32_u *)local_78 >= 1) {
        *(uint64_u *)shadow_3 = 0;
        *(uint64_u *)shadow_2 = 0;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        do {
            v32 = a2->f0x10_64 + v28;
            v33 = *(uint64_u *)(v29 + local_80);
            *(uint32_u *)shadow_0 = 0;
            *(uint128_u *)local_90 = *(uint128_u *)(local_70 + v30);
            v34 = (void *)(v32 + 12);
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v32 = v33;
            v35 = (void *)a1->f0x280_64;
            if ((uint32_t)VCALL(v35, 107)(v35, v33, shadow_0, local_90) /* likely */ != 0) {
                *(uint32_u *)(v32 + 8) = *(uint32_u *)shadow_0;
            }
            *(uint128_u *)(v32 + 16) = *(uint128_u *)local_90;
            v36 = *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 24) < 1;
            if (v36) goto continue_b42;
            v37 = 0;
            v38 = 0;
            do {
                v39 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 16) + v37;
                if (v33 != *(uint64_u *)v39) goto continue_14050265d;
                v40 = (void *)(v39 + 12);
                *(uint32_u *)v34 = *(uint32_u *)v40;
                if (*(uint32_u *)v40 != 0) {
                    *(uint32_u *)(v32 + 8) = *(uint32_u *)(v39 + 8);
                }
            continue_14050265d:
                v41 = v38 + 1;
                v42 = v41 < *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 24);
                v37 = v37 + 32;
                v38 = v41;
            } while (v42);
            a2 = (struct s_140502320_1 *)shadow_1;
        continue_b42:
            v43 = v31 + 1;
            v28 = *(uint64_u *)shadow_2 + 32;
            *(uint64_u *)shadow_2 = v28;
            v29 = *(uint64_u *)shadow_3 + 8;
            *(uint64_u *)shadow_3 = v29;
            v30 = v30 + 16;
            v31 = v43;
        } while (v31 < *(int32_u *)local_78);
    }
    sub_1404d4000(local_a0, &local_80, &local_70);
    v44 = *(uint32_u *)local_78;
    v45 = a2->f0x28_32;
    v46 = v45 + v44;
    a2->f0x28_32 = v46;
    v47 = a2->f0x2c_32;
    if (v46 > v47) {
        v48 = (uint32_t)sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 44);
        a2->f0x2c_32 = v48;
        v49 = a2->f0x20_64;
        if (v49 != 0 || v48 >= 1) {
            a2->f0x20_64 = sub_140324c10(v49, (uint32_t)(v48 * 44), 8) /* likely */;
        }
    }
    memset((int64_t)v45 * 44 + a2->f0x20_64, 0, (int64_t)v44 * 44) /* likely */;
    if (*(int32_u *)local_78 >= 1) {
        *(uint64_u *)local_90 = 0;
        local_98 = 0;
        v50 = 0;
        v51 = 0;
        v52 = 0;
        v53 = 0;
        do {
            v54 = a2->f0x20_64 + v50;
            v55 = *(uint64_u *)(v51 + local_80);
            *(uint32_u *)shadow_0 = 0;
            *(uint32_u *)shadow_2 = 0;
            *(uint32_u *)shadow_3 = 0;
            local_a8 = 0;
            local_60 = *(uint128_u *)(local_70 + v52);
            v56 = (void *)(v54 + 24);
            *(uint32_u *)v56 = 0;
            *(uint64_u *)v54 = v55;
            v57 = (void *)a1->f0x280_64;
            if ((uint32_t)VCALL(v57, 108)(v57, v55, shadow_0, shadow_2, shadow_3, &local_a8, &local_60) /* likely */ != 0) {
                *(uint32_u *)(v54 + 8) = *(uint32_u *)shadow_0;
                *(uint32_u *)(v54 + 12) = *(uint32_u *)shadow_2;
                *(uint32_u *)(v54 + 16) = *(uint32_u *)shadow_3;
                *(uint32_u *)(v54 + 20) = local_a8;
            }
            *(uint128_u *)(v54 + 28) = local_60;
            v58 = *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 40) < 1;
            if (v58) goto continue_b58;
            v59 = 0;
            v60 = 0;
            do {
                v61 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 32) + v59;
                if (v55 != *(uint64_u *)v61) goto continue_140502841;
                v62 = (void *)(v61 + 24);
                *(uint32_u *)v56 = *(uint32_u *)v62;
                if (*(uint32_u *)v62 != 0) {
                    *(uint32_u *)(v54 + 8) = *(uint32_u *)(v61 + 8);
                    *(uint32_u *)(v54 + 12) = *(uint32_u *)(v61 + 12);
                    *(uint32_u *)(v54 + 16) = *(uint32_u *)(v61 + 16);
                    *(uint32_u *)(v54 + 20) = *(uint32_u *)(v61 + 20);
                }
            continue_140502841:
                v63 = v60 + 1;
                v64 = v63 < *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 40);
                v59 = v59 + 44;
                v60 = v63;
            } while (v64);
            a2 = (struct s_140502320_1 *)shadow_1;
        continue_b58:
            v65 = v53 + 1;
            v50 = local_98 + 44;
            local_98 = v50;
            v51 = *(uint64_u *)local_90 + 8;
            *(uint64_u *)local_90 = v51;
            v52 = v52 + 16;
            v53 = v65;
        } while (v53 < *(int32_u *)local_78);
    }
    sub_1404d3660(local_a0, &local_80, &local_70);
    v66 = *(uint32_u *)local_78;
    v67 = a2->f0x38_32;
    v68 = v67 + v66;
    a2->f0x38_32 = v68;
    v69 = a2->f0x3c_32;
    if (v68 > v69) {
        v70 = (uint32_t)sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 32);
        a2->f0x3c_32 = v70;
        v71 = a2->f0x30_64;
        if (v71 != 0 || v70 >= 1) {
            a2->f0x30_64 = sub_140324c10(v71, (uint32_t)(v70 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v67 << 5) + a2->f0x30_64, 0, (int64_t)v66 << 5) /* likely */;
    if (*(int32_u *)local_78 >= 1) {
        *(uint64_u *)shadow_3 = 0;
        *(uint64_u *)shadow_2 = 0;
        v72 = 0;
        v73 = 0;
        v74 = 0;
        v75 = 0;
        do {
            v76 = a2->f0x30_64 + v72;
            v77 = *(uint64_u *)(v73 + local_80);
            *(uint8_t *)shadow_0 = 1;
            local_60 = *(uint128_u *)(local_70 + v74);
            v78 = (void *)(v76 + 12);
            *(uint32_u *)v78 = 0;
            *(uint64_u *)v76 = v77;
            v79 = (void *)a1->f0x280_64;
            if ((uint32_t)VCALL(v79, 109)(v79, v77, shadow_0, &local_60) /* likely */ != 0) {
                *(uint8_t *)(v76 + 8) = *(uint8_t *)shadow_0;
            }
            *(uint128_u *)(v76 + 16) = local_60;
            v80 = *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 56) < 1;
            if (v80) goto continue_b74;
            v81 = 0;
            v82 = 0;
            do {
                v83 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 48) + v81;
                if (v77 != *(uint64_u *)v83) goto continue_1405029ea;
                v84 = (void *)(v83 + 12);
                *(uint32_u *)v78 = *(uint32_u *)v84;
                if (*(uint32_u *)v84 != 0) {
                    *(uint8_t *)(v76 + 8) = *(uint8_t *)(v83 + 8);
                }
            continue_1405029ea:
                v85 = v82 + 1;
                v86 = v85 < *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 56);
                v81 = v81 + 32;
                v82 = v85;
            } while (v86);
            a2 = (struct s_140502320_1 *)shadow_1;
        continue_b74:
            v87 = v75 + 1;
            v72 = *(uint64_u *)shadow_2 + 32;
            *(uint64_u *)shadow_2 = v72;
            v73 = *(uint64_u *)shadow_3 + 8;
            *(uint64_u *)shadow_3 = v73;
            v74 = v74 + 16;
            v75 = v87;
        } while (v75 < *(int32_u *)local_78);
    }
    sub_1404d4380(local_a0, &local_80, &local_70);
    v88 = *(uint32_u *)local_78;
    v89 = a2->f0x48_32;
    v90 = v89 + v88;
    a2->f0x48_32 = v90;
    v91 = a2->f0x4c_32;
    if (v90 > v91) {
        v92 = (uint32_t)sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 32);
        a2->f0x4c_32 = v92;
        v93 = a2->f0x40_64;
        if (v93 != 0 || v92 >= 1) {
            a2->f0x40_64 = sub_140324c10(v93, (uint32_t)(v92 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v89 << 5) + a2->f0x40_64, 0, (int64_t)v88 << 5) /* likely */;
    if (*(int32_u *)local_78 >= 1) {
        *(uint64_u *)shadow_3 = 0;
        *(uint64_u *)shadow_2 = 0;
        v94 = 0;
        v95 = 0;
        v96 = 0;
        v97 = 0;
        do {
            v98 = a2->f0x40_64 + v94;
            v99 = *(uint64_u *)(v95 + local_80);
            local_60 = *(uint128_u *)(local_70 + v96);
            *(uint32_u *)shadow_0 = 0xffffffff;
            v100 = (void *)(v98 + 8);
            *(uint32_u *)v100 = 0;
            *(uint64_u *)v98 = v99;
            v101 = (void *)a1->f0x280_64;
            if ((uint32_t)VCALL(v101, 110)(v101, v99, shadow_0, &local_60) /* likely */ != 0) {
                *(uint32_u *)(v98 + 28) = *(uint32_u *)shadow_0;
            }
            v102 = *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 72) < 1;
            if (v102) goto continue_b89;
            v103 = 0;
            v104 = 0;
            do {
                v105 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 64) + v103;
                if (v99 != *(uint64_u *)v105) goto continue_140502b78;
                v106 = (void *)(v105 + 8);
                *(uint32_u *)v100 = *(uint32_u *)v106;
                if (*(uint32_u *)v106 != 0) {
                    *(uint32_u *)(v98 + 28) = *(uint32_u *)(v105 + 28);
                }
            continue_140502b78:
                v107 = v104 + 1;
                v108 = v107 < *(int32_u *)(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 688) + 72);
                v103 = v103 + 32;
                v104 = v107;
            } while (v108);
        continue_b89:
            v109 = v97 + 1;
            v94 = *(uint64_u *)shadow_2 + 32;
            *(uint64_u *)shadow_2 = v94;
            v95 = *(uint64_u *)shadow_3 + 8;
            *(uint64_u *)shadow_3 = v95;
            a2 = (struct s_140502320_1 *)shadow_1;
            v96 = v96 + 16;
            v97 = v109;
        } while (v97 < *(int32_u *)local_78);
    }
    *(uint64_u *)local_68 = 0;
    v110 = local_70;
    if (v110 != 0) {
        sub_140324820(v110) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_78 = 0;
    v111 = local_80;
    if (v111 != 0) {
        sub_140324820(v111) /* likely */;
    }
    return;
}
