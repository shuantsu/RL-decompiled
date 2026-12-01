/* class_141ed8fa8::vf225 @ 0x140ee1550
 * name: class_141ed8fa8::vf225 (vtable); C name class_141ed8fa8__vf225
 * 2538 bytes, 85 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee15b8 class_141c13d48::vf225
 *   0x140ee1624 sub_140324c10
 *   0x140ee165d sub_140324c10
 *   0x140ee1670 sub_1407d0c10
 *   0x140ee16a3 sub_14043c8f0
 *   0x140ee1746 sub_1405b7720
 *   0x140ee1752 sub_1405bb3f0
 *   0x140ee17a0 sub_140f4cc90
 *   0x140ee1803 sub_1402d7bd0
 *   0x140ee182c sub_140324c10
 *   0x140ee1898 sub_140398300
 *   0x140ee18d7 (indirect)
 *   0x140ee18e9 sub_140324820
 *   0x140ee1935 sub_1402d7bd0
 *   0x140ee195e sub_140324c10
 *   0x140ee1b20 sub_140388610
 *   0x140ee1b4a sub_14036c520
 *   0x140ee1b61 sub_140375a70
 *   0x140ee1c6f sub_1402d7bd0
 *   0x140ee1c95 sub_140324c10
 *   0x140ee1cea sub_1403774d0
 *   0x140ee1d95 sub_140324820
 *   0x140ee1e63 sub_14073d160
 * structure: 51 ifs, 0 switches, 8 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e7c850 u"Multiple goals with the same team num %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7c844 g_141e7c844 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f7de0 g_1424f7de0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ed8fa8 (slot 225, overrides class_141c13d48::vf225) [likely]
 * vtable slots:
 *   slot 225 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: f32@xmm0 class_141ed8fa8__vf225(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed8fa8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x398_64, f0x4a8_64, f0x4b0_32, f0x4b4_32, f0x4b4_64, f0x4b8_32, f0x4bc_32, f0x4c0_32, f0x4c4_32, f0x4c8_32, f0x4cc_32, f0x4cc_64, … (25 in all) */

struct s_140ee1550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee1550_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[752];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_32) == 912, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ee1550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee1550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_33) == 136, "");

struct s_140ee1550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee1550_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[68];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_34) == 221, "");

struct s_140ee1550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee1550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_35) == 136, "");

struct s_140ee1550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_36) == 168, "");

struct s_140ee1550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_37) == 144, "");

struct s_140ee1550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_38) == 1228, "");

struct s_140ee1550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140ee1550_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_39) == 176, "");

struct s_140ee1550_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140ee1550_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_40) == 176, "");

struct s_140ee1550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_41) == 156, "");

struct s_140ee1550_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_42) == 156, "");

struct s_140ee1550_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_43) == 12, "");

struct s_140ee1550_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1550_44) == 108, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee1550 class_141ed8fa8__vf225 (2538 bytes)
// likely: the result (heuristic)
float class_141ed8fa8__vf225(struct class_141ed8fa8 *this, void *a2)
{
    int32_t v1, v3, v8, v10, v16, v17, v18, v21, v27, v32, v33, v34, v40, v42, v43, v44, v76;
    uint64_t v2, v4, v19, v20, v24, v28, v29, v30, v31, v35, v36, v41, v61, v62, v66, v74, v81;
    uint32_t v5, v7, v9, v65, v73;
    struct s_140ee1550_32 *v6;
    float v11, v12, v13, v51, v52, v55, v56, v57, v58, v59, v60, v67, v68, v69, v70, v71, v72, v77, v78,
        v79, v80, v82, v83, v84;
    void *v14, *v38, *v46, *v64, *v75;
    struct s_140ee1550_33 *v15;
    int64_t v22, v63;
    struct s_140ee1550_34 *v23;
    struct s_140ee1550_35 *v25;
    uint8_t v26;
    struct s_140ee1550_37 *v37;
    struct s_140ee1550_38 *v39;
    bool v45;
    struct s_140ee1550_39 *v47;
    struct s_140ee1550_40 *v48;
    struct s_140ee1550_41 *v49;
    struct s_140ee1550_42 *v50;
    struct s_140ee1550_43 *v53;
    struct s_140ee1550_44 *v54;
    uint8_t local_228[8];
    uint64_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint8_t local_1fc[8];
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];

    class_141c13d48__vf225((struct class_141c13d48 *)this, a2);
    this->f0x4a8_64 = *(uint64_u *)&g_1423e7920;
    this->f0x4b0_32 = *(uint32_u *)&g_1423e7928;
    this->f0x4b4_64 = *(uint64_u *)&g_1423e7980;
    this->f0x4bc_32 = *(uint32_u *)&g_1423e7988;
    v1 = this->f0x4f4_32;
    this->f0x4f0_32 = 0;
    if (v1 <= -1) {
        this->f0x4f4_32 = 0;
        v2 = this->f0x4e8_64;
        if (v2 != 0) {
            this->f0x4e8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0x4e4_32;
    this->f0x4e0_32 = 0;
    if (v3 <= -1) {
        this->f0x4e4_32 = 0;
        v4 = this->f0x4d8_64;
        if (v4 != 0) {
            this->f0x4d8_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    sub_1407d0c10(this, &local_180);
    local_200 = 0xffffffff;
    *(uint64_u *)local_1fc = 0;
    local_1f4 = 0;
    *(uint64_u *)local_1f0 = 0;
    local_1e8 = (uint64_t)local_228;
    local_1e0 = (uint64_t)local_228;
    sub_14043c8f0(&local_200);
    v5 = *(uint32_u *)&local_1fc[4];
    v6 = *(ptr_u *)local_1f0;
    v7 = *(uint32_u *)&g_1423c1738;
    v8 = *(uint32_u *)local_1fc;
    v9 = v5;
    v10 = local_200;
    while (v9 == 0) {
        v11 = v6->f0x90_f32;
        if (v11 > as_f32(local_180) && as_f32(local_174) > v11) {
            v12 = v6->f0x94_f32;
            if (v12 > as_f32(local_17c) && as_f32(local_170) > v12) {
                v13 = v6->f0x98_f32;
                if (v13 > as_f32(local_178)) {
                    if (as_f32(local_16c) > v13) {
                        if (v6 != NULL) {
                            if (*(uint64_u *)&g_1424f7de0 == 0) {
                                *(uint64_u *)&g_1424f7de0 = sub_1405b7720(u"Engine");
                                sub_1405bb3f0();
                                v7 = *(uint32_u *)&g_1423c1738;
                            }
                            v14 = *(ptr_u *)&g_1424f7de0;
                            if (v14 != NULL) {
                                v15 = (struct s_140ee1550_33 *)v6->f0x50_64;
                                if (v15 == NULL) goto L_b21;
                                while (v15 != v14) {
                                    v15 = (struct s_140ee1550_33 *)v15->f0x80_64;
                                    if (v15 == NULL) goto L_b21;
                                }
                            }
                            if ((int32_t)v6->f0x38c_32 >= 0) {
                                v16 = this->f0x4f0_32;
                                v17 = v16 + 1;
                                this->f0x4f0_32 = v17;
                                v18 = this->f0x4f4_32;
                                if (v17 > v18) {
                                    v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                                    this->f0x4f4_32 = v19;
                                    v20 = this->f0x4e8_64;
                                    if (v20 != 0 || (int32_t)v19 >= 1) {
                                        this->f0x4e8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                                    }
                                }
                                *(ptr_u *)(this->f0x4e8_64 + ((int64_t)v16 << 3)) = v6;
                                v7 = *(uint32_u *)&g_1423c1738;
                                goto L_b50;
                            }
                        }
                    L_b21:
                        v21 = v6->f0x78_32 - 1;
                        if (v21 >= 0) {
                            v22 = v21;
                            do {
                                v23 = *(ptr_u *)(v6->f0x70_64 + (v22 << 3));
                                if (v23 == NULL) goto continue_b27;
                                v24 = sub_140f4cc90();
                                if (v24 != 0) {
                                    v25 = (struct s_140ee1550_35 *)v23->f0x50_64;
                                    if (v25 == NULL) goto continue_b27;
                                    while ((uint64_t)v25 != v24) {
                                        v25 = (struct s_140ee1550_35 *)v25->f0x80_64;
                                        if (v25 == NULL) goto continue_b27;
                                    }
                                }
                                v26 = v23->f0xdc_8;
                                v27 = this->f0x4e0_32;
                                if (v26 < v27) {
                                    v28 = this->f0x4d8_64 + ((uint64_t)v26 << 3);
                                    if (*(uint64_u *)v28 == 0) {
                                        *(ptr_u *)v28 = v23;
                                        break;
                                    }
                                    v29 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 160);
                                    sub_140398300(&local_220, u"Multiple goals with the same team num %d", v26) /* likely */;
                                    ((fn_t)v29)(*(uint64_u *)&g_1423b8e70, 8, v23->f0x90_64, *(uint32_u *)local_218 != 0 ? local_220 : (uint64_t)&g_141a682c0, &g_141e7c844, 0) /* likely */;
                                    *(uint64_u *)local_218 = 0;
                                    v30 = local_220;
                                    if (v30 != 0) {
                                        sub_140324820(v30) /* likely */;
                                        local_220 = 0;
                                    }
                                    v7 = *(uint32_u *)&g_1423c1738;
                                    goto L_b50;
                                }
                                if (v27 >= (int32_t)((uint64_t)v26 + 1)) {
                                    v31 = v26;
                                } else {
                                    do {
                                        v32 = this->f0x4e0_32;
                                        v33 = v32 + 1;
                                        this->f0x4e0_32 = v33;
                                        v34 = this->f0x4e4_32;
                                        if (v33 <= v34) goto continue_b45;
                                        v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                                        this->f0x4e4_32 = v35;
                                        v36 = this->f0x4d8_64;
                                        if (v36 != 0 || (int32_t)v35 >= 1) {
                                            this->f0x4d8_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
                                        }
                                    continue_b45:
                                        *(uint64_u *)(this->f0x4d8_64 + ((int64_t)v32 << 3)) = 0;
                                        v31 = v23->f0xdc_8;
                                    } while ((int32_t)this->f0x4e0_32 < (int32_t)(v31 + 1));
                                }
                                *(ptr_u *)(this->f0x4d8_64 + ((uint64_t)(uint8_t)v31 << 3)) = v23;
                                break;
                            continue_b27:
                                v22 = v22 - 1;
                            } while (v22 > -1);
                            v7 = *(uint32_u *)&g_1423c1738;
                        }
                    }
                }
            }
        }
    L_b50:
        v37 = *(ptr_u *)&g_1424ffc98;
        v38 = (void *)v37->f0x78_64;
        v39 = *(ptr_u *)(v38 + ((int64_t)v8 << 3));
        v40 = v39->f0x68_32;
        if (v9 != 0) break;
        v41 = v10;
        for (;;) {
            for (;;) {
                if (v39->f0x4c8_32 == 0 || v7 != 0) {
                    v42 = v10 + 1;
                    v41 = v41 + 1;
                    if (v42 < v40) {
                        v10 = v42;
                        goto L_b60;
                    }
                    v10 = v42;
                }
                v43 = v8 + 1;
                if (v43 >= (int32_t)v37->f0x80_32) {
                    v9 = 1;
                    v6 = NULL;
                    v8 = 0;
                    v10 = 0;
                    goto break_b63;
                }
                v39 = *(ptr_u *)(v38 + ((int64_t)v43 << 3));
                v44 = v39->f0x68_32;
                if (v39->f0x4c8_32 != 0 && v7 == 0) {
                    v40 = v44;
                    v8 = v43;
                    break;
                }
                v45 = (uint64_t)v39 != v37->f0x88_64;
                if (v45 >= v44) {
                    v10 = v45;
                    v41 = v45;
                    v40 = v44;
                    v8 = v43;
                    break;
                }
                v41 = v45;
                v10 = v45;
                v40 = v44;
                v8 = v43;
            L_b60:
                v6 = *(ptr_u *)(v39->f0x60_64 + (v41 << 3));
                if (v6 != NULL) goto break_b63;
            }
        }
    break_b63:;
    }
    this->f0x4cc_64 = this->f0x90_64;
    this->f0x4d4_32 = this->f0x98_32;
    if (this->f0x4e0_32 == 2) {
        v46 = (void *)this->f0x4d8_64;
        v47 = *(ptr_u *)v46;
        if (v47 != NULL) {
            v48 = *(ptr_u *)(v46 + 8);
            if (v48 != NULL) {
                v49 = (struct s_140ee1550_41 *)v47->f0xa8_64;
                if (v49 != NULL) {
                    v50 = (struct s_140ee1550_42 *)v48->f0xa8_64;
                    if (v50 != NULL) {
                        v51 = v50->f0x98_f32 - v49->f0x98_f32;
                        v52 = v50->f0x94_f32 - v49->f0x94_f32;
                        local_210 = as_u32(v50->f0x90_f32 - v49->f0x90_f32);
                        local_20c = as_u32(v52);
                        local_208 = as_u32(v51);
                        v53 = (struct s_140ee1550_43 *)sub_140388610(&local_210, local_e8);
                        this->f0x4a8_64 = v53->f0x0_64;
                        this->f0x4b0_32 = v53->f0x8_32;
                        sub_14036c520(local_1c8, (void *)this + 1192, &g_1423e7980);
                        *(uint128_u *)local_1c8 = sub_140375a70(0, *(uint128_u *)local_1b8, *(uint128_u *)local_1a8, *(uint128_u *)local_198);
                        *(uint128_u *)local_1b8 = __clobbered_xmm1;
                        *(uint128_u *)local_1a8 = __clobbered_xmm2;
                        *(uint128_u *)local_198 = __clobbered_xmm3;
                        local_220 = 0;
                        *(uint32_u *)local_218 = 0;
                        *(uint32_u *)&local_218[4] = 0;
                        v54 = (struct s_140ee1550_44 *)this->f0x398_64;
                        if ((int32_t)v54->f0x68_32 >= 1) {
                            v55 = *(float_u *)&local_198[8];
                            v56 = *(float_u *)&local_198[4];
                            v57 = *(float_u *)local_198;
                            v58 = *(float_u *)&local_1a8[8];
                            v59 = *(float_u *)&local_1a8[4];
                            v60 = *(float_u *)local_1a8;
                            v61 = 0;
                            v62 = 0;
                            v63 = 0;
                            v64 = NULL;
                            v65 = 0;
                            for (;;) {
                                v66 = v54->f0x60_64 + v61;
                                v67 = *(float_u *)(v66 + 8);
                                v68 = *(float_u *)(v66 + 4);
                                v69 = *(float_u *)v66;
                                v70 = *(float_u *)local_1c8 * v69 + *(float_u *)local_1b8 * v68 + v60 * v67 + v57;
                                v71 = *(float_u *)&local_1c8[4] * v69 + *(float_u *)&local_1b8[4] * v68 + v59 * v67 + v56;
                                v72 = *(float_u *)&local_1c8[8] * v69 + *(float_u *)&local_1b8[8] * v68 + v58 * v67 + v55;
                                v73 = v62 + 1;
                                *(uint32_u *)local_218 = v73;
                                if ((int32_t)v73 > (int32_t)v63) {
                                    v74 = sub_1402d7bd0(v73, v63, 12);
                                    *(uint32_u *)&local_218[4] = v74;
                                    v64 = (void *)local_220;
                                    if (v64 != NULL || (int32_t)v74 >= 1) {
                                        v64 = (void *)sub_140324c10(v64, (uint32_t)(v74 * 3) << 2, 8) /* likely */;
                                        local_220 = (uint64_t)v64;
                                    }
                                }
                                v75 = v64 + (int64_t)(int32_t)v62 * 12;
                                *(float_u *)v75 = v70;
                                *(float_u *)(v75 + 4) = v71;
                                *(float_u *)(v75 + 8) = v72;
                                v76 = v65 + 1;
                                v54 = (struct s_140ee1550_44 *)this->f0x398_64;
                                if (v76 >= (int32_t)v54->f0x68_32) break;
                                v61 = v61 + 56;
                                v62 = *(uint32_u *)local_218;
                                v63 = *(uint32_u *)&local_218[4];
                                v64 = (void *)local_220;
                                v65 = v76;
                            }
                        }
                        sub_1403774d0(&local_200, &local_220);
                        v77 = as_f32(local_1f4);
                        v78 = (v77 - as_f32(local_200)) * 0.5f;
                        v79 = *(float_u *)local_1f0;
                        v80 = (v79 - *(float_u *)local_1fc) * 0.5f;
                        this->f0x4b4_f32 = as_f32(as_u32(this->f0x4cc_f32 - (v77 + as_f32(local_200)) * 0.5f) & 0x7fffffff) + (v78 + v78);
                        this->f0x4b8_f32 = as_f32((uint32_t)((uint128_t)as_u32(this->f0x4d0_f32 - (v79 + *(float_u *)local_1fc) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + (v80 + v80);
                        this->f0x4bc_32 = 0x44bb8000;
                        *(uint64_u *)local_218 = 0;
                        v81 = local_220;
                        if (v81 != 0) {
                            sub_140324820(v81) /* likely */;
                        }
                    }
                }
            }
        }
    }
    local_1d8 = as_u32(this->f0x90_f32 - 0.0f);
    local_1d4 = as_u32(this->f0x94_f32 - 0.0f);
    local_1d0 = as_u32(this->f0x98_f32 - 1024.0f);
    local_150 = 0;
    *(uint128_u *)local_148 = 0;
    local_138 = 0;
    local_130 = 0;
    local_12c = 0xffffffff;
    local_128 = 0;
    local_118 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_210 = 0x3f800000;
    local_20c = 0x3f800000;
    local_208 = 0x3f800000;
    sub_14073d160(*(uint64_u *)&g_1424ffc98, local_158, this, &local_1d8, (void *)this + 144, 0x22086, &local_210, 0);
    if (local_150 == 0) {
        this->f0x518_32 = this->f0x98_32;
    } else {
        this->f0x518_32 = *(uint32_u *)&local_148[8];
    }
    v82 = this->f0x4b8_f32 * 0.5f;
    v83 = this->f0x4bc_f32 * 0.5f;
    this->f0x4c0_f32 = this->f0x4b4_f32 * 0.5f;
    this->f0x4c4_f32 = v82;
    this->f0x4c8_f32 = v83;
    v84 = v83 + this->f0x518_f32;
    this->f0x4d4_f32 = v84;
    return v84;
}
