/* sub_1407e2740 @ 0x1407e2740
 * 1600 bytes, 78 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e289d sub_1402d7bd0
 *   0x1407e28c4 sub_140324c10
 *   0x1407e28fb sub_14094bd30
 *   0x1407e2921 sub_1406566b0
 *   0x1407e292d sub_14065a750
 *   0x1407e29b6 sub_140824770
 *   0x1407e2a43 sub_1402d7bd0
 *   0x1407e2a66 sub_140324c10
 *   0x1407e2ac1 (indirect)
 *   0x1407e2b4a sub_140824770
 *   0x1407e2bb8 sub_14080a340
 *   0x1407e2bdb sub_140788670
 *   0x1407e2c02 sub_1402d7bd0
 *   0x1407e2c25 sub_140324c10
 *   0x1407e2c92 sub_140324c10
 *   0x1407e2cb5 sub_1402d7bd0
 *   0x1407e2cd5 sub_140324c10
 *   0x1407e2d24 sub_140f7e5f0
 *   0x1407e2d36 sub_140324820
 *   0x1407e2d44 sub_140324820
 * structure: 44 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1407e2740(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e2740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[824];
    uint64_t f0x3f0_64; /* pointer */
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    union { uint32_t f0x400_32; float f0x400_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_0) == 1028, "");

struct s_1407e2740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_32) == 1108, "");

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e2740_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_1407e2740_34 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[460];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[140];
            uint64_t f0x2f8_64; /* struct s_1407e2740_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_33) == 768, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407e2740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407e2740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_34) == 136, "");

struct s_140824770_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e2740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64; /* pointer */
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_35) == 976, "");

struct s_1407e2740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_36) == 652, "");

struct s_1407e2740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2740_37) == 156, "");

// 0x1407e2740 sub_1407e2740 (1600 bytes)
// likely: that there is no result (heuristic)
void sub_1407e2740(struct s_1407e2740_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v34, v35, v36, v54, v55, v56;
    int32_t v15, v19, v23, v24, v25, v27, v39, v40, v41, v46, v48, v51, v60, v61, v62, v65, v67, v68;
    uint64_t v16, v21, v26, v42, v44, v45, v50, v52, v53, v63, v66, v69, v72;
    void *v17, *v20, *v22, *v29, *v31, *v32, *v37, *v43, *v47, *v58, *v64, *v71;
    uint32_t v18, v30, v38, v57, v59;
    struct s_1407e2740_33 *v28;
    struct s_1407e2740_34 *v33;
    struct s_1407e2740_35 *v49;
    struct s_1407e2740_37 *v70;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    local_c8 = 0;
    shadow_1 = 0;
    *(uint64_u *)local_c0 = 0;
    v1 = a1->f0xa8_f32;
    v2 = a1->f0x400_f32;
    v3 = v1 * a1->f0xb4_f32 * v2;
    v4 = v1 * a1->f0xb0_f32 * v2;
    v5 = v1 * a1->f0xac_f32 * v2;
    v6 = a1->f0x98_f32;
    v7 = a1->f0x94_f32;
    v8 = a1->f0x90_f32;
    v9 = v8 - v5;
    v10 = v7 - v4;
    v11 = v6 - v3;
    v12 = v8 + v5;
    v13 = v4 + v7;
    v14 = v3 + v6;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    if ((int32_t)a1->f0x3f8_32 < 1) {
        v15 = 0;
    } else {
        v16 = 0;
        v15 = 0;
        v17 = NULL;
        v18 = 0;
        v19 = 0;
        do {
            v20 = (void *)a1->f0x3f0_64;
            shadow_2 = (uint64_t)v20;
            v21 = *(uint64_u *)(v20 + v16);
            if (v21 == 0) goto continue_b14;
            if (v15 >= 1) {
                v22 = v17;
                v23 = 0;
                do {
                    if (*(uint64_u *)v22 == v21) goto continue_b14;
                    v24 = v23 + 1;
                    v22 = v22 + 8;
                    v23 = v24;
                } while (v23 < v15);
            }
            v25 = v15 + 1;
            *(uint32_u *)local_b0 = v25;
            if (v25 > (int32_t)v18) {
                v26 = sub_1402d7bd0((uint32_t)v25, v18, 8);
                *(uint32_u *)&local_b0[4] = v26;
                v17 = (void *)local_b8;
                if (v17 != NULL || (int32_t)v26 >= 1) {
                    v17 = (void *)sub_140324c10(v17, (uint32_t)(v26 << 3), 8) /* likely */;
                    local_b8 = (uint64_t)v17;
                }
                a1 = (struct s_1407e2740_0 *)shadow_0;
                v18 = v26;
            }
            *(uint64_u *)(v17 + ((int64_t)v15 << 3)) = *(uint64_u *)(v16 + shadow_2);
            v15 = v25;
        continue_b14:
            v27 = v19 + 1;
            v16 = v16 + 8;
            v19 = v27;
        } while (v19 < (int32_t)a1->f0x3f8_32);
    }
    v28 = (struct s_1407e2740_33 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
    v29 = (void *)local_b8;
    v30 = 0;
    v31 = NULL;
    while (v28 != NULL) {
        if (*(uint64_u *)&g_1424fb648 == 0) {
            *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
            sub_14065a750();
        }
        v32 = *(ptr_u *)&g_1424fb648;
        if (v32 != NULL) {
            v33 = (struct s_1407e2740_34 *)v28->f0x50_64;
            if (v33 == NULL) goto continue_b42;
            while (v33 != v32) {
                v33 = (struct s_1407e2740_34 *)v33->f0x80_64;
                if (v33 == NULL) goto continue_b42;
            }
        }
        if ((v28->f0x268_32 & 0x100000) != 0) goto continue_b42;
        if (v15 < 1) {
            v34 = v28->f0x90_f32;
            if (!(v34 > v9) || !(v12 > v34)) goto continue_b42;
            v35 = v28->f0x94_f32;
            if (!(v35 > v10) || !(v13 > v35)) goto continue_b42;
            v36 = v28->f0x98_f32;
            if (!(v36 > v11) || !(v14 > v36)) goto continue_b42;
        } else {
            v37 = v29;
            v38 = 0;
            for (;;) {
                *(uint64_u *)local_108 = 0;
                local_100 = 0;
                local_f8 = v28->f0x90_64;
                local_f0 = v28->f0x98_32;
                if ((uint32_t)sub_140824770(*(uint64_u *)v37, &local_f8, local_108) != 0) break;
                v39 = v38 + 1;
                if (v39 >= v15) goto continue_b42;
                v37 = v37 + 8;
                v38 = v39;
            }
        }
        v28->f0x268_32 = v28->f0x268_32 | 0x100000;
        v40 = shadow_1;
        v41 = v40 + 1;
        shadow_1 = v41;
        *(uint32_u *)local_c0 = v41;
        if (v41 > (int32_t)v30) {
            v42 = sub_1402d7bd0((uint32_t)v41, v30, 12);
            v30 = v42;
            *(uint32_u *)&local_c0[4] = v42;
            if (v31 != NULL || (int32_t)v42 >= 1) {
                v31 = (void *)sub_140324c10(v31, (uint32_t)(v42 * 3) << 2, 8) /* likely */;
                local_c8 = (uint64_t)v31;
            }
        }
        v43 = v31 + (int64_t)v40 * 12;
        *(uint64_u *)v43 = v28->f0x90_64;
        *(uint32_u *)(v43 + 8) = v28->f0x98_32;
    continue_b42:
        v28 = (struct s_1407e2740_33 *)v28->f0x2f8_64;
    }
    if (*(int32_u *)&g_1424fe178 >= 1) {
        v44 = shadow_0;
        v45 = 0;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(v45 + *(uint64_u *)&g_1424fe170);
            VCALL(v47, 13)(v47, v44) /* likely */;
            v48 = v46 + 1;
            v45 = v45 + 8;
            v46 = v48;
        } while (v46 < *(int32_u *)&g_1424fe178);
    }
    v49 = (struct s_1407e2740_35 *)shadow_0;
    if ((int32_t)v49->f0x3c8_32 >= 1) {
        v50 = 0;
        v51 = 0;
        do {
            v52 = v50 + v49->f0x3c0_64;
            v53 = *(uint64_u *)v52;
            *(uint64_u *)local_108 = v53;
            v54 = *(float_u *)(v52 + 8);
            local_100 = as_u32(v54);
            shadow_3 = 0;
            shadow_2 = 0;
            if (v15 < 1) {
                v55 = *(float_u *)local_108;
                if (!(v55 > v9) || !(v12 > v55)) goto continue_b65;
                v56 = *(float_u *)&local_108[4];
                if (!(v56 > v10) || !(v13 > v56)) goto continue_b65;
                if (!(v54 > v11) || !(v14 > v54)) goto continue_b65;
            } else {
                v57 = as_u32(v54);
                v58 = (void *)local_b8;
                v59 = 0;
                for (;;) {
                    local_f8 = 0;
                    local_f0 = 0;
                    local_d8 = v53;
                    local_d0 = v57;
                    if ((uint32_t)sub_140824770(*(uint64_u *)v58, &local_d8, &local_f8) != 0) break;
                    v60 = v59 + 1;
                    if (v60 >= v15) goto continue_b65;
                    v53 = *(uint64_u *)local_108;
                    v57 = local_100;
                    v58 = v58 + 8;
                    v59 = v60;
                }
            }
            if ((uint32_t)sub_140788670(local_108, *(uint32_u *)(sub_14080a340() + 648), &shadow_3, &shadow_2, 0) != 0) goto continue_b65;
            v61 = shadow_1;
            v62 = v61 + 1;
            shadow_1 = v62;
            *(uint32_u *)local_c0 = v62;
            if (v62 > (int32_t)v30) {
                v63 = sub_1402d7bd0((uint32_t)v62, v30, 12);
                v30 = v63;
                *(uint32_u *)&local_c0[4] = v63;
                if (v31 != NULL || (int32_t)v63 >= 1) {
                    v31 = (void *)sub_140324c10(v31, (uint32_t)(v63 * 3) << 2, 8) /* likely */;
                    local_c8 = (uint64_t)v31;
                }
            }
            v64 = v31 + (int64_t)v61 * 12;
            *(uint64_u *)v64 = *(uint64_u *)local_108;
            *(uint32_u *)(v64 + 8) = local_100;
        continue_b65:
            v65 = v51 + 1;
            v49 = (struct s_1407e2740_35 *)shadow_0;
            v50 = v50 + 12;
            v51 = v65;
        } while (v51 < (int32_t)v49->f0x3c8_32);
    }
    v49->f0x3c8_32 = 0;
    if (v49->f0x3cc_32 != 0) {
        v49->f0x3cc_32 = 0;
        v66 = v49->f0x3c0_64;
        if (v66 != 0) {
            v49->f0x3c0_64 = sub_140324c10(v66, 0, 8) /* likely */;
        }
    }
    v67 = shadow_1;
    v68 = v67 + 1;
    *(uint32_u *)local_c0 = v68;
    if (v68 > (int32_t)v30) {
        v69 = sub_1402d7bd0((uint32_t)v68, v30, 12);
        *(uint32_u *)&local_c0[4] = v69;
        if (v31 != NULL || (int32_t)v69 >= 1) {
            v31 = (void *)sub_140324c10(v31, (uint32_t)(v69 * 3) << 2, 8) /* likely */;
            local_c8 = (uint64_t)v31;
        }
    }
    v70 = (struct s_1407e2740_37 *)shadow_0;
    v71 = v31 + (int64_t)v67 * 12;
    *(uint64_u *)v71 = v70->f0x90_64;
    *(uint32_u *)(v71 + 8) = v70->f0x98_32;
    local_e8 = 0x43160000;
    local_e4 = 0x43160000;
    local_e0 = 0x44480000;
    sub_140f7e5f0(v31, (uint32_t)v68, &local_e8);
    v72 = local_b8;
    if (v72 != 0) {
        sub_140324820(v72) /* likely */;
    }
    if (v31 != NULL) {
        sub_140324820(v31) /* likely */;
    }
    return;
}
