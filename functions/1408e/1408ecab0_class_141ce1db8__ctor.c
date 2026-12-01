/* class_141ce1db8::class_141ce1db8 @ 0x1408ecab0
 * name: class_141ce1db8::class_141ce1db8 (vtable); C name class_141ce1db8__ctor
 * 2740 bytes, 100 blocks, 710 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cffb0
 * calls:
 *   0x1408ecb04 sub_1403a6150
 *   0x1408ecb15 class_141be4af0::class_141be4af0
 *   0x1408ecbaf sub_140543a90
 *   0x1408ecc0b sub_140539b40
 *   0x1408ecc50 sub_1409053c0
 *   0x1408eccb7 sub_140324c10
 *   0x1408eccf3 sub_1402d7bd0
 *   0x1408ecd1a sub_140324c10
 *   0x1408ecd3d memset (import)
 *   0x1408ecdc9 sub_140324c10
 *   0x1408ece5e (indirect)
 *   0x1408ece7e (indirect)
 *   0x1408ece9e sub_1405049c0
 *   0x1408ecfae sub_140598030
 *   0x1408ecff3 sub_140324c10
 *   0x1408ed014 memcpy (import)
 *   0x1408ed022 sub_1403ad960
 *   0x1408ed05c sub_140324c10
 *   0x1408ed07d memcpy (import)
 *   0x1408ed08e sub_1403ad960
 *   0x1408ed0be sub_140396550
 *   0x1408ed0d5 sub_140324820
 *   0x1408ed0ef sub_140324820
 *   0x1408ed10d sub_1405049c0
 *   0x1408ed26b sub_1402d7bd0
 *   0x1408ed28e sub_140324c10
 *   0x1408ed329 sub_1402d7bd0
 *   0x1408ed34c sub_140324c10
 *   0x1408ed3a3 sub_140324c10
 *   0x1408ed414 sub_1402d7bd0
 *   0x1408ed435 sub_140324c10
 *   0x1408ed4af sub_140324c10
 *   0x1408ed517 sub_1405b0510
 *   0x1408ed51f sub_1404b13e0
 *   0x1408ed546 (indirect)
 * structure: 48 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ce0680 u"Material %s requires adjacency information, but skeletal mes..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ce1db8 g_141ce1db8 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f4bc0 g_1424f4bc0 arg
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141ce1db8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce1db8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ecab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[244];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[240];
    uint64_t f0x280_64; /* struct s_1408ecab0_32 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[32];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[112];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[264];
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[12];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_1) == 1204, "");

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_8, f0x108_32, f0x109_16, f0x10b_8, f0x10c_8, f0x10d_16, f0x10f_8, f0x110_8, f0x110_32, f0x118_64, f0x120_32, … (22 in all) */

struct s_1408ecab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_32) == 60, "");

struct s_1408ecab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_33) == 8, "");

struct s_1408ecab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[164];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[100];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_34) == 424, "");

struct s_1408ecab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[200];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_35) == 324, "");

struct s_1408ecab0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_36) == 32, "");

struct s_1408ecab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_37) == 16, "");

struct s_1408ecab0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_38) == 8, "");

struct s_1408ecab0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_1408ecab0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_39) == 448, "");

struct s_1408ecab0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_40) == 648, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ecab0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_1408ecab0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_41) == 448, "");

struct s_1408ecab0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_42) == 16, "");

struct s_1408ecab0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_43) == 12, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ecab0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ecab0_44) == 212, "");

// 0x1408ecab0 class_141ce1db8__ctor (2740 bytes)
// likely: the result (heuristic)
struct class_141ce1db8 *class_141ce1db8__ctor(struct class_141ce1db8 *this, struct s_1408ecab0_1 *a2, void *a3)
{
    struct s_1408ecab0_32 *v1;
    struct s_1408ecab0_33 *v2;
    uint32_t v3, v5, v6, v7, v10, v11, v33, v37, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v58, v62, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v108, v111;
    uint64_t v4, v9, v13, v19, v23, v24, v26, v29, v30, v31, v36, v38, v41, v59, v61, v63, v65, v66, v67,
        v87, v88, v89, v91, v93, v99, v102, v104, v116, v117, v121;
    void *v8, *v21, *v39, *v42, *v68, *v94, *v106, *v110, *v125;
    int32_t v12, v14, v15, v16, v17, v18, v28, v34, v35, v60, v64, v84, v85, v86, v90, v92, v95, v96,
        v97, v98, v101, v105, v107, v113, v114, v115, v118, v119, v120, v122;
    struct s_1408ecab0_34 *v20;
    int64_t v22, v112;
    struct s_1408ecab0_35 *v25;
    struct s_1408ecab0_36 *v27;
    uint16_t v32, v109;
    struct s_1408ecab0_38 *v40;
    struct s_1403ad810_0 *v57;
    struct s_1408ecab0_42 *v100;
    struct s_1408ecab0_43 *v103;
    struct s_1405b0510_0 *v123;
    struct s_1408ecab0_44 *v124;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_1408ecab0_32 *)a2->f0x280_64;
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1408ecab0_33 *)sub_1403a6150(&shadow_2, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, v2->f0x0_64);
    this->vt = (void *)&g_141ce1db8;
    this->f0xe8_64 = a2->f0x90_64;
    this->f0xf0_64 = a2->f0x280_64;
    this->f0xf8_64 = a2->f0x318_64;
    this->f0x100_64 = a2->f0x2f0_64;
    this->f0x109_16 = 0xffff;
    this->f0x108_8 = 255;
    this->f0x10b_8 = 255;
    this->f0x10d_16 = 0xffff;
    this->f0x10c_8 = 255;
    this->f0x10f_8 = 255;
    v3 = this->f0x110_32;
    this->f0x110_32 = (((a2->f0x18c_32 >> 19) ^ v3) & 1) ^ v3;
    v4 = sub_140543a90(a2);
    v5 = this->f0x110_32;
    v6 = ((((uint32_t)v4 << 1) ^ v5) & 2) ^ v5;
    this->f0x110_32 = v6;
    v7 = (((a2->f0x4b0_32 << 2) ^ v6) & 4) ^ v6;
    this->f0x110_32 = v7;
    this->f0x110_32 = (((a2->f0x4a0_32 & 1) << 3) ^ (v7 & 0xfffffff7)) & 0xffffffaf;
    v8 = (void *)this + 276;
    local_88 = (uint64_t)v8;
    sub_140539b40(a2, v8);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = *(uint32_u *)a3;
    this->f0x12d_16 = 0xffff;
    this->f0x12c_8 = 255;
    this->f0x12f_8 = 255;
    this->f0x90_32 = this->f0x90_32 | 0x20;
    v9 = sub_1409053c0(this->f0xf0_64);
    v10 = this->f0x110_32;
    v11 = ((((uint32_t)v9 << 5) ^ v10) & 0x20) ^ v10;
    this->f0x110_32 = v11;
    if (a2->f0x390_64 != 0) {
        this->f0x110_32 = v11 & 0xfffffffb;
    }
    v12 = *(uint32_u *)(this->f0xf0_64 + 312);
    if (v12 > (int32_t)this->f0x124_32) {
        this->f0x124_32 = v12;
        v13 = this->f0x118_64;
        if (v13 != 0 || v12 >= 1) {
            this->f0x118_64 = sub_140324c10(v13, (uint32_t)(v12 << 5), 8) /* likely */;
        }
    }
    v14 = *(uint32_u *)(this->f0xf0_64 + 312);
    v15 = this->f0x120_32;
    v16 = v15 + v14;
    this->f0x120_32 = v16;
    v17 = this->f0x124_32;
    if (v16 > v17) {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 32);
        this->f0x124_32 = v18;
        v19 = this->f0x118_64;
        if (v19 != 0 || v18 >= 1) {
            this->f0x118_64 = sub_140324c10(v19, (uint32_t)(v18 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v15 << 5) + this->f0x118_64, 0, (int64_t)v14 << 5) /* likely */;
    shadow_3 = 0;
    v20 = (struct s_1408ecab0_34 *)this->f0xf0_64;
    if ((int32_t)v20->f0x138_32 < 1) {
        v21 = (void *)this + 268;
    } else {
        local_98 = 0;
        local_80 = 0;
        local_a0 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v22 + v20->f0x130_64);
            local_90 = (uint64_t)v25;
            v26 = v20->f0x1a0_64 + v23;
            v27 = (struct s_1408ecab0_36 *)(this->f0x118_64 + v24);
            local_70 = (uint64_t)v27;
            v28 = v25->f0x8_32;
            v27->f0x8_32 = 0;
            if (v27->f0xc_32 != (uint32_t)v28) {
                v27->f0xc_32 = v28;
                v29 = v27->f0x0_64;
                if (v29 != 0 || v28 >= 1) {
                    v27->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 24), 8) /* likely */;
                    v22 = local_a0;
                    v24 = local_98;
                }
            }
            shadow_2 = 0;
            if ((int32_t)v25->f0x8_32 >= 1) {
                local_a8 = 0;
                v30 = 0;
                v31 = 0;
                do {
                    v32 = *(uint16_u *)(v30 + v25->f0x0_64);
                    if (v22 < 1 || v32 >= *(int32_u *)(v26 + 16)) {
                        v33 = v32;
                    } else {
                        v34 = *(uint32_u *)(*(uint64_u *)(v26 + 8) + ((uint64_t)v32 << 2));
                        v35 = *(uint32_u *)(this->f0xf0_64 + 136);
                        if (v34 > -1) {
                            v33 = v34 < v35 ? v34 : v35;
                        } else {
                            v33 = 0;
                        }
                    }
                    v36 = *(uint64_u *)(this->f0xf8_64 + 8);
                    if ((int32_t)v33 < 0) {
                        v37 = 0;
                    } else {
                        v38 = v36 + v24;
                        if ((int32_t)v33 >= *(int32_u *)(v38 + 8)) {
                            v37 = 0;
                        } else if (*(uint32_u *)(*(uint64_u *)v38 + ((int64_t)(int32_t)v33 << 2)) == 0) {
                            v37 = 0;
                        } else {
                            v37 = 1;
                        }
                    }
                    v39 = (void *)shadow_1;
                    v40 = (struct s_1408ecab0_38 *)VCALL(v39, 168)(v39, v33, v24) /* likely */;
                    if (v40 != NULL) {
                        if ((uint32_t)VCALL(v40, 102)(v40, 0, 0) /* likely */ != 0) goto L_b34;
                    }
                    v40 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v41 = sub_1405049c0(v40, local_78);
                    v42 = (void *)local_88;
                    v43 = *(uint32_u *)v42;
                    v44 = ((v43 | *(uint32_u *)v41) & 1) ^ (v43 & 0xfffffffe);
                    *(uint32_u *)v42 = v44;
                    v45 = ((v44 | *(uint32_u *)v41) & 2) ^ (v44 & 0xfffffffd);
                    *(uint32_u *)v42 = v45;
                    v46 = ((v45 | *(uint32_u *)v41) & 4) ^ (v45 & 0xfffffffb);
                    *(uint32_u *)v42 = v46;
                    v47 = ((v46 | *(uint32_u *)v41) & 8) ^ (v46 & 0xfffffff7);
                    *(uint32_u *)v42 = v47;
                    v48 = ((v47 | *(uint32_u *)v41) & 0x10) ^ (v47 & 0xffffffef);
                    *(uint32_u *)v42 = v48;
                    v49 = ((v48 | *(uint32_u *)v41) & 0x20) ^ (v48 & 0xffffffdf);
                    *(uint32_u *)v42 = v49;
                    v50 = ((v49 | *(uint32_u *)v41) & 0x40) ^ (v49 & 0xffffffbf);
                    *(uint32_u *)v42 = v50;
                    v51 = ((v50 | *(uint32_u *)v41) & 0x80) ^ (v50 & 0xffffff7f);
                    *(uint32_u *)v42 = v51;
                    v52 = ((v51 | *(uint32_u *)v41) & 0x100) ^ (v51 & 0xfffffeff);
                    *(uint32_u *)v42 = v52;
                    v53 = ((v52 | *(uint32_u *)v41) & 0x200) ^ (v52 & 0xfffffdff);
                    *(uint32_u *)v42 = v53;
                    v54 = ((v53 | *(uint32_u *)v41) & 0x400) ^ (v53 & 0xfffffbff);
                    *(uint32_u *)v42 = v54;
                    v55 = ((v54 | *(uint32_u *)v41) & 0x800) ^ (v54 & 0xfffff7ff);
                    *(uint32_u *)v42 = v55;
                    v56 = ((v55 | *(uint32_u *)v41) & 0x1000) ^ (v55 & 0xffffefff);
                    *(uint32_u *)v42 = v56;
                    *(uint32_u *)v42 = ((v56 | *(uint32_u *)v41) & 0x2000) ^ (v56 & 0xffffdfff);
                L_b34:
                    if ((uint32_t)sub_140598030(v40, &g_1424f4bc0) != 0 && v25->f0x68_64 == 0) {
                        v57 = *(ptr_u *)(shadow_1 + 640);
                        if (v57 != NULL) {
                            sub_1403ad960(v57, &local_b8, 0);
                            v58 = *(uint32_u *)local_b0;
                        } else {
                            local_b8 = (uint64_t)v57;
                            *(uint32_u *)local_b0 = 5;
                            *(uint32_u *)&local_b0[4] = 5;
                            v59 = sub_140324c10(v57, 10, 8) /* likely */;
                            local_b8 = v59;
                            v60 = *(uint32_u *)local_b0;
                            if (v60 == 0) {
                                v58 = v60;
                            } else {
                                memcpy(v59, u"None", (int64_t)v60 << 1) /* likely */;
                                v58 = *(uint32_u *)local_b0;
                            }
                        }
                        v61 = v58 != 0 ? local_b8 : (uint64_t)&g_141a682c0;
                        if (v40 != NULL) {
                            sub_1403ad960(v40, &local_c8, 0);
                            v40 = NULL;
                            v62 = *(uint32_u *)local_c0;
                        } else {
                            local_c8 = (uint64_t)v40;
                            *(uint32_u *)local_c0 = 5;
                            *(uint32_u *)&local_c0[4] = 5;
                            v63 = sub_140324c10(0, 10, 8) /* likely */;
                            local_c8 = v63;
                            v64 = *(uint32_u *)local_c0;
                            if (v64 == 0) {
                                v62 = v64;
                            } else {
                                memcpy(v63, u"None", (int64_t)v64 << 1) /* likely */;
                                v62 = *(uint32_u *)local_c0;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Material %s requires adjacency information, but skeletal mesh %s does not have adjacency information built. The mesh must be rebuilt to be used with this material. The mesh will be rendered with DefaultMaterial.", v62 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v61) /* likely */;
                        *(uint64_u *)local_c0 = 0;
                        v65 = local_c8;
                        if (v65 != 0) {
                            sub_140324820(v65) /* likely */;
                            local_c8 = (uint64_t)v40;
                        }
                        *(uint64_u *)local_b0 = 0;
                        v66 = local_b8;
                        if (v66 != 0) {
                            sub_140324820(v66) /* likely */;
                            local_b8 = (uint64_t)v40;
                        }
                        v40 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        v67 = sub_1405049c0(v40, local_74);
                        v68 = (void *)local_88;
                        v69 = *(uint32_u *)v68;
                        v70 = ((v69 | *(uint32_u *)v67) & 1) ^ (v69 & 0xfffffffe);
                        *(uint32_u *)v68 = v70;
                        v71 = ((v70 | *(uint32_u *)v67) & 2) ^ (v70 & 0xfffffffd);
                        *(uint32_u *)v68 = v71;
                        v72 = ((v71 | *(uint32_u *)v67) & 4) ^ (v71 & 0xfffffffb);
                        *(uint32_u *)v68 = v72;
                        v73 = ((v72 | *(uint32_u *)v67) & 8) ^ (v72 & 0xfffffff7);
                        *(uint32_u *)v68 = v73;
                        v74 = ((v73 | *(uint32_u *)v67) & 0x10) ^ (v73 & 0xffffffef);
                        *(uint32_u *)v68 = v74;
                        v75 = ((v74 | *(uint32_u *)v67) & 0x20) ^ (v74 & 0xffffffdf);
                        *(uint32_u *)v68 = v75;
                        v76 = ((v75 | *(uint32_u *)v67) & 0x40) ^ (v75 & 0xffffffbf);
                        *(uint32_u *)v68 = v76;
                        v77 = ((v76 | *(uint32_u *)v67) & 0x80) ^ (v76 & 0xffffff7f);
                        *(uint32_u *)v68 = v77;
                        v78 = ((v77 | *(uint32_u *)v67) & 0x100) ^ (v77 & 0xfffffeff);
                        *(uint32_u *)v68 = v78;
                        v79 = ((v78 | *(uint32_u *)v67) & 0x200) ^ (v78 & 0xfffffdff);
                        *(uint32_u *)v68 = v79;
                        v80 = ((v79 | *(uint32_u *)v67) & 0x400) ^ (v79 & 0xfffffbff);
                        *(uint32_u *)v68 = v80;
                        v81 = ((v80 | *(uint32_u *)v67) & 0x800) ^ (v80 & 0xfffff7ff);
                        *(uint32_u *)v68 = v81;
                        v82 = ((v81 | *(uint32_u *)v67) & 0x1000) ^ (v81 & 0xffffefff);
                        *(uint32_u *)v68 = v82;
                        *(uint32_u *)v68 = ((v82 | *(uint32_u *)v67) & 0x2000) ^ (v82 & 0xffffdfff);
                        v25 = (struct s_1408ecab0_35 *)local_90;
                    }
                    this = (struct class_141ce1db8 *)shadow_0;
                    if (v37 != 0 || (this->f0x110_8 & 1) == 0 || *(uint32_u *)(*(uint64_u *)(v26 + 24) + v31) == 0) {
                        v83 = 0;
                    } else {
                        v83 = 1;
                    }
                    *(ptr_u *)local_68 = v40;
                    *(uint32_u *)&local_68[8] = v83;
                    *(uint32_u *)&local_68[12] = v33;
                    *(uint32_u *)local_58 = 0xffffffff;
                    v84 = v27->f0x8_32;
                    v85 = v84 + 1;
                    v27->f0x8_32 = v85;
                    v86 = v27->f0xc_32;
                    if (v85 <= v86) goto continue_b60;
                    v87 = sub_1402d7bd0((uint32_t)v85, (uint32_t)v86, 24);
                    v27->f0xc_32 = v87;
                    v88 = v27->f0x0_64;
                    if (v88 != 0 || (int32_t)v87 >= 1) {
                        v27->f0x0_64 = sub_140324c10(v88, (uint32_t)(v87 * 3) << 3, 8) /* likely */;
                    }
                continue_b60:
                    v89 = v27->f0x0_64 + (int64_t)v84 * 24;
                    *(uint128_u *)v89 = *(uint128_u *)local_68;
                    *(uint64_u *)(v89 + 16) = *(uint64_u *)local_58;
                    v90 = shadow_2 + 1;
                    shadow_2 = v90;
                    v30 = local_a8 + 16;
                    local_a8 = v30;
                    v22 = local_a0;
                    v24 = local_98;
                    v31 = v31 + 4;
                } while (v90 < (int32_t)v25->f0x8_32);
            }
            shadow_2 = 0;
            if ((int32_t)v25->f0x140_32 >= 1) {
                local_a8 = 0;
                v91 = 0;
                v92 = 0;
                do {
                    v93 = v25->f0x138_64 + v91;
                    v94 = (void *)(v93 + 168);
                    if (*(int32_u *)v94 < 1) goto continue_b89;
                    v95 = v27->f0x18_32;
                    v96 = v95 + 1;
                    v27->f0x18_32 = v96;
                    v97 = v27->f0x1c_32;
                    if (v96 > v97) {
                        v98 = (uint32_t)sub_1402d7bd0((uint32_t)v96, (uint32_t)v97, 16);
                        v27->f0x1c_32 = v98;
                        v99 = v27->f0x10_64;
                        if (v99 != 0 || v98 >= 1) {
                            v27->f0x10_64 = sub_140324c10(v99, (uint32_t)(v98 << 4), 8) /* likely */;
                        }
                    }
                    v100 = (struct s_1408ecab0_42 *)(((int64_t)v95 << 4) + v27->f0x10_64);
                    if (v100 != NULL) {
                        v100->f0x0_64 = 0;
                        *(uint64_u *)&v100->f0x8_32 = 0;
                    }
                    v101 = *(uint32_u *)v94;
                    v100->f0x8_32 = 0;
                    if (v100->f0xc_32 != (uint32_t)v101) {
                        v100->f0xc_32 = v101;
                        v102 = v100->f0x0_64;
                        if (v102 != 0 || v101 >= 1) {
                            v100->f0x0_64 = sub_140324c10(v102, (uint32_t)(v101 << 2), 8) /* likely */;
                        }
                    }
                    if (*(int32_u *)v94 < 1) goto continue_b89;
                    v103 = (struct s_1408ecab0_43 *)local_90;
                    v104 = 0;
                    v105 = 0;
                    do {
                        v106 = *(ptr_u *)(v93 + 160);
                        v107 = v103->f0x8_32;
                        if (v107 < 1) {
                            v108 = 0;
                        } else {
                            v109 = *(uint16_u *)(v106 + v104);
                            v110 = (void *)v103->f0x0_64;
                            v111 = 0;
                            v112 = 0;
                            while (*(uint16_u *)v110 != v109) {
                                v112 = v112 + 1;
                                if (v112 >= v107) {
                                    v108 = 0;
                                    goto L_b83;
                                }
                                v110 = v110 + 16;
                                v111 = v111 + 1;
                            }
                            v108 = v111;
                        }
                    L_b83:
                        v113 = v100->f0x8_32;
                        v114 = v113 + 1;
                        v100->f0x8_32 = v114;
                        v115 = v100->f0xc_32;
                        if (v114 <= v115) goto continue_b87;
                        v116 = sub_1402d7bd0((uint32_t)v114, (uint32_t)v115, 4);
                        v100->f0xc_32 = v116;
                        v117 = v100->f0x0_64;
                        if (v117 != 0 || (int32_t)v116 >= 1) {
                            v100->f0x0_64 = sub_140324c10(v117, (uint32_t)(v116 << 2), 8) /* likely */;
                        }
                    continue_b87:
                        *(uint32_u *)(v100->f0x0_64 + ((int64_t)v113 << 2)) = v108;
                        v118 = v105 + 1;
                        v104 = v104 + 16;
                        v105 = v118;
                    } while (v105 < *(int32_u *)v94);
                    v92 = shadow_2;
                    v91 = local_a8;
                    v25 = (struct s_1408ecab0_35 *)local_90;
                    v27 = (struct s_1408ecab0_36 *)local_70;
                continue_b89:
                    v119 = v92 + 1;
                    shadow_2 = v119;
                    v91 = v91 + 232;
                    local_a8 = v91;
                    v92 = v119;
                } while (v92 < (int32_t)v25->f0x140_32);
            }
            v120 = v27->f0x18_32;
            if (v27->f0x1c_32 == (uint32_t)v120) goto continue_b94;
            v27->f0x1c_32 = v120;
            v121 = v27->f0x10_64;
            if (v121 != 0 || v120 >= 1) {
                v27->f0x10_64 = sub_140324c10(v121, (uint32_t)(v120 << 4), 8) /* likely */;
            }
        continue_b94:
            v122 = shadow_3 + 1;
            shadow_3 = v122;
            v22 = local_a0 + 8;
            local_a0 = v22;
            v23 = local_80 + 80;
            local_80 = v23;
            v24 = local_98 + 32;
            local_98 = v24;
            this = (struct class_141ce1db8 *)shadow_0;
            v20 = (struct s_1408ecab0_34 *)this->f0xf0_64;
        } while (v122 < (int32_t)v20->f0x138_32);
        v21 = (void *)this + 268;
        a2 = (struct s_1408ecab0_1 *)shadow_1;
    }
    v123 = (struct s_1405b0510_0 *)this->f0xe8_64;
    if (v123 != NULL) {
        v124 = (struct s_1408ecab0_44 *)sub_1404b13e0(sub_1405b0510(v123));
        if (v124 != NULL) {
            this->f0x108_32 = v124->f0xd0_32;
        }
    }
    v125 = *(ptr_u *)&g_1424fb810;
    VCALL(v125, 92)(v125, a2, v21) /* likely */;
    return this;
}
