/* class_141d4fd48::vf108 @ 0x140b13ca0
 * name: class_141d4fd48::vf108 (vtable); C name class_141d4fd48__vf108
 * 3386 bytes, 186 blocks, 780 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b13ccc sub_1403e43f0
 *   0x140b13d5b sub_14038f5c0
 *   0x140b13dcc class_141b5e8a8::class_141b5e8a8
 *   0x140b13dee sub_1403ad9a0
 *   0x140b13dfa sub_1403ae6f0
 *   0x140b13e0d sub_1406c9e00
 *   0x140b13e1b sub_14033a060
 *   0x140b13e72 sub_140adad50
 *   0x140b13e7e sub_140addbb0
 *   0x140b13eb5 sub_1406ca340
 *   0x140b13ef8 sub_140adae90
 *   0x140b13f04 sub_140addc90
 *   0x140b13f4a sub_140abff20
 *   0x140b13f56 sub_140ac40e0
 *   0x140b13f9c sub_140abf520
 *   0x140b13fa8 sub_140ac3a80
 *   0x140b13ffe sub_1406c9dc0
 *   0x140b14053 sub_1403b9c30
 *   0x140b14073 sub_1402ee970
 *   0x140b1407f sub_1402f1660
 *   0x140b140dc sub_140abf520
 *   0x140b140e8 sub_140ac3a80
 *   0x140b14141 sub_1403b9c30
 *   0x140b14161 sub_1402eea10
 *   0x140b1416d sub_1402f16e0
 *   0x140b141cf sub_1403b9c30
 *   0x140b141ef sub_1402ee970
 *   0x140b141fb sub_1402f1660
 *   0x140b14249 sub_140abff20
 *   0x140b14255 sub_140ac40e0
 *   0x140b1436b sub_1403b9c30
 *   0x140b1438b sub_1402ee970
 *   0x140b14397 sub_1402f1660
 *   0x140b143fb sub_1403b9c30
 *   0x140b1441b sub_1402eea10
 *   0x140b14427 sub_1402f16e0
 *   0x140b144a2 sub_1403b9c30
 *   0x140b144c2 sub_1402ee970
 *   0x140b144ce sub_1402f1660
 *   0x140b14529 sub_1403b9c30
 *   0x140b14549 sub_1402ee970
 *   0x140b14555 sub_1402f1660
 *   0x140b145ba sub_140adae90
 *   0x140b145c6 sub_140addc90
 *   0x140b1461f sub_1403b9c30
 *   0x140b1463f sub_1402eea10
 *   0x140b1464b sub_1402f16e0
 *   0x140b146d5 sub_1406ca340
 *   0x140b14728 sub_1403b9c30
 *   0x140b14748 sub_1402eea10
 *   0x140b14754 sub_1402f16e0
 *   0x140b147c3 sub_140adad50
 *   0x140b147cf sub_140addbb0
 *   0x140b14834 sub_1403b9c30
 *   0x140b14854 sub_1402eea10
 *   0x140b14860 sub_1402f16e0
 *   0x140b1492d sub_14030d350
 *   0x140b14945 sub_14030d350
 *   0x140b1495d sub_14030d350
 *   0x140b14975 sub_14030d350
 *   0x140b1498d sub_14030d350
 *   0x140b149a5 sub_14030d350
 *   0x140b149bd sub_1402e5da0
 *   0x140b149ca (indirect)
 * structure: 130 ifs, 0 switches, 23 loops, 41 gotos, 20 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d45002 u"ParticleModuleLifetime"
 *   0x141d46930 u"Can't convert an emitter with specific LOD levels!"
 *   0x141d46998 u"None"
 *   0x141d469a8 u"None"
 *   0x141d469b8 u"None"
 *   0x141d469c8 u"None"
 *   0x141d469d8 u"None"
 *   0x141d469e8 u"None"
 *   0x141d469f8 u"None"
 *   0x141d46a08 u"None"
 *   0x141d46a18 u"None"
 *   0x141d46a28 u"None"
 * globals:
 *   0x1423d20f0 g_1423d20f0 read|write 8
 *   0x1423d20f8 g_1423d20f8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508988 g_142508988 read|write 8
 *   0x142508a18 g_142508a18 read|write 8
 *   0x142508b48 g_142508b48 read|write 8
 *   0x142508b58 g_142508b58 read|write 8
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d4fd48 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d4fd48 vtable_141d4fd48 [code]
 * interface:
 *   signature: i32@rax class_141d4fd48__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4fd48; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc8_64, f0xf0_64, f0xf8_32, f0x120_64, f0x148_64, f0x170_64, f0x198_64, f0x1c0_64, f0x1c8_8, f0x1f0_64, f0x218_64 */

struct s_140b13ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_1) == 132, "");

struct s_140b13ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_32) == 124, "");

struct s_140b13ca0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140b13ca0_34 * */
            uint8_t _pad_0x58[24];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[28];
            uint64_t f0x90_64; /* struct s_1403b9c30_0 * */
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[28];
            uint64_t f0xb8_64; /* struct s_1403b9c30_0 * */
            uint64_t f0xc0_64; /* struct s_1403b9c30_0 * */
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[36];
            uint64_t f0xf0_64; /* struct s_1403b9c30_0 * */
            uint8_t _pad_0xf8[32];
            uint64_t f0x118_64; /* struct s_1403b9c30_0 * */
            uint8_t f0x120_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64; /* struct s_1403b9c30_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_33) == 289, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b13ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_34) == 136, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_140b13ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_35) == 88, "");

struct s_140b13ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_36) == 136, "");

struct s_140b13ca0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_37) == 88, "");

struct s_140b13ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_38) == 136, "");

struct s_140b13ca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_39) == 88, "");

struct s_140b13ca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_40) == 136, "");

struct s_140b13ca0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_41) == 88, "");

struct s_140b13ca0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_42) == 136, "");

struct s_140b13ca0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_43) == 88, "");

struct s_140b13ca0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_44) == 136, "");

struct s_140b13ca0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_45) == 88, "");

struct s_140b13ca0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_46) == 136, "");

struct s_140b13ca0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_47) == 88, "");

struct s_140b13ca0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_48) == 136, "");

struct s_140b13ca0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_49) == 88, "");

struct s_140b13ca0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_50) == 136, "");

struct s_140b13ca0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_51) == 88, "");

struct s_140b13ca0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_52) == 136, "");

struct s_140b13ca0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13ca0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_53) == 88, "");

struct s_140b13ca0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13ca0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13ca0_54) == 136, "");

// 0x140b13ca0 class_141d4fd48__vf108 (3386 bytes)
// likely: the result (heuristic)
int32_t class_141d4fd48__vf108(struct class_141d4fd48 *this, struct s_140b13ca0_1 *a2)
{
    struct s_140b13ca0_32 *v1;
    uint64_t v2, v11, v16, v70, v86;
    struct s_140b13ca0_33 *v3, *v4, *v5, *v6, *v7, *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    void *v12, *v14, *v18, *v20, *v22, *v27, *v32, *v47, *v51, *v56, *v60, *v65, *v74, *v77, *v82, *v91,
        *v96;
    struct s_140b13ca0_34 *v13, *v15, *v17, *v19, *v21, *v23, *v24, *v36, *v62, *v71, *v78, *v87;
    struct s_1403b9c30_0 *v25, *v63, *v72, *v79, *v88;
    struct s_140b13ca0_37 *v26;
    struct s_140b13ca0_38 *v28;
    struct s_1403b9c30_0 *v29;
    struct s_140b13ca0_39 *v30, *v31, *v34, *v35;
    struct s_140b13ca0_40 *v33;
    uint32_t v37, v38, v39, v40, v41, v42, v43, v44, v53, v67, v68, v69, v76;
    struct s_1403b9c30_0 *v45;
    struct s_140b13ca0_41 *v46;
    struct s_140b13ca0_42 *v48;
    struct s_1403b9c30_0 *v49;
    struct s_140b13ca0_43 *v50;
    struct s_140b13ca0_44 *v52;
    struct s_1403b9c30_0 *v54;
    struct s_140b13ca0_45 *v55;
    struct s_140b13ca0_46 *v57;
    struct s_1403b9c30_0 *v58;
    struct s_140b13ca0_47 *v59;
    struct s_140b13ca0_48 *v61;
    struct s_140b13ca0_49 *v64;
    struct s_140b13ca0_50 *v66;
    struct s_140b13ca0_51 *v73;
    struct s_140b13ca0_52 *v75;
    struct s_140b13ca0_53 *v80, *v81, *v84, *v85;
    struct s_140b13ca0_54 *v83;
    struct s_140b13ca0_35 *v89, *v90, *v93, *v94;
    struct s_140b13ca0_36 *v92;
    int32_t v95;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a2->f0x80_32 < 3) {
        shadow_2 = 0;
        local_58 = 0;
        this->f0xf8_32 = this->f0xf8_32 | 0x10;
        v1 = *(ptr_u *)a2->f0x78_64;
        local_50 = (uint64_t)v1;
        *(uint32_u *)shadow_1 = 0;
        if ((int32_t)v1->f0x78_32 < 1) {
            return 0;
        }
        shadow_3 = 0;
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        do {
            v8 = *(ptr_u *)(v2 + v1->f0x70_64);
            if (*(uint64_u *)&g_142509020 == 0) {
                v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_48 = (uint64_t)v9;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 152, 0, 0, u"ParticleModuleLifetime", u"Engine", u"Engine", 0x408408400004000, class_141d49ea0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142509020 = v10;
                v11 = *(uint64_u *)&g_142471e78;
                if (v11 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(uint64_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_142509020;
                }
                sub_14033a060(sub_1406c9e00(), v10, v11);
                v7 = (struct s_140b13ca0_33 *)local_58;
                v2 = shadow_3;
            }
            v12 = *(ptr_u *)&g_142509020;
            if (v12 != NULL) {
                v13 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                while (v13 != NULL) {
                    if (v13 == v12) goto L_140b13fea;
                    v13 = (struct s_140b13ca0_34 *)v13->f0x80_64;
                }
                if (*(uint64_u *)&g_142508b48 == 0) {
                    *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                    sub_140addbb0();
                }
                v14 = *(ptr_u *)&g_142508b48;
                if (v14 != NULL) {
                    v15 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                    while (v15 != NULL) {
                        if (v15 == v14) goto L_140b147ad;
                        v15 = (struct s_140b13ca0_34 *)v15->f0x80_64;
                    }
                    v16 = sub_1406ca340();
                    if (v16 != 0) {
                        v17 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        while (v17 != NULL) {
                            if ((uint64_t)v17 == v16) goto L_140b146cf;
                            v17 = (struct s_140b13ca0_34 *)v17->f0x80_64;
                        }
                        v18 = *(ptr_u *)&g_142508b58;
                        if (v18 == NULL) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                            v18 = *(ptr_u *)&g_142508b58;
                            if (v18 == NULL) goto L_b125;
                        }
                        v19 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        while (v19 != NULL) {
                            if (v19 == v18) goto L_b125;
                            v19 = (struct s_140b13ca0_34 *)v19->f0x80_64;
                        }
                        v20 = *(ptr_u *)&g_142508988;
                        if (v20 == NULL) {
                            *(uint64_u *)&g_142508988 = sub_140abff20(u"Engine");
                            sub_140ac40e0();
                            v20 = *(ptr_u *)&g_142508988;
                            if (v20 == NULL) goto L_b85;
                        }
                        v21 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        while (v21 != NULL) {
                            if (v21 == v20) goto L_b85;
                            v21 = (struct s_140b13ca0_34 *)v21->f0x80_64;
                        }
                        v22 = *(ptr_u *)&g_142508a18;
                        if (v22 == NULL) {
                            *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                            sub_140ac3a80();
                            v22 = *(ptr_u *)&g_142508a18;
                            if (v22 == NULL) goto L_b62;
                        }
                        v23 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v23 == NULL) goto L_b176;
                        while (v23 != v22) {
                            v23 = (struct s_140b13ca0_34 *)v23->f0x80_64;
                            if (v23 == NULL) goto L_b176;
                        }
                    L_b62:
                        if (v5 != NULL) goto L_b176;
                        if (v22 == NULL) {
                            *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                            sub_140ac3a80();
                            v22 = *(ptr_u *)&g_142508a18;
                            if (v22 == NULL) goto L_b70;
                        }
                        v24 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v24 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v24 != v22) {
                                v24 = (struct s_140b13ca0_34 *)v24->f0x80_64;
                                if (v24 == NULL) {
                                    v8 = NULL;
                                    goto L_b70;
                                }
                            }
                        }
                    L_b70:
                        v25 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                        v26 = (struct s_140b13ca0_37 *)sub_1403b9c30(v25, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v26 != NULL) {
                            v27 = *(ptr_u *)&g_1423d20f8;
                            if (v27 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v27 = *(ptr_u *)&g_1423d20f8;
                                if (v27 == NULL) goto L_b77;
                            }
                            v28 = (struct s_140b13ca0_38 *)v26->f0x50_64;
                            if (v28 == NULL) {
                                v26 = NULL;
                            } else {
                                while (v28 != v27) {
                                    v28 = (struct s_140b13ca0_38 *)v28->f0x80_64;
                                    if (v28 == NULL) {
                                        v26 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b77:
                        this->f0x1f0_64 = (uint64_t)v26;
                        v29 = (struct s_1403b9c30_0 *)v8->f0xb8_64;
                        v30 = (struct s_140b13ca0_39 *)sub_1403b9c30(v29, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v30 == NULL) {
                            v31 = NULL;
                            this->f0x218_64 = (uint64_t)v31;
                            v5 = v8;
                            goto L_b176;
                        }
                        v32 = *(ptr_u *)&g_1423d20f0;
                        if (v32 == NULL) {
                            *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                            sub_1402f1660();
                            v32 = *(ptr_u *)&g_1423d20f0;
                            if (v32 == NULL) {
                                this->f0x218_64 = (uint64_t)v30;
                                v5 = v8;
                                goto L_b176;
                            }
                        }
                        v33 = (struct s_140b13ca0_40 *)v30->f0x50_64;
                        if (v33 == NULL) {
                            v34 = NULL;
                            this->f0x218_64 = (uint64_t)v34;
                            v5 = v8;
                            goto L_b176;
                        }
                        do {
                            if (v33 == v32) {
                                this->f0x218_64 = (uint64_t)v30;
                                v5 = v8;
                                goto L_b176;
                            }
                            v33 = (struct s_140b13ca0_40 *)v33->f0x80_64;
                        } while (v33 != NULL);
                        v35 = NULL;
                        this->f0x218_64 = (uint64_t)v35;
                        v5 = v8;
                        goto L_b176;
                    L_b85:
                        if (v4 != NULL) goto L_b176;
                        if (v20 == NULL) {
                            *(uint64_u *)&g_142508988 = sub_140abff20(u"Engine");
                            sub_140ac40e0();
                            v20 = *(ptr_u *)&g_142508988;
                            if (v20 == NULL) goto L_b94;
                        }
                        v36 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v36 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v36 != v20) {
                                v36 = (struct s_140b13ca0_34 *)v36->f0x80_64;
                                if (v36 == NULL) {
                                    v8 = NULL;
                                    goto L_b94;
                                }
                            }
                        }
                    L_b94:
                        this->f0xf8_32 = this->f0xf8_32 | 0x10;
                        v37 = this->f0xf8_32;
                        v38 = (((v8->f0x70_32 << 5) ^ v37) & 0x20) ^ v37;
                        this->f0xf8_32 = v38;
                        v39 = (((v8->f0x70_32 << 5) ^ v38) & 0x40) ^ v38;
                        this->f0xf8_32 = v39;
                        v40 = (((v8->f0x70_32 << 5) ^ v39) & 0x80) ^ v39;
                        this->f0xf8_32 = v40;
                        v41 = (((v8->f0x70_32 << 5) ^ v40) & 0x100) ^ v40;
                        this->f0xf8_32 = v41;
                        v42 = (((v8->f0x70_32 << 5) ^ v41) & 0x200) ^ v41;
                        this->f0xf8_32 = v42;
                        v43 = (((v8->f0x70_32 << 5) ^ v42) & 0x400) ^ v42;
                        this->f0xf8_32 = v43;
                        v44 = (((v8->f0x70_32 << 5) ^ v43) & 0x800) ^ v43;
                        this->f0xf8_32 = v44;
                        this->f0xf8_32 = (((v8->f0x70_32 << 5) ^ v44) & 0x1000) ^ v44;
                        v45 = (struct s_1403b9c30_0 *)v8->f0x98_64;
                        v46 = (struct s_140b13ca0_41 *)sub_1403b9c30(v45, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v46 != NULL) {
                            v47 = *(ptr_u *)&g_1423d20f0;
                            if (v47 == NULL) {
                                *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                                sub_1402f1660();
                                v47 = *(ptr_u *)&g_1423d20f0;
                                if (v47 == NULL) goto L_b101;
                            }
                            v48 = (struct s_140b13ca0_42 *)v46->f0x50_64;
                            if (v48 == NULL) {
                                v46 = NULL;
                            } else {
                                while (v48 != v47) {
                                    v48 = (struct s_140b13ca0_42 *)v48->f0x80_64;
                                    if (v48 == NULL) {
                                        v46 = NULL;
                                        goto L_b101;
                                    }
                                }
                            }
                        }
                    L_b101:
                        this->f0x148_64 = (uint64_t)v46;
                        v49 = (struct s_1403b9c30_0 *)v8->f0xc0_64;
                        v50 = (struct s_140b13ca0_43 *)sub_1403b9c30(v49, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v50 != NULL) {
                            v51 = *(ptr_u *)&g_1423d20f8;
                            if (v51 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v51 = *(ptr_u *)&g_1423d20f8;
                                if (v51 == NULL) goto L_b108;
                            }
                            v52 = (struct s_140b13ca0_44 *)v50->f0x50_64;
                            if (v52 == NULL) {
                                v50 = NULL;
                            } else {
                                while (v52 != v51) {
                                    v52 = (struct s_140b13ca0_44 *)v52->f0x80_64;
                                    if (v52 == NULL) {
                                        v50 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b108:
                        this->f0x170_64 = (uint64_t)v50;
                        v53 = this->f0xf8_32;
                        this->f0xf8_32 = (((v8->f0xc8_32 << 13) ^ v53) & 0x2000) ^ v53;
                        v54 = (struct s_1403b9c30_0 *)v8->f0xf0_64;
                        v55 = (struct s_140b13ca0_45 *)sub_1403b9c30(v54, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v55 != NULL) {
                            v56 = *(ptr_u *)&g_1423d20f0;
                            if (v56 == NULL) {
                                *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                                sub_1402f1660();
                                v56 = *(ptr_u *)&g_1423d20f0;
                                if (v56 == NULL) goto L_b115;
                            }
                            v57 = (struct s_140b13ca0_46 *)v55->f0x50_64;
                            if (v57 == NULL) {
                                v55 = NULL;
                            } else {
                                while (v57 != v56) {
                                    v57 = (struct s_140b13ca0_46 *)v57->f0x80_64;
                                    if (v57 == NULL) {
                                        v55 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b115:
                        this->f0x198_64 = (uint64_t)v55;
                        v58 = (struct s_1403b9c30_0 *)v8->f0x118_64;
                        v59 = (struct s_140b13ca0_47 *)sub_1403b9c30(v58, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v59 != NULL) {
                            v60 = *(ptr_u *)&g_1423d20f0;
                            if (v60 == NULL) {
                                *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                                sub_1402f1660();
                                v60 = *(ptr_u *)&g_1423d20f0;
                                if (v60 == NULL) goto L_b123;
                            }
                            v61 = (struct s_140b13ca0_48 *)v59->f0x50_64;
                            if (v61 == NULL) {
                                v59 = NULL;
                            } else {
                                while (v61 != v60) {
                                    v61 = (struct s_140b13ca0_48 *)v61->f0x80_64;
                                    if (v61 == NULL) {
                                        v59 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b123:
                        this->f0x1c0_64 = (uint64_t)v59;
                        this->f0x1c8_8 = v8->f0x120_8;
                        v4 = v8;
                        goto L_b176;
                    L_b125:
                        if (v3 != NULL) goto L_b176;
                        if (v18 == NULL) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                            v18 = *(ptr_u *)&g_142508b58;
                            if (v18 == NULL) goto L_b133;
                        }
                        v62 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v62 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v62 != v18) {
                                v62 = (struct s_140b13ca0_34 *)v62->f0x80_64;
                                if (v62 == NULL) {
                                    v8 = NULL;
                                    goto L_b133;
                                }
                            }
                        }
                    L_b133:
                        v63 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                        v64 = (struct s_140b13ca0_49 *)sub_1403b9c30(v63, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v64 != NULL) {
                            v65 = *(ptr_u *)&g_1423d20f8;
                            if (v65 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v65 = *(ptr_u *)&g_1423d20f8;
                                if (v65 == NULL) goto L_b140;
                            }
                            v66 = (struct s_140b13ca0_50 *)v64->f0x50_64;
                            if (v66 == NULL) {
                                v64 = NULL;
                            } else {
                                while (v66 != v65) {
                                    v66 = (struct s_140b13ca0_50 *)v66->f0x80_64;
                                    if (v66 == NULL) {
                                        v64 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b140:
                        this->f0x120_64 = (uint64_t)v64;
                        v67 = this->f0xf8_32;
                        v68 = (((v8->f0x98_32 << 1) ^ v67) & 2) ^ v67;
                        this->f0xf8_32 = v68;
                        v69 = (((v8->f0x98_32 << 1) ^ v68) & 4) ^ v68;
                        this->f0xf8_32 = v69;
                        this->f0xf8_32 = (((v8->f0x98_32 << 1) ^ v69) & 8) ^ v69;
                        v3 = v8;
                        goto L_b176;
                    }
                L_140b146cf:
                    if (v6 != NULL) goto L_b176;
                    v70 = sub_1406ca340();
                    if (v70 != 0) {
                        v71 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v71 == NULL) {
                            v8 = NULL;
                        } else {
                            while ((uint64_t)v71 != v70) {
                                v71 = (struct s_140b13ca0_34 *)v71->f0x80_64;
                                if (v71 == NULL) {
                                    v8 = NULL;
                                    goto L_b148;
                                }
                            }
                        }
                    }
                L_b148:
                    v72 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                    v73 = (struct s_140b13ca0_51 *)sub_1403b9c30(v72, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                    if (v73 != NULL) {
                        v74 = *(ptr_u *)&g_1423d20f8;
                        if (v74 == NULL) {
                            *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                            sub_1402f16e0();
                            v74 = *(ptr_u *)&g_1423d20f8;
                            if (v74 == NULL) goto L_b156;
                        }
                        v75 = (struct s_140b13ca0_52 *)v73->f0x50_64;
                        if (v75 == NULL) {
                            v73 = NULL;
                        } else {
                            while (v75 != v74) {
                                v75 = (struct s_140b13ca0_52 *)v75->f0x80_64;
                                if (v75 == NULL) {
                                    v73 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b156:
                    this->f0xf0_64 = (uint64_t)v73;
                    v76 = this->f0xf8_32;
                    this->f0xf8_32 = ((v76 ^ v8->f0x98_32) & 1) ^ v76;
                    v6 = v8;
                    goto L_b176;
                }
            L_140b147ad:
                if (v7 == NULL) {
                    if (*(uint64_u *)&g_142508b48 == (uint64_t)v7) {
                        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                        sub_140addbb0();
                    }
                    v77 = *(ptr_u *)&g_142508b48;
                    if (v77 != NULL) {
                        v78 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v78 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v78 != v77) {
                                v78 = (struct s_140b13ca0_34 *)v78->f0x80_64;
                                if (v78 == NULL) {
                                    v8 = NULL;
                                    goto L_b167;
                                }
                            }
                        }
                    }
                L_b167:
                    local_58 = (uint64_t)v8;
                    v79 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                    v80 = (struct s_140b13ca0_53 *)sub_1403b9c30(v79, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                    if (v80 == NULL) {
                        v81 = NULL;
                        this->f0xc8_64 = (uint64_t)v81;
                        v7 = v8;
                    } else {
                        v82 = *(ptr_u *)&g_1423d20f8;
                        if (v82 == NULL) {
                            *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                            sub_1402f16e0();
                            v82 = *(ptr_u *)&g_1423d20f8;
                            if (v82 == NULL) {
                                this->f0xc8_64 = (uint64_t)v80;
                                v7 = v8;
                                goto L_b176;
                            }
                        }
                        v83 = (struct s_140b13ca0_54 *)v80->f0x50_64;
                        if (v83 == NULL) {
                            v84 = NULL;
                            this->f0xc8_64 = (uint64_t)v84;
                            v7 = v8;
                        } else {
                            do {
                                if (v83 == v82) {
                                    this->f0xc8_64 = (uint64_t)v80;
                                    v7 = v8;
                                    goto L_b176;
                                }
                                v83 = (struct s_140b13ca0_54 *)v83->f0x80_64;
                            } while (v83 != NULL);
                            v85 = NULL;
                            this->f0xc8_64 = (uint64_t)v85;
                            v7 = v8;
                        }
                    }
                }
            L_b176:
                v2 = shadow_3;
                v8 = (struct s_140b13ca0_33 *)shadow_2;
                goto continue_b178;
            }
        L_140b13fea:
            if (shadow_2 != 0) {
                v8 = (struct s_140b13ca0_33 *)shadow_2;
            } else {
                if (v8 != NULL) {
                    v86 = sub_1406c9dc0();
                    if (v86 != 0) {
                        v87 = (struct s_140b13ca0_34 *)v8->f0x50_64;
                        if (v87 == NULL) {
                            v8 = NULL;
                        } else {
                            while ((uint64_t)v87 != v86) {
                                v87 = (struct s_140b13ca0_34 *)v87->f0x80_64;
                                if (v87 == NULL) {
                                    v8 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                shadow_2 = (uint64_t)v8;
                v88 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                v89 = (struct s_140b13ca0_35 *)sub_1403b9c30(v88, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                if (v89 == NULL) {
                    v90 = NULL;
                    this->f0xa0_64 = (uint64_t)v90;
                    v2 = shadow_3;
                } else {
                    v91 = *(ptr_u *)&g_1423d20f0;
                    if (v91 == NULL) {
                        *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                        sub_1402f1660();
                        v91 = *(ptr_u *)&g_1423d20f0;
                        if (v91 == NULL) {
                            this->f0xa0_64 = (uint64_t)v89;
                            v2 = shadow_3;
                            goto continue_b178;
                        }
                    }
                    v92 = (struct s_140b13ca0_36 *)v89->f0x50_64;
                    if (v92 == NULL) {
                        v93 = NULL;
                        this->f0xa0_64 = (uint64_t)v93;
                        v2 = shadow_3;
                    } else {
                        do {
                            if (v92 == v91) {
                                this->f0xa0_64 = (uint64_t)v89;
                                v2 = shadow_3;
                                goto continue_b178;
                            }
                            v92 = (struct s_140b13ca0_36 *)v92->f0x80_64;
                        } while (v92 != NULL);
                        v94 = NULL;
                        this->f0xa0_64 = (uint64_t)v94;
                        v2 = shadow_3;
                    }
                }
            }
        continue_b178:
            v95 = *(uint32_u *)shadow_1 + 1;
            *(uint32_u *)shadow_1 = v95;
            v2 = v2 + 8;
            shadow_3 = v2;
            v1 = (struct s_140b13ca0_32 *)local_50;
        } while (v95 < (int32_t)v1->f0x78_32);
        if (v8 != NULL && v7 != NULL && v6 != NULL && v3 != NULL && v4 != NULL && v5 != NULL) {
            *(ptr_u *)shadow_1 = v8;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = v7;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = v6;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = v3;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = v4;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = v5;
            sub_14030d350((void *)v1 + 112, shadow_1);
            *(ptr_u *)shadow_1 = this;
            sub_1402e5da0((void *)v1 + 112, shadow_1);
            v96 = (void *)local_50;
            VCALL(v96, 78)(v96) /* likely */;
            return 1;
        }
    } else {
        sub_1403e43f0(0, u"Can't convert an emitter with specific LOD levels!") /* likely */;
    }
    return 0;
}
