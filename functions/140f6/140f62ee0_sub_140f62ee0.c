/* sub_140f62ee0 @ 0x140f62ee0
 * 2952 bytes, 145 blocks, 746 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f62f32 sub_14094d1d0
 *   0x140f62fef sub_1402e5da0
 *   0x140f6306a sub_1402d7bd0
 *   0x140f63092 sub_140324c10
 *   0x140f630fd (indirect)
 *   0x140f6316d (indirect)
 *   0x140f6318c (indirect)
 *   0x140f631a9 (indirect)
 *   0x140f631f8 sub_1402d86e0
 *   0x140f63256 sub_140f43d70
 *   0x140f63272 (indirect)
 *   0x140f6328d (indirect)
 *   0x140f6329c (indirect)
 *   0x140f632b8 sub_1403a97a0
 *   0x140f632df sub_140324c10
 *   0x140f63310 sub_140374230
 *   0x140f63348 sub_1402d7bd0
 *   0x140f63371 sub_140324c10
 *   0x140f63396 sub_1402d86e0
 *   0x140f63430 sub_14030ce40
 *   0x140f63465 sub_140324c10
 *   0x140f6351a sub_140f43d70
 *   0x140f635f2 sub_140edfa40
 *   0x140f6360f sub_140301160
 *   0x140f63649 (indirect)
 *   0x140f63665 (indirect)
 *   0x140f63675 (indirect)
 *   0x140f63685 (indirect)
 *   0x140f636a0 (indirect)
 *   0x140f636d8 (indirect)
 *   0x140f63701 sub_140389680
 *   0x140f63730 sub_140389560
 *   0x140f63794 (indirect)
 *   0x140f6386b sub_1402d86e0
 *   0x140f638cf (indirect)
 *   0x140f638ea (indirect)
 *   0x140f638fa (indirect)
 *   0x140f63909 (indirect)
 *   0x140f6392c sub_140f3b3d0
 *   0x140f63985 memset (import)
 *   0x140f6399c sub_1402d86e0
 *   0x140f63a20 sub_14030ce40
 *   0x140f63a32 (indirect)
 * structure: 70 ifs, 0 switches, 12 loops, 11 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1b08 g_1422b1b08 read|addr|indexed 1
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f62ee0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f62ee0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[84];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[31];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[36];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64; /* pointer */
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint8_t _pad_0x168[4];
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[4];
            uint32_t f0x174_32;
            uint64_t f0x178_64; /* pointer */
            uint8_t _pad_0x180[8];
            uint64_t f0x188_64; /* pointer */
            uint8_t _pad_0x190[32];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[20];
            uint64_t f0x1c8_64;
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[12];
            uint64_t f0x1e0_64; /* pointer */
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            uint64_t f0x1f0_64; /* pointer */
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            union { uint32_t f0x200_32; float f0x200_f32; };
            uint8_t _pad_0x204[20];
            uint64_t f0x218_64; /* struct class_3326 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_0) == 544, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f62ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[196];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[132];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[143];
    uint64_t f0x668_64;
    uint32_t f0x670_32;
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_32) == 1656, "");

struct s_140f62ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_33) == 205, "");

struct class_141eef610; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x90_64, f0x98_32 */

struct s_140301160_0; /* likely: accessed elsewhere (types.h) */

struct s_140f62ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_34) == 28, "");

struct s_140f43d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f62ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_35) == 76, "");

struct s_140f62ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_36) == 132, "");

struct s_140f62ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_37) == 1228, "");

struct s_140edfa40_1; /* likely: accessed elsewhere (types.h) */

struct s_140f62ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[152];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_38) == 249, "");

struct s_140f62ee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_39) == 168, "");

struct s_140f62ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[84];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_40) == 256, "");

struct s_140f62ee0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_41) == 132, "");

struct s_140f62ee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_42) == 1228, "");

struct s_140f62ee0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_43) == 28, "");

struct s_140f62ee0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62ee0_44) == 76, "");

// 0x140f62ee0 sub_140f62ee0 (2952 bytes)
// likely: that there is no result (heuristic)
void sub_140f62ee0(struct s_140f62ee0_0 *a1, float a2)
{
    struct s_14094d1d0_0 *v1;
    struct s_140f62ee0_32 *v2;
    float v3, v4, v13;
    uint64_t v5, v8, v9, v10, v18, v19, v20, v25, v31, v34, v38, v45, v49, v50, v57, v78, v83, v89, v90,
        v92, v98, v120;
    int32_t v6, v12, v14, v15, v16, v17, v23, v24, v26, v27, v33, v44, v46, v47, v48, v53, v55, v56, v62,
        v63, v64, v65, v66, v67, v68, v70, v81, v84, v107, v108, v109, v110, v111, v112, v113, v115, v121,
        v125, v127;
    struct s_140f62ee0_33 *v7;
    void *v11, *v22, *v29, *v39, *v41, *v42, *v43, *v59, *v80, *v82, *v104, *v119;
    struct class_141eef610 *v21, *v35, *v36, *v37, *v91, *v93, *v94, *v95, *v96, *v97, *v114, *v116, *v117,
        *v118, *v128;
    bool v28, v102;
    uint32_t v30, v52, v54, v61, v71, v72, v73, v74, v75, v76, v77, v79, v85, v86, v87, v88, v106, v122,
        v124, v126;
    struct s_140301160_0 *v32;
    struct s_1403a97a0_1 *v40;
    struct s_140f62ee0_35 *v51;
    struct s_140f62ee0_36 *v58;
    struct s_140f62ee0_37 *v60;
    struct s_140edfa40_1 *v69;
    struct s_140f62ee0_38 *v99;
    struct s_140f62ee0_39 *v100;
    struct s_140f62ee0_40 *v101;
    struct s_140f62ee0_41 *v103;
    struct s_140f62ee0_42 *v105;
    struct s_140f62ee0_44 *v123;
    uint8_t local_c8[4];
    uint32_t local_c4;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x150_32 > (int32_t)(a1->f0xb0_32 << 20)) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f62ee0_32 *)sub_14094d1d0(v1, 0);
    v3 = 1.0f / a1->f0xa4_f32;
    v4 = a2 + a1->f0x200_f32;
    a1->f0x200_f32 = v4;
    if ((a1->f0x108_8 & 4) == 0 && !(v4 >= v3)) {
        return;
    }
    if ((int32_t)v2->f0x488_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v2->f0x480_64);
            if (v7 == NULL || (v7->f0xcc_8 & 1) == 0) goto continue_b14;
            v8 = a1->f0x1e0_64;
            v9 = v8 + ((int64_t)(int32_t)a1->f0x1e8_32 << 3);
            if (v8 >= v9) {
                sub_1402e5da0((void *)a1 + 480, (void *)v7 + 96);
            } else {
                v10 = v7->f0x60_64;
                v11 = (void *)v8;
                while (*(uint64_u *)v11 != v10) {
                    v11 = v11 + 8;
                    if ((uint64_t)v11 >= v9) {
                        sub_1402e5da0((void *)a1 + 480, (void *)v7 + 96);
                        goto continue_b14;
                    }
                }
                if ((uint32_t)(((uint64_t)v11 - v8) >> 3) == -1) {
                    sub_1402e5da0((void *)a1 + 480, (void *)v7 + 96);
                }
            }
        continue_b14:
            v12 = v6 + 1;
            v5 = v5 + 8;
            v6 = v12;
        } while (v6 < (int32_t)v2->f0x488_32);
    }
    a1->f0x174_32 = v2->f0x550_32;
    v13 = a1->f0x200_f32;
    *(float_u *)shadow_2 = v13;
    if ((a1->f0x108_8 & 4) == 0) {
        a1->f0x200_f32 = f32_min_x86(v13 - v3, 0.0f);
        v14 = a1->f0x160_32;
        if (v14 != 0) {
            if (!(v2->f0x550_f32 - *(float_u *)(a1->f0x158_64 + (int64_t)v14 * 12 - 12) >= a1->f0xa8_f32)) {
                shadow_3 = 0;
                goto L_b23;
            }
        }
    } else {
        a1->f0x200_32 = 0;
    }
    shadow_3 = 1;
    v15 = a1->f0x160_32;
    v16 = v15 + 1;
    a1->f0x160_32 = v16;
    v17 = a1->f0x164_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 12);
        a1->f0x164_32 = v18;
        v19 = a1->f0x158_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a1->f0x158_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 2, 8) /* likely */;
        }
    }
    v20 = a1->f0x158_64 + (int64_t)v15 * 12;
    *(uint32_u *)v20 = v2->f0x550_32;
    *(uint32_u *)(v20 + 4) = a1->f0x16c_32;
    *(uint32_u *)(v20 + 8) = *(uint32_u *)(a1->f0x218_64 + 152);
    a1->f0x108_32 = a1->f0x108_32 & 0xfffffffb;
L_b23:
    v21 = (struct class_141eef610 *)a1->f0x218_64;
    if (v21->f0x50_32 == 0) {
        v21->vt->vf1_DumpTempAllocsToFile(v21, (void *)a1 + 372, 4) /* likely */;
    } else {
        v22 = (void *)a1 + 375;
        v23 = 3;
        do {
            v21->vt->vf1_DumpTempAllocsToFile(v21, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    if (v21->f0x50_32 == 0) {
        v21->vt->vf1_DumpTempAllocsToFile(v21, shadow_2, 4) /* likely */;
    } else {
        v25 = (uint64_t)&shadow_2[3];
        v26 = 3;
        do {
            v21->vt->vf1_DumpTempAllocsToFile(v21, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
    }
    v28 = v2->f0x5d8_8 == 3;
    shadow_0 = v28;
    local_b8 = (uint64_t)&a1->f0x188_64;
    local_b0 = 0;
    local_ac = 1;
    v29 = (void *)a1 + 408;
    local_a8 = (uint64_t)v29;
    local_a0 = 0xffffffff;
    *(uint64_u *)local_9c = 0;
    if (a1->f0x1b0_32 == 0) {
        v30 = 0;
        v31 = v28;
    } else {
        sub_1402d86e0(&local_b0);
        v30 = *(uint32_u *)local_9c;
        v31 = shadow_0;
    }
    local_90 = (uint64_t)&a1->f0x188_64;
    local_88 = (uint64_t)&a1->f0x188_64;
    *(uint64_u *)local_80 = 0;
    v32 = (void *)a1 + 392;
    for (;;) {
        if ((int32_t)v30 < 0 || (int32_t)v30 >= *(int32_u *)(local_a8 + 24)) break;
        v33 = *(uint32_u *)(*(uint64_u *)local_b8 + (int64_t)(int32_t)v30 * 24 + 8);
        *(uint32_u *)local_c8 = v33;
        v34 = (int64_t)v33 << 6;
        if ((uint32_t)sub_140f43d70(a1, *(uint64_u *)(a1->f0x178_64 + v34), v31) != 0) goto continue_b55;
        v35 = (struct class_141eef610 *)a1->f0x218_64;
        v35->vt->vf2(v35, 1) /* likely */;
        v36 = (struct class_141eef610 *)a1->f0x218_64;
        local_c4 = v33;
        v36->vt->vf4(v36, &local_c4, a1->f0xac_32) /* likely */;
        v37 = (struct class_141eef610 *)a1->f0x218_64;
        v37->vt->vf2(v37, 0) /* likely */;
        v38 = v34 + a1->f0x178_64;
        v39 = (void *)(v38 + 8);
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            v41 = (void *)(v38 + 32);
            if (*(uint32_u *)v41 != 0) {
                v42 = (void *)(v38 + 24);
                sub_1403a97a0(*(uint64_u *)v42, v40);
                v43 = (void *)(v38 + 36);
                v44 = *(uint32_u *)v43;
                *(uint32_u *)v41 = 0;
                if (v44 <= -1) {
                    *(uint32_u *)v43 = 0;
                    v45 = *(uint64_u *)v42;
                    if (v45 != 0) {
                        *(uint64_u *)v42 = sub_140324c10(v45, 0, 8) /* likely */;
                    }
                }
            }
            *(uint64_u *)v38 = 0;
            *(uint64_u *)v39 = 0;
        }
        *(uint32_u *)(a1->f0x178_64 + v34 + 56) = v2->f0x550_32;
        sub_140374230(v32, v30);
        *(uint32_u *)local_80 = 1;
        if ((*(uint8_t *)(a1->f0x178_64 + v34 + 60) & 2) != 0) goto continue_b55;
        v46 = a1->f0x1f8_32;
        v47 = v46 + 1;
        a1->f0x1f8_32 = v47;
        v48 = a1->f0x1fc_32;
        if (v47 > v48) {
            v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 4);
            a1->f0x1fc_32 = v49;
            v50 = a1->f0x1f0_64;
            if (v50 != 0 || (int32_t)v49 >= 1) {
                a1->f0x1f0_64 = sub_140324c10(v50, (uint32_t)(v49 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a1->f0x1f0_64 + ((int64_t)v46 << 2)) = *(uint32_u *)local_c8;
    continue_b55:
        local_a0 = local_a0 & ~local_ac;
        sub_1402d86e0(&local_b0);
        v30 = *(uint32_u *)local_9c;
        v31 = shadow_0;
        v32 = (struct s_140301160_0 *)local_90;
    }
    if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
        v51 = (struct s_140f62ee0_35 *)local_88;
        v52 = v51->f0x8_32 - v51->f0x34_32;
        if (v52 < 4) {
            v53 = 1;
        } else {
            v54 = v52 >> 1;
            v53 = (uint32_t)1 << ((uint8_t)((32 - clz32(v54 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v54 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v52 >= 1) {
            v55 = v51->f0x48_32;
            if (v55 != 0) {
                if (v55 >= v53 && v55 <= v53) goto L_b66;
            }
            v51->f0x48_32 = v53;
            sub_14030ce40(v51);
        }
    }
L_b66:
    v56 = v2->f0x674_32;
    v2->f0x670_32 = 0;
    if (v56 <= -1) {
        v2->f0x674_32 = 0;
        v57 = v2->f0x668_64;
        if (v57 != 0) {
            v2->f0x668_64 = sub_140324c10(v57, 0, 8) /* likely */;
        }
    }
    v58 = *(ptr_u *)&g_1424ffc98;
    v59 = (void *)v58->f0x78_64;
    v60 = *(ptr_u *)v59;
    v61 = *(uint32_u *)&g_1423c1738;
    v62 = v60->f0x1f0_32 - 1;
    v63 = v60->f0x68_32;
    v64 = 0;
    for (;;) {
        for (;;) {
            if (v60->f0x4c8_32 == 0 || v61 != 0) {
                v65 = v62 + 1;
                if (v65 < v63) {
                    v62 = v65;
                    goto L_b78;
                }
                v62 = v65;
            }
            v66 = v64 + 1;
            if (v66 >= (int32_t)v58->f0x80_32) goto break_b115;
            v60 = *(ptr_u *)(v59 + ((int64_t)v66 << 3));
            v67 = v60->f0x68_32;
            if (v60->f0x4c8_32 != 0 && v61 == 0) {
                v63 = v67;
                v64 = v66;
                break;
            }
            v68 = v60->f0x1f0_32;
            if (v68 >= v67) {
                v62 = v68;
                v63 = v67;
                v64 = v66;
                break;
            }
            v62 = v68;
            v63 = v67;
            v64 = v66;
        L_b78:
            v69 = *(ptr_u *)(v60->f0x60_64 + ((int64_t)v62 << 3));
            if (v69 == NULL) continue;
            for (;;) {
            break_b81:
                if ((uint32_t)sub_140f43d70(a1, v69, shadow_0) != 0) {
                    v70 = a1->f0x1d0_32;
                    if (v70 != 0) {
                        v71 = ((uint32_t)(uint64_t)v69 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v69);
                        v72 = -(uint32_t)((uint64_t)v69 + v71) ^ (v71 >> 13);
                        v73 = ((uint32_t)(uint64_t)v69 - v72 - v71) ^ (v72 >> 12);
                        v74 = (v71 - v73 - v72) ^ (v73 << 16);
                        v75 = (v72 - v74 - v73) ^ (v74 >> 5);
                        v76 = (v73 - v75 - v74) ^ (v75 >> 3);
                        v77 = (v76 << 10) ^ (v74 - v76 - v75);
                        v78 = a1->f0x1c8_64;
                        v79 = *(uint32_u *)(((v78 == 0 ? (uint64_t)a1 + 448 : 0) | v78) + ((((int32_t)(v75 - v77 - v76) ^ ((uint64_t)v77 >> 15)) & ((int64_t)v70 - 1)) << 2));
                        v80 = (void *)a1->f0x188_64;
                        v81 = v79;
                        while (v81 != -1) {
                            v82 = v80 + (int64_t)v81 * 24;
                            if (*(uint64_u *)v82 != (uint64_t)v69) goto continue_140f635e4;
                            v83 = v82 == NULL ? 0 : (uint64_t)v82 + 8;
                            if (v83 == 0) break;
                            v84 = *(uint32_u *)v83;
                            if (shadow_3 != 0) {
                                v85 = 1;
                                v86 = 1;
                                goto L_b89;
                            }
                            v85 = 0;
                            v86 = 1;
                            goto L_b89;
                        continue_140f635e4:
                            v87 = *(uint32_u *)(v82 + 16);
                            v81 = v87;
                        }
                    }
                    v88 = (uint32_t)sub_140edfa40(a1, v69);
                    local_68 = (uint64_t)v69;
                    local_60 = v88;
                    sub_140301160((void *)a1 + 392, &local_c4, &local_68, 0);
                    v84 = v88;
                    v85 = 1;
                    v86 = 1;
                L_b89:
                    v89 = (int64_t)v84 << 6;
                    v90 = v89 + a1->f0x178_64 + 60;
                    *(uint32_u *)v90 = *(uint32_u *)v90 & 0xfffffffe;
                    *(uint32_u *)v90 = *(uint32_u *)v90 | v85;
                    if (v85 != 0) {
                        v91 = (struct class_141eef610 *)a1->f0x218_64;
                        v92 = v86;
                        v91->vt->vf2(v91, v92) /* likely */;
                        v93 = (struct class_141eef610 *)a1->f0x218_64;
                        *(uint32_u *)local_c8 = v84;
                        v93->vt->vf4(v93, local_c8, a1->f0xac_32) /* likely */;
                        v94 = (struct class_141eef610 *)a1->f0x218_64;
                        v94->vt->vf2(v94, v92) /* likely */;
                        v95 = (struct class_141eef610 *)a1->f0x218_64;
                        v95->vt->vf2(v95, v92) /* likely */;
                        v96 = (struct class_141eef610 *)a1->f0x218_64;
                        v96->vt->vf8(v96, a1->f0x178_64 + 16 + v89) /* likely */;
                        v97 = (struct class_141eef610 *)a1->f0x218_64;
                        v98 = v89 + a1->f0x178_64;
                        v99 = *(ptr_u *)v98;
                        local_78 = (uint64_t)v99;
                        if ((v99->f0xf8_8 & 9) != 0) {
                            v97->vt->vf7(v97, &local_78) /* likely */;
                        } else {
                            local_70 = v99->f0x58_64;
                            v97->vt->vf7(v97, &local_70) /* likely */;
                            v100 = *(ptr_u *)(v98 + 24);
                            v101 = (struct s_140f62ee0_40 *)local_78;
                            *(uint32_u *)local_c8 = v101->f0xfc_32;
                            sub_140389680((void *)v101 + 144, v97);
                            v102 = v100 == NULL;
                            if (!v102) {
                                v100->f0x90_64 = v101->f0x90_64;
                                v100->f0x98_32 = v101->f0x98_32;
                            }
                            if ((*(uint8_t *)local_c8 & 2) != 0) {
                                sub_140389560((void *)v101 + 156, v97);
                                if (!v102) {
                                    v100->f0x9c_64 = v101->f0x9c_64;
                                    v100->f0xa4_32 = v101->f0xa4_32;
                                }
                            }
                        }
                    }
                }
                v103 = *(ptr_u *)&g_1424ffc98;
                v104 = (void *)v103->f0x78_64;
                v105 = *(ptr_u *)(v104 + ((int64_t)v64 << 3));
                v106 = *(uint32_u *)&g_1423c1738;
                v107 = v105->f0x68_32;
                for (;;) {
                    for (;;) {
                        if (v105->f0x4c8_32 == 0 || v106 != 0) {
                            v108 = v62 + 1;
                            if (v108 < v107) {
                                v62 = v108;
                                goto L_b112;
                            }
                            v62 = v108;
                        }
                        v109 = v64 + 1;
                        if (v109 >= (int32_t)v103->f0x80_32) goto break_b115;
                        v105 = *(ptr_u *)(v104 + ((int64_t)v109 << 3));
                        v110 = v105->f0x68_32;
                        if (v105->f0x4c8_32 != 0 && v106 == 0) {
                            v64 = v109;
                            v107 = v110;
                            break;
                        }
                        v111 = v105->f0x1f0_32;
                        if (v111 >= v110) {
                            v64 = v109;
                            v62 = v111;
                            v107 = v110;
                            break;
                        }
                        v62 = v111;
                        v64 = v109;
                        v107 = v110;
                    L_b112:
                        v69 = *(ptr_u *)(v105->f0x60_64 + ((int64_t)v62 << 3));
                        if (v69 != NULL) goto break_b81;
                    }
                }
            }
        }
    }
break_b115:
    local_b8 = (uint64_t)&a1->f0x188_64;
    local_b0 = 0;
    local_ac = 1;
    local_a8 = (uint64_t)v29;
    local_a0 = 0xffffffff;
    *(uint32_u *)local_9c = 0;
    *(uint32_u *)&local_9c[4] = 0;
    if (a1->f0x1b0_32 == 0) {
        v112 = 0;
    } else {
        sub_1402d86e0(&local_b0);
        v112 = *(uint32_u *)local_9c;
    }
    local_90 = (uint64_t)&a1->f0x188_64;
    local_88 = (uint64_t)&a1->f0x188_64;
    *(uint64_u *)local_80 = 0;
    for (;;) {
        if (v112 < 0 || v112 >= *(int32_u *)(local_a8 + 24)) break;
        v113 = *(uint32_u *)(*(uint64_u *)local_b8 + (int64_t)v112 * 24 + 8);
        v114 = (struct class_141eef610 *)a1->f0x218_64;
        v115 = v114->f0x98_32;
        v114->vt->vf2(v114, 1) /* likely */;
        v116 = (struct class_141eef610 *)a1->f0x218_64;
        shadow_0 = v113;
        v116->vt->vf4(v116, &shadow_0, a1->f0xac_32) /* likely */;
        v117 = (struct class_141eef610 *)a1->f0x218_64;
        v117->vt->vf2(v117, 1) /* likely */;
        v118 = (struct class_141eef610 *)a1->f0x218_64;
        v118->vt->vf2(v118, 0) /* likely */;
        v119 = (void *)(((int64_t)v113 << 6) + a1->f0x178_64);
        if ((uint32_t)sub_140f3b3d0(a1, a1->f0x218_64, v119, *(uint32_u *)(v119 + 60) & 1) != 0) goto continue_b126;
        if (((uint8_t)v115 & 7) != 0) {
            v120 = ((int64_t)v115 >> 3) + *(uint64_u *)v114->f0x90_64;
            *(uint8_t *)v120 = *(uint8_t *)v120 & *(uint8_t *)(g_1422b1b08 + ((uint32_t)v115 & 7));
        }
        v121 = (v115 + 7) >> 3;
        v122 = (int32_t)(v114->f0x98_32 + 7) >> 3;
        if (v122 != (uint32_t)v121) {
            memset(v121 + *(uint64_u *)v114->f0x90_64, 0, (int64_t)(int32_t)(v122 - v121)) /* likely */;
        }
        v114->f0x98_32 = v115;
    continue_b126:
        local_a0 = local_a0 & ~local_ac;
        sub_1402d86e0(&local_b0);
        v112 = *(uint32_u *)local_9c;
    }
    if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
        v123 = (struct s_140f62ee0_44 *)local_88;
        v124 = v123->f0x8_32 - v123->f0x34_32;
        if (v124 < 4) {
            v125 = 1;
        } else {
            v126 = v124 >> 1;
            v125 = (uint32_t)1 << ((uint8_t)((32 - clz32(v126 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v126 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v124 >= 1) {
            v127 = v123->f0x48_32;
            if (v127 != 0) {
                if (v127 >= v125 && v127 <= v125) goto L_b136;
            }
            v123->f0x48_32 = v125;
            sub_14030ce40(v123);
        }
    }
L_b136:
    v128 = (struct class_141eef610 *)a1->f0x218_64;
    v128->vt->vf2(v128, 0) /* likely */;
    a1->f0x16c_32 = a1->f0x16c_32 + 1;
    a1->f0x128_32 = a1->f0x128_32 + 1;
    return;
}
