/* class_141d4f9e0::vf108 @ 0x140b13360
 * name: class_141d4f9e0::vf108 (vtable); C name class_141d4f9e0__vf108
 * 2353 bytes, 135 blocks, 540 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1338c sub_1403e43f0
 *   0x140b1341a sub_14038f5c0
 *   0x140b1348f class_141b5e8a8::class_141b5e8a8
 *   0x140b134b5 sub_1403ad9a0
 *   0x140b134c1 sub_1403ae6f0
 *   0x140b134d4 sub_1406c9e00
 *   0x140b134e2 sub_14033a060
 *   0x140b13542 sub_140adad50
 *   0x140b1354e sub_140addbb0
 *   0x140b13596 sub_140adb6b0
 *   0x140b135a2 sub_140ade1f0
 *   0x140b135e6 sub_140abf520
 *   0x140b135f2 sub_140ac3a80
 *   0x140b13636 sub_140abff20
 *   0x140b13642 sub_140ac40e0
 *   0x140b13686 sub_140abfac0
 *   0x140b13692 sub_140ac3e20
 *   0x140b136d8 sub_1406c9dc0
 *   0x140b13727 (indirect)
 *   0x140b1374d sub_140abfac0
 *   0x140b13759 sub_140ac3e20
 *   0x140b137c0 sub_140abff20
 *   0x140b137cc sub_140ac40e0
 *   0x140b138d6 (indirect)
 *   0x140b138ed (indirect)
 *   0x140b1390b (indirect)
 *   0x140b13926 (indirect)
 *   0x140b13954 sub_140abf520
 *   0x140b13960 sub_140ac3a80
 *   0x140b139ad (indirect)
 *   0x140b139cb (indirect)
 *   0x140b139ec sub_140adb6b0
 *   0x140b139f8 sub_140ade1f0
 *   0x140b13a43 (indirect)
 *   0x140b13a65 (indirect)
 *   0x140b13a7f sub_140adad50
 *   0x140b13a8b sub_140addbb0
 *   0x140b13ad6 (indirect)
 *   0x140b13b94 sub_14030d350
 *   0x140b13bac sub_14030d350
 *   0x140b13bc4 sub_14030d350
 *   0x140b13bdc sub_14030d350
 *   0x140b13bf9 sub_14030d350
 *   0x140b13c11 sub_14030d350
 *   0x140b13c32 sub_1402d7bd0
 *   0x140b13c54 sub_140324c10
 *   0x140b13c6b (indirect)
 * structure: 79 ifs, 0 switches, 13 loops, 27 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d45002 u"ParticleModuleLifetime"
 *   0x141d46880 u"Can't convert an emitter with specific LOD levels!"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508988 g_142508988 read|write 8
 *   0x142508a18 g_142508a18 read|write 8
 *   0x142508a58 g_142508a58 read|write 8
 *   0x142508b48 g_142508b48 read|write 8
 *   0x142508bc0 g_142508bc0 read|write 8
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d4f9e0 (slot 108, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 108 of 0x141d4f9e0 vtable_141d4f9e0 [code]
 * interface:
 *   signature: i32@rax class_141d4f9e0__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4f9e0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xec_8 */

struct s_140b13360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_1) == 132, "");

struct s_140b13360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_32) == 124, "");

struct s_140b13360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_33) == 12, "");

struct s_140b13360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b13360_35 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint64_t f0x90_64; /* struct s_140b13360_36 * */
    uint64_t f0x98_64; /* struct s_140b13360_37 * */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* struct s_140b13360_41 * */
    uint64_t f0xc0_64; /* struct s_140b13360_38 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[36];
    uint64_t f0xf0_64; /* struct s_140b13360_39 * */
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64; /* struct s_140b13360_40 * */
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_34) == 289, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b13360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b13360_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_35) == 136, "");

struct s_140b13360_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_36) == 120, "");

struct s_140b13360_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_37) == 120, "");

struct s_140b13360_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_38) == 120, "");

struct s_140b13360_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_39) == 120, "");

struct s_140b13360_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_40) == 120, "");

struct s_140b13360_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_41) == 120, "");

struct s_140b13360_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_42) == 124, "");

struct s_140b13360_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b13360_43) == 128, "");

// 0x140b13360 class_141d4f9e0__vf108 (2353 bytes)
// likely: the result (heuristic)
int32_t class_141d4f9e0__vf108(struct class_141d4f9e0 *this, struct s_140b13360_1 *a2)
{
    struct s_140b13360_32 *v1;
    struct s_140b13360_33 *v2;
    struct s_140b13360_34 *v3, *v4, *v5, *v6, *v7, *v8, *v10;
    uint64_t v9, v13, v65, v76, v77;
    struct class_141b5e8a8 *v11;
    struct class_141b5e8a8 *v12;
    void *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v29, *v31, *v42, *v43, *v45, *v46, *v47, *v48,
        *v49, *v50, *v53, *v54, *v55, *v56, *v59, *v60, *v63, *v64, *v67;
    struct s_140b13360_35 *v15, *v17, *v19, *v21, *v23, *v25, *v30, *v32, *v51, *v57, *v61, *v66;
    struct s_140b13360_36 *v27, *v52, *v62;
    uint32_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v70;
    struct s_140b13360_38 *v44;
    struct s_140b13360_37 *v58;
    int32_t v68, v73, v74, v75;
    struct s_140b13360_42 *v69;
    bool v71;
    struct s_140b13360_43 *v72;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a2->f0x80_32 < 3) {
        shadow_3 = 0;
        local_58 = 0;
        this->f0xd0_32 = this->f0xd0_32 & 0xfffffffe;
        v1 = *(ptr_u *)a2->f0x78_64;
        local_50 = (uint64_t)v1;
        *(uint32_u *)shadow_1 = 0;
        v2 = (void *)v1 + 112;
        local_48 = (uint64_t)v2;
        if ((int32_t)v1->f0x78_32 < 1) {
            v3 = NULL;
            v4 = NULL;
            v5 = NULL;
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
        } else {
            shadow_2 = 0;
            v9 = 0;
            v3 = NULL;
            v8 = NULL;
            v7 = NULL;
            v6 = NULL;
            v5 = NULL;
            v4 = NULL;
            do {
                v10 = *(ptr_u *)(v9 + v2->f0x0_64);
                if (*(uint64_u *)&g_142509020 == 0) {
                    v11 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_40 = (uint64_t)v11;
                    if (v11 == NULL) {
                        v12 = NULL;
                    } else {
                        v12 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v11, 0, 152, 0, 0, u"ParticleModuleLifetime", u"Engine", u"Engine", 0x408408400004000, class_141d49ea0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_142509020 = v12;
                    v13 = *(uint64_u *)&g_142471e78;
                    if (v13 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v13 = *(uint64_u *)&g_142471e78;
                        v12 = *(ptr_u *)&g_142509020;
                    }
                    sub_14033a060(sub_1406c9e00(), v12, v13);
                    v7 = (struct s_140b13360_34 *)local_58;
                    v3 = (struct s_140b13360_34 *)shadow_3;
                    v9 = shadow_2;
                }
                v14 = *(ptr_u *)&g_142509020;
                if (v14 != NULL) {
                    v15 = (struct s_140b13360_35 *)v10->f0x50_64;
                    while (v15 != NULL) {
                        if (v15 == v14) goto L_140b136cd;
                        v15 = (struct s_140b13360_35 *)v15->f0x80_64;
                    }
                    if (*(uint64_u *)&g_142508b48 == 0) {
                        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                        sub_140addbb0();
                    }
                    v16 = *(ptr_u *)&g_142508b48;
                    if (v16 != NULL) {
                        v17 = (struct s_140b13360_35 *)v10->f0x50_64;
                        while (v17 != NULL) {
                            if (v17 == v16) goto L_140b13a6d;
                            v17 = (struct s_140b13360_35 *)v17->f0x80_64;
                        }
                        if (*(uint64_u *)&g_142508bc0 == 0) {
                            *(uint64_u *)&g_142508bc0 = sub_140adb6b0(u"Engine");
                            sub_140ade1f0();
                        }
                        v18 = *(ptr_u *)&g_142508bc0;
                        if (v18 != NULL) {
                            v19 = (struct s_140b13360_35 *)v10->f0x50_64;
                            while (v19 != NULL) {
                                if (v19 == v18) goto L_140b139d6;
                                v19 = (struct s_140b13360_35 *)v19->f0x80_64;
                            }
                            if (*(uint64_u *)&g_142508a18 == 0) {
                                *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                                sub_140ac3a80();
                            }
                            v20 = *(ptr_u *)&g_142508a18;
                            if (v20 != NULL) {
                                v21 = (struct s_140b13360_35 *)v10->f0x50_64;
                                while (v21 != NULL) {
                                    if (v21 == v20) goto L_140b1393e;
                                    v21 = (struct s_140b13360_35 *)v21->f0x80_64;
                                }
                                if (*(uint64_u *)&g_142508988 == 0) {
                                    *(uint64_u *)&g_142508988 = sub_140abff20(u"Engine");
                                    sub_140ac40e0();
                                }
                                v22 = *(ptr_u *)&g_142508988;
                                if (v22 != NULL) {
                                    v23 = (struct s_140b13360_35 *)v10->f0x50_64;
                                    while (v23 != NULL) {
                                        if (v23 == v22) goto L_140b137aa;
                                        v23 = (struct s_140b13360_35 *)v23->f0x80_64;
                                    }
                                    if (*(uint64_u *)&g_142508a58 == 0) {
                                        *(uint64_u *)&g_142508a58 = sub_140abfac0(u"Engine");
                                        sub_140ac3e20();
                                    }
                                    v24 = *(ptr_u *)&g_142508a58;
                                    if (v24 != NULL) {
                                        v25 = (struct s_140b13360_35 *)v10->f0x50_64;
                                        if (v25 == NULL) goto L_b111;
                                        while (v25 != v24) {
                                            v25 = (struct s_140b13360_35 *)v25->f0x80_64;
                                            if (v25 == NULL) goto L_b111;
                                        }
                                    }
                                    if (v8 != NULL) goto L_b111;
                                    if (*(uint64_u *)&g_142508a58 == (uint64_t)v8) {
                                        *(uint64_u *)&g_142508a58 = sub_140abfac0(u"Engine");
                                        sub_140ac3e20();
                                    }
                                    v26 = *(ptr_u *)&g_142508a58;
                                    if (v26 == NULL) {
                                        v27 = (struct s_140b13360_36 *)v10->f0x90_64;
                                        v28 = (void *)this + 240;
                                        v29 = (void *)this + 252;
                                        goto L_b110;
                                    }
                                    v30 = (struct s_140b13360_35 *)v10->f0x50_64;
                                    while (v30 != NULL) {
                                        if (v30 == v26) goto L_b68;
                                        v30 = (struct s_140b13360_35 *)v30->f0x80_64;
                                    }
                                    v10 = NULL;
                                L_b68:
                                    v27 = (struct s_140b13360_36 *)v10->f0x90_64;
                                    v28 = (void *)this + 240;
                                    v29 = (void *)this + 252;
                                    goto L_b110;
                                }
                            L_140b137aa:
                                if (v7 != NULL) goto L_b111;
                                if (*(uint64_u *)&g_142508988 == (uint64_t)v7) {
                                    *(uint64_u *)&g_142508988 = sub_140abff20(u"Engine");
                                    sub_140ac40e0();
                                }
                                v31 = *(ptr_u *)&g_142508988;
                                if (v31 != NULL) {
                                    v32 = (struct s_140b13360_35 *)v10->f0x50_64;
                                    while (v32 != NULL) {
                                        if (v32 == v31) goto L_b78;
                                        v32 = (struct s_140b13360_35 *)v32->f0x80_64;
                                    }
                                    v10 = NULL;
                                }
                            L_b78:
                                local_58 = (uint64_t)v10;
                                this->f0xd0_32 = this->f0xd0_32 | 1;
                                v33 = this->f0xd0_32;
                                v34 = (((v10->f0x70_32 << 1) ^ v33) & 2) ^ v33;
                                this->f0xd0_32 = v34;
                                v35 = (((v10->f0x70_32 << 1) ^ v34) & 4) ^ v34;
                                this->f0xd0_32 = v35;
                                v36 = (((v10->f0x70_32 << 1) ^ v35) & 8) ^ v35;
                                this->f0xd0_32 = v36;
                                v37 = (((v10->f0x70_32 << 1) ^ v36) & 0x10) ^ v36;
                                this->f0xd0_32 = v37;
                                v38 = (((v10->f0x70_32 << 1) ^ v37) & 0x20) ^ v37;
                                this->f0xd0_32 = v38;
                                v39 = (((v10->f0x70_32 << 1) ^ v38) & 0x40) ^ v38;
                                this->f0xd0_32 = v39;
                                v40 = (((v10->f0x70_32 << 1) ^ v39) & 0x80) ^ v39;
                                this->f0xd0_32 = v40;
                                v41 = (((v10->f0x70_32 << 1) ^ v40) & 0x100) ^ v40;
                                this->f0xd0_32 = v41;
                                this->f0xd0_32 = (((v10->f0xc8_32 << 9) ^ v41) & 0x200) ^ v41;
                                v42 = (void *)(v10->f0x98_64 + 112);
                                v43 = (void *)this + 212;
                                VCALL(v42, 12)(v42, v43) /* likely */;
                                v44 = (struct s_140b13360_38 *)v10->f0xc0_64;
                                v45 = (void *)this + 216;
                                VCALL(v44, 84)(v44, v45) /* likely */;
                                v46 = (void *)(v10->f0xf0_64 + 112);
                                v47 = (void *)this + 228;
                                VCALL(v46, 12)(v46, v47) /* likely */;
                                v48 = (void *)(v10->f0x118_64 + 112);
                                v49 = (void *)this + 232;
                                VCALL(v48, 12)(v48, v49) /* likely */;
                                this->f0xec_8 = v10->f0x120_8;
                                v7 = v10;
                                goto L_b111;
                            }
                        L_140b1393e:
                            if (v6 != NULL) goto L_b111;
                            if (*(uint64_u *)&g_142508a18 == (uint64_t)v6) {
                                *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                                sub_140ac3a80();
                            }
                            v50 = *(ptr_u *)&g_142508a18;
                            if (v50 != NULL) {
                                v51 = (struct s_140b13360_35 *)v10->f0x50_64;
                                while (v51 != NULL) {
                                    if (v51 == v50) goto L_b89;
                                    v51 = (struct s_140b13360_35 *)v51->f0x80_64;
                                }
                                v10 = NULL;
                            }
                        L_b89:
                            v52 = (struct s_140b13360_36 *)v10->f0x90_64;
                            v53 = (void *)this + 192;
                            VCALL(v52, 84)(v52, v53) /* likely */;
                            v54 = (void *)(v10->f0xb8_64 + 112);
                            v55 = (void *)this + 204;
                            VCALL(v54, 12)(v54, v55) /* likely */;
                            v6 = v10;
                            goto L_b111;
                        }
                    L_140b139d6:
                        if (v5 != NULL) goto L_b111;
                        if (*(uint64_u *)&g_142508bc0 == (uint64_t)v5) {
                            *(uint64_u *)&g_142508bc0 = sub_140adb6b0(u"Engine");
                            sub_140ade1f0();
                        }
                        v56 = *(ptr_u *)&g_142508bc0;
                        if (v56 != NULL) {
                            v57 = (struct s_140b13360_35 *)v10->f0x50_64;
                            while (v57 != NULL) {
                                if (v57 == v56) goto L_b99;
                                v57 = (struct s_140b13360_35 *)v57->f0x80_64;
                            }
                            v10 = NULL;
                        }
                    L_b99:
                        v58 = (struct s_140b13360_37 *)v10->f0x98_64;
                        VCALL(v58, 84)(v58, (void *)this + 160, (void *)this + 172) /* likely */;
                        v59 = (void *)(v10->f0xc0_64 + 112);
                        VCALL(v59, 12)(v59, (void *)this + 184, (void *)this + 188) /* likely */;
                        v5 = v10;
                        goto L_b111;
                    }
                L_140b13a6d:
                    if (v4 != NULL) goto L_b111;
                    if (*(uint64_u *)&g_142508b48 == (uint64_t)v4) {
                        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                        sub_140addbb0();
                    }
                    v60 = *(ptr_u *)&g_142508b48;
                    if (v60 != NULL) {
                        v61 = (struct s_140b13360_35 *)v10->f0x50_64;
                        while (v61 != NULL) {
                            if (v61 == v60) goto L_b109;
                            v61 = (struct s_140b13360_35 *)v61->f0x80_64;
                        }
                        v10 = NULL;
                    L_b109:
                        v62 = (struct s_140b13360_36 *)v10->f0x90_64;
                        v63 = (void *)this + 136;
                        v64 = (void *)this + 148;
                        VCALL(v62, 84)(v62, v63, v64) /* likely */;
                        v4 = v10;
                        goto L_b111;
                    }
                    v27 = (struct s_140b13360_36 *)v10->f0x90_64;
                    v28 = (void *)this + 136;
                    v29 = (void *)this + 148;
                    v4 = v10;
                    v10 = v8;
                L_b110:
                    VCALL(v27, 84)(v27, v28, v29) /* likely */;
                    v8 = v10;
                    goto L_b111;
                }
            L_140b136cd:
                if (v3 != NULL) goto continue_b112;
                if (v10 != NULL) {
                    v65 = sub_1406c9dc0();
                    if (v65 != 0) {
                        v66 = (struct s_140b13360_35 *)v10->f0x50_64;
                        if (v66 == NULL) {
                            v10 = NULL;
                            goto L_b57;
                        }
                        while ((uint64_t)v66 != v65) {
                            v66 = (struct s_140b13360_35 *)v66->f0x80_64;
                            if (v66 == NULL) {
                                v10 = NULL;
                                goto L_b57;
                            }
                        }
                    }
                }
            L_b57:
                shadow_3 = (uint64_t)v10;
                v67 = (void *)(v10->f0x90_64 + 112);
                VCALL(v67, 12)(v67, (void *)this + 128, (void *)this + 132) /* likely */;
                v3 = v10;
            L_b111:
                v9 = shadow_2;
            continue_b112:
                v68 = *(uint32_u *)shadow_1 + 1;
                *(uint32_u *)shadow_1 = v68;
                v9 = v9 + 8;
                shadow_2 = v9;
                v69 = (struct s_140b13360_42 *)local_50;
                v2 = (void *)v69 + 112;
            } while (v68 < (int32_t)v69->f0x78_32);
            v2 = (struct s_140b13360_33 *)local_48;
        }
        v70 = v2->f0x8_32;
        if (v70 != 5) {
            if (v70 != 6) goto L_140b13b81;
            if (v3 == NULL || v4 == NULL || v5 == NULL || v6 == NULL) {
                return 0;
            }
            v71 = v7 == NULL;
        } else {
            if (v3 == NULL || v4 == NULL || v5 == NULL) {
                return 0;
            }
            v71 = v6 == NULL;
        }
        if (v71 || v8 == NULL) {
            return 0;
        }
    L_140b13b81:
        *(ptr_u *)shadow_1 = v3;
        sub_14030d350(v2, shadow_1);
        *(ptr_u *)shadow_1 = v4;
        sub_14030d350(v2, shadow_1);
        *(ptr_u *)shadow_1 = v5;
        sub_14030d350(v2, shadow_1);
        *(ptr_u *)shadow_1 = v6;
        sub_14030d350(v2, shadow_1);
        if (v7 != NULL) {
            *(ptr_u *)shadow_1 = v7;
            sub_14030d350(v2, shadow_1);
        }
        *(ptr_u *)shadow_1 = v8;
        sub_14030d350(v2, shadow_1);
        v72 = (struct s_140b13360_43 *)local_50;
        v73 = v72->f0x78_32;
        v74 = v73 + 1;
        v72->f0x78_32 = v74;
        v75 = v72->f0x7c_32;
        if (v74 > v75) {
            v76 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v75, 8);
            v72->f0x7c_32 = v76;
            v77 = v72->f0x70_64;
            if (v77 != 0 || (int32_t)v76 >= 1) {
                v72->f0x70_64 = sub_140324c10(v77, (uint32_t)(v76 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v72->f0x70_64 + ((int64_t)v73 << 3)) = this;
        VCALL(v72, 78)(v72) /* likely */;
        return 1;
    }
    sub_1403e43f0(0, u"Can't convert an emitter with specific LOD levels!") /* likely */;
    return 0;
}
