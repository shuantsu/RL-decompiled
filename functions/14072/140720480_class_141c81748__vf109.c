/* class_141c81748::vf109 @ 0x140720480
 * name: class_141c81748::vf109 (vtable); C name class_141c81748__vf109
 * 2765 bytes, 152 blocks, 683 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc800
 * calls:
 *   0x1407204a8 sub_1407070f0
 *   0x1407204bb sub_1403378d0
 *   0x140720552 sub_1403a6150
 *   0x1407205ab sub_1406c50e0
 *   0x140720617 sub_140324820
 *   0x140720636 sub_140324820
 *   0x140720674 memmove (import)
 *   0x14072068b sub_1402d7bd0
 *   0x1407206af sub_140324c10
 *   0x140720739 sub_14038f5c0
 *   0x1407207a9 class_141b5e8a8::class_141b5e8a8
 *   0x1407207cf sub_1403ad9a0
 *   0x1407207db sub_1403ae6f0
 *   0x1407207ee sub_1406c5020
 *   0x1407207fc sub_14033a060
 *   0x140720864 sub_1403c4d50
 *   0x140720876 sub_140871a80
 *   0x14072088d sub_140324820
 *   0x1407208da sub_14087daa0
 *   0x1407208e6 sub_1408855d0
 *   0x14072090a sub_1403c4d50
 *   0x140720944 sub_140324c10
 *   0x14072096c memcpy (import)
 *   0x140720981 sub_140324820
 *   0x1407209a4 sub_1402d7bd0
 *   0x1407209c2 sub_140324c10
 *   0x1407209d5 sub_1406fc230
 *   0x1407209e4 sub_140324820
 *   0x1407209f3 sub_140324820
 *   0x140720a42 sub_140708240
 *   0x140720acb sub_1403a6150
 *   0x140720b4a sub_140324820
 *   0x140720b68 sub_140324820
 *   0x140720bc3 memmove (import)
 *   0x140720bea sub_1402d7bd0
 *   0x140720c1b sub_140324c10
 *   0x140720c69 sub_1403c4d50
 *   0x140720c7d sub_140871a80
 *   0x140720cac sub_1402d7bd0
 *   0x140720cd3 sub_140324c10
 *   0x140720d49 sub_140324c10
 *   0x140720d83 memcpy (import)
 *   0x140720dcf sub_140324c10
 *   0x140720e15 sub_140324c10
 *   0x140720e25 sub_1402d3fe0
 *   0x140720e9d sub_140324820
 *   0x140720eab sub_140324820
 *   0x140720ecd sub_140324820
 *   0x140720ef1 sub_140324820
 *   0x140720f0b sub_14071ab40
 *   0x140720f2c sub_14071aa00
 * structure: 74 ifs, 0 switches, 10 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7da1a u"InterpGroupDirector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd7a0 g_1424fd7a0 read|write 8
 *   0x1424ff0c0 g_1424ff0c0 read|write 8
 * class: class_141c81748 (slot 109, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 109 of 0x141c81748 vtable_141c81748 [code]
 *   slot 109 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf109(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x108_32, f0x110_64, f0x118_32, f0x11c_32 */

struct s_140720480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_32) == 244, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140720480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_33) == 284, "");

struct s_140720480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_34) == 16, "");

struct s_140720480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_35) == 128, "");

struct s_140720480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140720480_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_36) == 88, "");

struct s_140720480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140720480_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_37) == 136, "");

struct s_140720480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_38) == 153, "");

struct s_140871a80_0; /* likely: accessed elsewhere (types.h) */

struct s_140720480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140720480_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140720480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140720480_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_40) == 136, "");

struct s_140720480_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_41) == 153, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140720480_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_42) == 12, "");

struct s_1406fc230_0; /* likely: accessed elsewhere (types.h) */

struct s_140720480_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_43) == 272, "");

struct s_140720480_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_44) == 8, "");

struct s_140720480_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_45) == 264, "");

struct s_140720480_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720480_46) == 268, "");

// 0x140720480 class_141c81748__vf109 (2765 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf109(struct class_141c81748 *this)
{
    struct s_140720480_32 *v1;
    struct s_140720480_33 *v2;
    uint32_t v3, v18, v36, v63, v72, v91, v92, v104;
    int64_t v4, v12, v19, v24, v71, v73, v78;
    int32_t v5, v6, v7, v11, v16, v32, v34, v39, v50, v54, v55, v56, v57, v61, v64, v65, v70, v87, v94,
        v95, v96, v101;
    struct s_140871a80_0 *v8;
    struct s_140720480_34 *v9;
    uint64_t v10, v13, v14, v15, v20, v22, v25, v26, v27, v29, v31, v33, v35, v37, v43, v46, v47, v48,
        v51, v52, v53, v58, v59, v60, v66, v68, v69, v74, v75, v76, v80, v81, v82, v84, v85, v88, v89,
        v90, v93, v97, v98, v99, v100, v102, v103, v106, v108, v112, v113;
    void *v17, *v28, *v30, *v38, *v83, *v105, *v107, *v109, *v110, *v111;
    struct s_140720480_36 *v21;
    struct s_140720480_37 *v23;
    struct s_140720480_39 *v40;
    struct class_141b5e8a8 *v41;
    struct class_141b5e8a8 *v42;
    struct s_140720480_40 *v44;
    struct s_140720480_41 *v45;
    struct s_140720480_42 *v49;
    struct s_140720480_43 *v62;
    struct s_140720480_44 *v67, *v77;
    struct s_140720480_45 *v79;
    struct s_140720480_46 *v86;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (struct s_140720480_32 *)sub_1407070f0(this);
    local_138 = (uint64_t)v1;
    v2 = (struct s_140720480_33 *)sub_1403378d0(this->f0x50_64, 0);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = v2->f0x108_32;
        v4 = v2->f0x118_32;
    }
    *(uint32_u *)shadow_3 = v3;
    v5 = this->f0x118_32;
    *(uint32_u *)shadow_2 = v5;
    if (v1 == NULL) {
        if (v5 > (int32_t)v4) {
            sub_14071ab40((void *)this + 272, v4, v5 - (uint32_t)v4, 1);
        }
        v6 = this->f0x108_32;
        if (v6 > (int32_t)v3) {
            sub_14071aa00((void *)this + 256, v3, v6 - v3, 1);
        }
    } else {
        v7 = v5 - 1;
        *(uint32_u *)shadow_1 = v7;
        local_130 = (int32_t)v4;
        if (v7 < (int32_t)v4) {
            v8 = (struct s_140871a80_0 *)shadow_0;
            v9 = (void *)this + 272;
        } else {
            v10 = (int64_t)v7 * 88;
            v11 = v5;
            v12 = v7;
            do {
                v13 = v10 + this->f0x110_64;
                if (*(uint64_u *)(v13 + 48) != 0) goto continue_b39;
                if (*(uint32_u *)(v13 + 32) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)(v13 + 24);
                }
                sub_1403a6150(&local_110, v14, 1);
                v15 = local_110;
                if (v15 != 0) {
                    v16 = v1->f0xf0_32;
                    if (v16 >= 1) {
                        v17 = (void *)v1->f0xe8_64;
                        v18 = 0;
                        v19 = 0;
                        while (*(uint64_u *)(*(uint64_u *)v17 + 120) != v15) {
                            v19 = v19 + 1;
                            if (v19 >= v16) goto L_b24;
                            v17 = v17 + 8;
                            v18 = v18 + 1;
                        }
                        if (v18 != -1) {
                            v20 = v19 << 3;
                            v21 = *(ptr_u *)(v1->f0xe8_64 + v20);
                            v22 = sub_1406c50e0();
                            if (v22 != 0) {
                                v23 = (struct s_140720480_37 *)v21->f0x50_64;
                                while (v23 != NULL) {
                                    if ((uint64_t)v23 == v22) goto L_b24;
                                    v23 = (struct s_140720480_37 *)v23->f0x80_64;
                                }
                                v1 = (struct s_140720480_32 *)local_138;
                                if ((*(uint8_t *)(*(uint64_u *)(v1->f0xe8_64 + v20) + 152) & 4) == 0) goto continue_b39;
                            }
                        }
                    }
                }
            L_b24:
                v24 = v11;
                if (v12 < v24) {
                    v25 = v10;
                    v26 = v24 - v12;
                    do {
                        v27 = v25 + this->f0x110_64;
                        *(uint64_u *)(v27 + 32) = 0;
                        v28 = (void *)(v27 + 24);
                        v29 = *(uint64_u *)v28;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                            *(uint64_u *)v28 = 0;
                        }
                        *(uint64_u *)(v27 + 16) = 0;
                        v30 = (void *)(v27 + 8);
                        v31 = *(uint64_u *)v30;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            *(uint64_u *)v30 = 0;
                        }
                        v25 = v25 + 88;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                    v11 = *(uint32_u *)shadow_2;
                }
                v32 = ~*(uint32_u *)shadow_1 + this->f0x118_32;
                if (v32 != 0) {
                    v33 = this->f0x110_64;
                    memmove(v33 + v10, v24 * 88 + v33, (int64_t)v32 * 88) /* likely */;
                }
                this->f0x118_32 = this->f0x118_32 - 1;
                v34 = (uint32_t)sub_1402d7bd0(this->f0x118_32, this->f0x11c_32, 88);
                if ((uint32_t)v34 == this->f0x11c_32) {
                    v1 = (struct s_140720480_32 *)local_138;
                } else {
                    this->f0x11c_32 = v34;
                    v35 = this->f0x110_64;
                    if (v35 != 0 || v34 >= 1) {
                        this->f0x110_64 = sub_140324c10(v35, (uint32_t)(v34 * 88), 8) /* likely */;
                        v1 = (struct s_140720480_32 *)local_138;
                    } else {
                        v1 = (struct s_140720480_32 *)local_138;
                    }
                }
            continue_b39:
                *(uint32_u *)shadow_1 = *(uint32_u *)shadow_1 - 1;
                v36 = v11 - 1;
                *(uint32_u *)shadow_2 = v36;
                v12 = v12 - 1;
                v10 = v10 - 88;
                v11 = v36;
            } while (v12 >= (int64_t)local_130);
            v8 = (struct s_140871a80_0 *)shadow_0;
            v9 = (void *)v8 + 272;
        }
        if ((int32_t)v1->f0xf0_32 >= 1) {
            v37 = 0;
            v38 = *(ptr_u *)&g_1424fd7a0;
            v39 = 0;
            do {
                v40 = *(ptr_u *)(v37 + v1->f0xe8_64);
                if (v38 == NULL) {
                    v41 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    *(ptr_u *)shadow_2 = v41;
                    if (v41 == NULL) {
                        v42 = NULL;
                    } else {
                        v42 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v41, 0, 160, 0, 0, u"InterpGroupDirector", u"Engine", u"Engine", 0x408408400004000, class_141c83068__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd7a0 = v42;
                    v43 = *(uint64_u *)&g_142471e78;
                    if (v43 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v43 = *(uint64_u *)&g_142471e78;
                        v42 = *(ptr_u *)&g_1424fd7a0;
                    }
                    sub_14033a060(sub_1406c5020(), v42, v43);
                    v38 = *(ptr_u *)&g_1424fd7a0;
                    v1 = (struct s_140720480_32 *)local_138;
                    if (v38 == NULL) goto continue_b82;
                }
                v44 = (struct s_140720480_40 *)v40->f0x50_64;
                while (v44 != NULL) {
                    if (v44 == v38) goto continue_b82;
                    v44 = (struct s_140720480_40 *)v44->f0x80_64;
                }
                v45 = *(ptr_u *)(v37 + v1->f0xe8_64);
                if ((v45->f0x98_8 & 4) == 0) {
                    *(uint64_u *)shadow_1 = v45->f0x78_64;
                    v46 = sub_140871a80(v8, sub_1403c4d50(shadow_1, &local_120), 2);
                    *(uint64_u *)local_118 = 0;
                    v47 = local_120;
                    if (v47 != 0) {
                        sub_140324820(v47) /* likely */;
                        local_120 = 0;
                    }
                    if ((uint32_t)v46 != -1) {
                        v38 = *(ptr_u *)&g_1424fd7a0;
                    } else {
                        *(uint128_u *)local_108 = 0;
                        *(uint128_u *)local_f8 = 0;
                        *(uint128_u *)local_e8 = 0;
                        *(uint128_u *)local_d8 = 0;
                        *(uint128_u *)local_c8 = 0;
                        local_b8 = 0;
                        *(uint32_u *)&local_d8[12] = 0;
                        *(uint32_u *)local_c8 = 255;
                        v48 = *(uint64_u *)&g_1424ff0c0;
                        if (v48 == 0) {
                            *(uint64_u *)&g_1424ff0c0 = sub_14087daa0(u"Engine");
                            sub_1408855d0();
                            v48 = *(uint64_u *)&g_1424ff0c0;
                        }
                        *(uint64_u *)local_108 = v48;
                        v49 = (struct s_140720480_42 *)sub_1403c4d50(*(uint64_u *)(v1->f0xe8_64 + v37) + 120, &local_130);
                        if ((void *)&local_f8[8] != v49) {
                            v50 = v49->f0x8_32;
                            *(uint32_u *)&local_e8[4] = v50;
                            *(uint32_u *)local_e8 = v50;
                            if (v50 < 1) {
                                v51 = 0;
                            } else {
                                v51 = sub_140324c10(0, (uint32_t)(v50 << 1), 8) /* likely */;
                                *(uint64_u *)&local_f8[8] = v51;
                            }
                            if (v50 != 0) {
                                if (v49->f0x8_32 == 0) {
                                    v52 = (uint64_t)&g_141a682c0;
                                } else {
                                    v52 = v49->f0x0_64;
                                }
                                memcpy(v51, v52, (int64_t)v50 << 1) /* likely */;
                            }
                        }
                        *(uint64_u *)local_128 = 0;
                        v53 = local_130;
                        if (v53 != 0) {
                            sub_140324820(v53) /* likely */;
                            local_130 = 0;
                        }
                        v54 = v9->f0x8_32;
                        v55 = v54 + 1;
                        v9->f0x8_32 = v55;
                        v56 = v9->f0xc_32;
                        if (v55 > v56) {
                            v57 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 88);
                            v9->f0xc_32 = v57;
                            v58 = v9->f0x0_64;
                            if (v58 != 0 || v57 >= 1) {
                                v9->f0x0_64 = sub_140324c10(v58, (uint32_t)(v57 * 88), 8) /* likely */;
                            }
                        }
                        sub_1406fc230((int64_t)v54 * 88 + v9->f0x0_64, local_108);
                        v59 = *(uint64_u *)&local_f8[8];
                        if (v59 != 0) {
                            sub_140324820(v59) /* likely */;
                        }
                        v60 = *(uint64_u *)&local_108[8];
                        if (v60 != 0) {
                            sub_140324820(v60) /* likely */;
                        }
                        v1 = (struct s_140720480_32 *)local_138;
                        v38 = *(ptr_u *)&g_1424fd7a0;
                    }
                }
            continue_b82:
                v61 = v39 + 1;
                v37 = v37 + 8;
                v39 = v61;
            } while (v39 < (int32_t)v1->f0xf0_32);
        }
        local_120 = 0;
        *(uint64_u *)local_118 = 0;
        sub_140708240(v1, &local_120);
        v62 = (struct s_140720480_43 *)shadow_0;
        v63 = v62->f0x108_32;
        *(uint32_u *)shadow_2 = v63;
        v64 = v63 - 1;
        *(uint32_u *)shadow_1 = v64;
        v65 = *(uint32_u *)shadow_3;
        local_138 = v65;
        v66 = *(int32_u *)local_118;
        v67 = (struct s_140720480_44 *)local_120;
        *(ptr_u *)shadow_3 = v67;
        if (v64 >= v65) {
            v68 = (uint64_t)v67 + (v66 << 3);
            v69 = (int64_t)v64 * 72;
            v70 = v63;
            v71 = v64;
            v72 = v64;
            v73 = v65;
            do {
                v74 = v69 + v62->f0x100_64;
                if (*(uint32_u *)(v74 + 24) == 0) {
                    v75 = (uint64_t)&g_141a682c0;
                } else {
                    v75 = *(uint64_u *)(v74 + 16);
                }
                sub_1403a6150(&local_130, v75, 1);
                v67 = *(ptr_u *)shadow_3;
                v76 = local_130;
                v77 = v67;
                while ((uint64_t)v77 < v68) {
                    if (v77->f0x0_64 == v76) {
                        if ((uint32_t)(((uint64_t)v77 - (uint64_t)v67) >> 3) != -1) goto continue_b108;
                        break;
                    }
                    v77 = (void *)v77 + 8;
                }
                v78 = v70;
                local_110 = v78;
                if (v71 < v78) {
                    v79 = (struct s_140720480_45 *)shadow_0;
                    v80 = v69;
                    v81 = v78 - v71;
                    do {
                        v82 = v79->f0x100_64 + v80;
                        *(uint64_u *)(v82 + 24) = 0;
                        v83 = (void *)(v82 + 16);
                        v84 = *(uint64_u *)v83;
                        if (v84 != 0) {
                            sub_140324820(v84) /* likely */;
                            *(uint64_u *)v83 = 0;
                        }
                        *(uint64_u *)(v82 + 8) = 0;
                        v85 = *(uint64_u *)v82;
                        if (v85 != 0) {
                            sub_140324820(v85) /* likely */;
                            *(uint64_u *)v82 = 0;
                        }
                        v80 = v80 + 72;
                        v81 = v81 - 1;
                    } while (v81 != 0);
                    v72 = *(uint32_u *)shadow_1;
                    v78 = local_110;
                    v70 = *(uint32_u *)shadow_2;
                    v73 = local_138;
                }
                v86 = (struct s_140720480_46 *)shadow_0;
                v87 = ~v72 + v86->f0x108_32;
                if (v87 != 0) {
                    v88 = v86->f0x100_64;
                    memmove(v88 + v69, v88 + v78 * 72, (int64_t)v87 * 72) /* likely */;
                }
                v62 = (struct s_140720480_43 *)shadow_0;
                v62->f0x108_32 = v62->f0x108_32 - 1;
                v89 = sub_1402d7bd0(v62->f0x108_32, v62->f0x10c_32, 72);
                if ((uint32_t)v89 == v62->f0x10c_32) {
                    v67 = *(ptr_u *)shadow_3;
                } else {
                    v62->f0x10c_32 = v89;
                    v90 = v62->f0x100_64;
                    if (v90 != 0 || (int32_t)v89 >= 1) {
                        v62->f0x100_64 = sub_140324c10(v90, (uint32_t)(v89 * 9) << 3, 8) /* likely */;
                        v67 = *(ptr_u *)shadow_3;
                    } else {
                        v67 = *(ptr_u *)shadow_3;
                    }
                }
            continue_b108:
                v91 = v72 - 1;
                *(uint32_u *)shadow_1 = v91;
                v92 = v70 - 1;
                *(uint32_u *)shadow_2 = v92;
                v71 = v71 - 1;
                v69 = v69 - 72;
                v70 = v92;
                v72 = v91;
            } while (v71 >= v73);
            v66 = *(uint32_u *)local_118;
        }
        if ((int32_t)v66 >= 1) {
            v93 = (uint32_t)v66;
            do {
                sub_1403c4d50(v67, &local_130);
                if ((uint32_t)sub_140871a80(v62, &local_130, 1) == -1) {
                    v94 = v62->f0x108_32;
                    v95 = v94 + 1;
                    v62->f0x108_32 = v95;
                    v96 = v62->f0x10c_32;
                    if (v95 > v96) {
                        v97 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 72);
                        v62->f0x10c_32 = v97;
                        v98 = v62->f0x100_64;
                        if (v98 != 0 || (int32_t)v97 >= 1) {
                            v62->f0x100_64 = sub_140324c10(v98, (uint32_t)(v97 * 9) << 3, 8) /* likely */;
                        }
                    }
                    v99 = (int64_t)v94 * 72;
                    v100 = v62->f0x100_64 + v99;
                    *(uint128_u *)v100 = 0;
                    *(uint128_u *)(v100 + 16) = 0;
                    *(uint128_u *)(v100 + 32) = 0;
                    *(uint128_u *)(v100 + 48) = 0;
                    *(uint64_u *)(v100 + 64) = 0;
                    *(uint64_u *)shadow_1 = 0;
                    local_a8 = 0;
                    *(uint128_u *)local_98 = 0;
                    local_88 = 0;
                    local_78 = 0;
                    *(uint64_u *)local_68 = 0;
                    v101 = *(uint32_u *)local_128;
                    *(uint32_u *)&local_98[12] = v101;
                    *(uint32_u *)&local_98[8] = v101;
                    v102 = *(uint64_u *)local_98;
                    if (v102 != 0 || v101 >= 1) {
                        v103 = sub_140324c10(v102, (uint32_t)(v101 << 1), 8) /* likely */;
                        *(uint64_u *)local_98 = v103;
                        v104 = *(uint32_u *)local_128;
                        v105 = (void *)(shadow_0 + 256);
                        v102 = v103;
                    } else {
                        v104 = v101;
                        v103 = 0;
                        v105 = (void *)v62 + 256;
                    }
                    if (v101 == 0) {
                        v105 = (void *)v62 + 256;
                    } else {
                        memcpy(v103, v104 != 0 ? local_130 : (uint64_t)&g_141a682c0, (int64_t)v101 << 1) /* likely */;
                    }
                    v106 = *(uint64_u *)v105 + v99;
                    if (v106 != (uint64_t)&local_a8) {
                        *(uint32_u *)(v106 + 8) = 0;
                        v107 = (void *)(v106 + 12);
                        if (*(uint32_u *)v107 != 0) {
                            *(uint32_u *)v107 = 0;
                            v108 = *(uint64_u *)v106;
                            if (v108 != 0) {
                                *(uint64_u *)v106 = sub_140324c10(v108, 0, 8) /* likely */;
                            }
                        }
                    }
                    sub_1402d3fe0(v106 + 16, local_98);
                    v109 = (void *)(v106 + 32);
                    *(uint32_u *)v109 = *(uint32_u *)v109 & 0xfffffff8;
                    *(uint32_u *)v109 = *(uint32_u *)v109;
                    *(uint64_u *)(v106 + 40) = 0;
                    *(uint32_u *)(v106 + 48) = 0;
                    *(uint32_u *)(v106 + 52) = 0;
                    v110 = (void *)(v106 + 56);
                    *(uint32_u *)v110 = *(uint32_u *)v110 & 0xfffffff0;
                    *(uint32_u *)v110 = *(uint32_u *)v110;
                    *(uint32_u *)(v106 + 60) = 0;
                    *(uint32_u *)(v106 + 64) = *(uint32_u *)shadow_1;
                    v111 = (void *)(v106 + 68);
                    *(uint32_u *)v111 = *(uint32_u *)v111 & 0xfffffffe;
                    *(uint32_u *)v111 = *(uint32_u *)v111 | (*(uint32_u *)&local_68[4] & 1);
                    if (v102 != 0) {
                        sub_140324820(v102) /* likely */;
                    }
                    v62 = (struct s_140720480_43 *)shadow_0;
                }
                *(uint64_u *)local_128 = 0;
                v112 = local_130;
                if (v112 != 0) {
                    sub_140324820(v112) /* likely */;
                    local_130 = 0;
                }
                v67 = (void *)v67 + 8;
                v93 = v93 - 1;
            } while (v93 != 0);
        }
        v113 = *(uint64_u *)shadow_3;
        if (v113 != 0) {
            sub_140324820(v113) /* likely */;
        }
    }
    return;
}
