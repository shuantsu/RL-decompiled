/* class_141e42290::vf30_off8 @ 0x140dcbf10
 * name: class_141e42290::vf30_off8 (vtable); C name class_141e42290__vf30_off8
 * 5947 bytes, 113 blocks, 1270 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5bc0
 * calls:
 *   0x140dcbf87 sub_14039caf0
 *   0x140dcbf99 sub_140397a90
 *   0x140dcbfc1 (indirect)
 *   0x140dcbfdc (indirect)
 *   0x140dcc08d memset (import)
 *   0x140dcc0a5 GetForegroundWindow (import)
 *   0x140dcc0b7 (indirect)
 *   0x140dcc0bf (indirect)
 *   0x140dcc0d0 (indirect)
 *   0x140dcc0f2 (indirect)
 *   0x140dcc1f0 ordinal_2 (import)
 *   0x140dcc225 sub_140dcfb30
 *   0x140dcc27a (indirect)
 *   0x140dcc2a1 (indirect)
 *   0x140dcc2d7 memcmp (import)
 *   0x140dcc2ec (indirect)
 *   0x140dcc429 (indirect)
 *   0x140dcc46d (indirect)
 *   0x140dcc4aa (indirect)
 *   0x140dcc4e7 (indirect)
 *   0x140dcc522 (indirect)
 *   0x140dcc6ec (indirect)
 *   0x140dcc727 (indirect)
 *   0x140dcc762 (indirect)
 *   0x140dcc79f (indirect)
 *   0x140dcc7da (indirect)
 *   0x140dcc815 (indirect)
 *   0x140dcc81f sub_140754c10
 *   0x140dcc881 (indirect)
 *   0x140dcc8b7 (indirect)
 *   0x140dcc8d6 (indirect)
 *   0x140dcc9c9 (indirect)
 *   0x140dcca06 (indirect)
 *   0x140dcca43 (indirect)
 *   0x140dcca83 (indirect)
 *   0x140dccac0 (indirect)
 *   0x140dccafd (indirect)
 *   0x140dcccaa (indirect)
 *   0x140dccce7 (indirect)
 *   0x140dccd2a (indirect)
 *   0x140dccd63 (indirect)
 *   0x140dcceea (indirect)
 *   0x140dccf2e (indirect)
 *   0x140dccf6b (indirect)
 *   0x140dccfa8 (indirect)
 *   0x140dccfe3 (indirect)
 *   0x140dcd168 (indirect)
 *   0x140dcd1ac (indirect)
 *   0x140dcd1e9 (indirect)
 *   0x140dcd226 (indirect)
 *   0x140dcd263 (indirect)
 *   0x140dcd2a2 (indirect)
 *   0x140dcd2aa QueryPerformanceCounter (import)
 *   0x140dcd2d4 QueryPerformanceCounter (import)
 *   0x140dcd310 memcmp (import)
 *   0x140dcd33e sub_1403963c0
 *   0x140dcd34d sub_140dcfb30
 *   0x140dcd404 sub_1403963c0
 *   0x140dcd49b (indirect)
 *   0x140dcd4fa (indirect)
 *   0x140dcd5ad sub_140dcdf10
 *   0x140dcd5b4 sub_140dce120
 *   0x140dcd5c3 ImmGetContext (import)
 *   0x140dcd5d0 ImmCreateContext (import)
 *   0x140dcd5e3 ImmAssociateContext (import)
 *   0x140dcd5f0 ImmReleaseContext (import)
 *   0x140dcd60d __security_check_cookie
 * structure: 64 ifs, 1 switches, 7 loops, 15 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * strings:
 *   0x141e407c8 u"DisableControllers"
 *   0x141e40bb0 u"Assigning XInput controller to %d"
 *   0x141e40bf8 u"Assigning DI controller to %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422d166c g_1422d166c read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd300 g_1424fd300 read 8
 *   0x1424fd308 g_1424fd308 read 8
 *   0x1424fd310 g_1424fd310 read 8
 *   0x1424fd318 g_1424fd318 read 8
 *   0x1424fd320 g_1424fd320 read 8
 *   0x1424fd328 g_1424fd328 read 8
 *   0x1424fd330 g_1424fd330 read 8
 *   0x1424fd338 g_1424fd338 read 8
 *   0x1424fd340 g_1424fd340 read 8
 *   0x1424fd348 g_1424fd348 read 8
 *   (6 more)
 * class: class_141e42290 (slot 30 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 30 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf30_off8(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_140dcbf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[188];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
    uint8_t f0x152_8;
    uint8_t f0x153_8;
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t f0x156_8;
    uint8_t f0x157_8;
    uint8_t f0x158_8;
    uint8_t f0x159_8;
    uint8_t f0x15a_8;
    uint8_t f0x15b_8;
    uint8_t _pad_0x15c[20];
    uint8_t f0x170_8;
    uint8_t f0x171_8;
    uint8_t f0x172_8;
    uint8_t f0x173_8;
    uint8_t f0x174_8;
    uint8_t f0x175_8;
    uint8_t f0x176_8;
    uint8_t f0x177_8;
    uint8_t f0x178_8;
    uint8_t f0x179_8;
    uint8_t f0x17a_8;
    uint8_t f0x17b_8;
    uint8_t f0x17c_8;
    uint8_t f0x17d_8;
    uint8_t f0x17e_8;
    uint8_t f0x17f_8;
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[6];
    uint8_t f0x188_8;
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[2];
    uint8_t f0x18c_8;
    uint8_t f0x18d_8;
    uint8_t f0x18e_8;
    uint8_t f0x18f_8;
    uint8_t _pad_0x190[288];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_32) == 692, "");

struct s_140dcbf10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140dcbf10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_33) == 1912, "");

struct s_140dcbf10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_34) == 304, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dcbf10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_35) == 1900, "");

struct s_140dcbf10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140dcbf10_37 * */
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_36) == 204, "");

struct s_140dcbf10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf10_37) == 1520, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcbf10 class_141e42290__vf30_off8 (5947 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf30_off8(struct class_141c4b9c0 *this, float a2)
{
    uint32_t v1, v11, v13, v14, v15, v16, v18, v31, v40, v41, v52, v63, v72, v89, v100, v119, v122;
    void *v2, *v3, *v7, *v9, *v10, *v12, *v17, *v20, *v21, *v22, *v24, *v26, *v27, *v33, *v36, *v39, *v42,
        *v44, *v45, *v46, *v53, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v70, *v73, *v74, *v76, *v77,
        *v78, *v80, *v81, *v82, *v83, *v84, *v85, *v88, *v90, *v91, *v93, *v94, *v95, *v97, *v98, *v99,
        *v101, *v102, *v104, *v105, *v106, *v109, *v113, *v118, *v123, *v125;
    struct s_140dcbf10_32 *v4, *v38, *v107;
    uint64_t v5, v6, v19, v23, v25, v28, v29, v30, v34, v47, v50, v62, v66, v110, v114, v115, v117, v120,
        v126, v127;
    int32_t v8, v37, v67, v71, v108, v111, v116, v124;
    bool v32, v121;
    struct s_140dcbf10_34 *v35;
    struct class_141c4b9c0 *v43, *v54;
    uint128_t v48, v51, v75, v79, v86, v92, v96, v103;
    float v49, v87;
    double v64;
    struct s_140dcbf10_35 *v65;
    struct s_140dcbf10_36 *v68;
    struct s_140dcbf10_37 *v69;
    int64_t v112;
    uint32_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint8_t local_1d8[4];
    uint8_t local_1d4[4];
    uint8_t local_1d0[4];
    uint8_t local_1ca;
    uint8_t local_1c8[208];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;

    if (this->f0x48_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_142510c94;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142510c94 = v1 | 1;
        *(uint32_u *)&g_142510c90 = (uint32_t)sub_140397a90(sub_14039caf0(), u"DisableControllers", 0);
    }
    v2 = (void *)this + 176;
    if (*(uint32_u *)(*(uint64_u *)v2 + 688) != 0) {
        if ((uint32_t)this->vt->vf11(this) /* likely */ != 0) {
            if (*(uint32_u *)((void *)this + 1316) == 0) {
                v3 = (void *)this->f0x48_64;
                if ((uint32_t)VCALL(v3, 26)(v3) /* likely */ == 0) goto L_b104;
            }
            if (*(uint32_u *)&g_142510c90 == 0) {
                local_278 = 0;
                v4 = *(ptr_u *)v2;
                if ((int32_t)v4->f0x80_32 >= 1) {
                    local_268 = 0;
                    v5 = 0;
                    do {
                        v6 = v4->f0x78_64 + (v5 << 9);
                        local_260 = v6;
                        v7 = (void *)(v6 + 12);
                        v8 = *(uint32_u *)v7;
                        v9 = (void *)(v6 + 504);
                        if (*(uint32_u *)v9 == 0) {
                            local_288 = 0;
                        } else {
                            local_288 = 1;
                            if (v8 == -1) {
                                local_288 = 0;
                            }
                        }
                        v10 = (void *)(v6 + 496);
                        v11 = *(uint32_u *)v10;
                        *(uint128_u *)local_218 = 0;
                        memset(&local_208, 0, 272) /* likely */;
                        v12 = *(ptr_u *)v6;
                        if (v12 == NULL) {
                            v13 = *(uint32_u *)v7;
                            if (v13 > 3) {
                                v14 = 0;
                            } else {
                                v15 = *(uint32_u *)v10;
                                if (v15 == 0) {
                                    v14 = v15;
                                } else {
                                    v16 = (uint32_t)sub_14119a4c5(v13, local_218) /* likely */;
                                    *(uint32_u *)v10 = v16 != 1167;
                                    if (v16 != 1167) {
                                        v17 = (void *)(v6 + 500);
                                        if (*(uint32_u *)v17 == 0) {
                                            *(uint32_u *)v17 = 1;
                                            sub_140dcfb30(*(uint64_u *)v2, *(uint32_u *)v7);
                                        }
                                    }
                                    v18 = *(uint32_u *)v10;
                                    if (v18 != 0) {
                                        v14 = v18;
                                    } else {
                                        *(uint32_u *)(v6 + 500) = 0;
                                        *(uint128_u *)(v6 + 480) = 0;
                                        v14 = 0;
                                    }
                                }
                            }
                        } else {
                            v19 = *(uint64_u *)(*(uint64_u *)v12 + 104);
                            ((fn_t)v19)(v12, GetForegroundWindow() /* likely */, 6) /* likely */;
                            v20 = *(ptr_u *)v6;
                            if ((int32_t)VCALL(v20, 7)(v20) /* likely */ < 0) {
                                v14 = 0;
                            } else {
                                v21 = *(ptr_u *)v6;
                                if ((int32_t)VCALL(v21, 25)(v21) /* likely */ < 0) {
                                    v14 = 0;
                                } else {
                                    v22 = *(ptr_u *)v6;
                                    if ((int32_t)VCALL(v22, 9)(v22, 272, &local_208) /* likely */ >= 0) {
                                        v23 = (uint64_t)&local_208;
                                        v24 = (void *)(v6 + 208);
                                        v25 = 2;
                                        do {
                                            *(uint128_u *)v24 = *(uint128_u *)v23;
                                            *(uint128_u *)(v24 + 16) = *(uint128_u *)(v23 + 16);
                                            *(uint128_u *)(v24 + 32) = *(uint128_u *)(v23 + 32);
                                            *(uint128_u *)(v24 + 48) = *(uint128_u *)(v23 + 48);
                                            *(uint128_u *)(v24 + 64) = *(uint128_u *)(v23 + 64);
                                            *(uint128_u *)(v24 + 80) = *(uint128_u *)(v23 + 80);
                                            *(uint128_u *)(v24 + 96) = *(uint128_u *)(v23 + 96);
                                            v26 = v24 + 128;
                                            *(uint128_u *)(v24 + 112) = *(uint128_u *)(v23 + 112);
                                            v23 = v23 + 128;
                                            v24 = v26;
                                            v25 = v25 - 1;
                                        } while (v25 != 0);
                                        *(uint128_u *)v26 = *(uint128_u *)v23;
                                        v14 = 1;
                                        goto L_b31;
                                    }
                                    v14 = 1;
                                }
                            }
                            v27 = (void *)(v6 + 208);
                            v28 = (uint64_t)&local_208;
                            v29 = 2;
                            do {
                                *(uint128_u *)v28 = *(uint128_u *)v27;
                                *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
                                *(uint128_u *)(v28 + 32) = *(uint128_u *)(v27 + 32);
                                *(uint128_u *)(v28 + 48) = *(uint128_u *)(v27 + 48);
                                *(uint128_u *)(v28 + 64) = *(uint128_u *)(v27 + 64);
                                *(uint128_u *)(v28 + 80) = *(uint128_u *)(v27 + 80);
                                *(uint128_u *)(v28 + 96) = *(uint128_u *)(v27 + 96);
                                v30 = v28 + 128;
                                *(uint128_u *)(v28 + 112) = *(uint128_u *)(v27 + 112);
                                v27 = v27 + 128;
                                v28 = v30;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                            *(uint128_u *)v30 = *(uint128_u *)v27;
                        }
                    L_b31:
                        if (*(uint64_u *)v6 != 0 || v11 != 0) {
                            v31 = 1;
                        } else {
                            v31 = 0;
                        }
                        v32 = v8 == -1;
                        if (!v32) {
                            v33 = (void *)this->f0x48_64;
                            v34 = v14;
                            VCALL(v33, 13)(v33, (uint32_t)v8, *(uint32_u *)(v6 + 8), v34) /* likely */;
                            v35 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
                            if (v35 != NULL) {
                                if (v31 != 0) {
                                    VCALL(v35, 84)(v35, (uint32_t)v8, v34) /* likely */;
                                }
                                if (*(uint8_t *)(v35->f0x128_64 + ((int64_t)v8 << 3)) != 0) {
                                    local_258 = 0;
                                    local_248 = 0;
                                    local_238 = 0;
                                    local_228 = 0;
                                    if ((uint32_t)memcmp(&local_258, v6 + 16, 64) /* likely */ != 0) {
                                        VCALL(v35, 83)(v35, (uint32_t)v8, 0) /* likely */;
                                    }
                                }
                            }
                        }
                        if (v14 == 0) goto continue_b103;
                        *(uint128_u *)local_f8 = 0;
                        *(uint128_u *)local_e8 = 0;
                        *(uint128_u *)local_d8 = 0;
                        *(uint128_u *)local_c8 = 0;
                        v36 = (void *)(v6 + 8);
                        v37 = *(uint32_u *)v36;
                        v38 = *(ptr_u *)v2;
                        v39 = (void *)v38->f0x140_64;
                        v40 = v37 - 1;
                        if (v40 <= 6) {
                            switch ((int64_t)(int32_t)v40) {
                            case 0: case 1:
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x150_8 << 2) + 208) = *(uint8_t *)local_1d8;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x151_8 << 2) + 208) = *(uint8_t *)&local_1d8[1];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x152_8 << 2) + 208) = *(uint8_t *)&local_1d8[2];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x153_8 << 2) + 208) = *(uint8_t *)&local_1d8[3];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x154_8 << 2) + 208) = *(uint8_t *)local_1d4;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x155_8 << 2) + 208) = *(uint8_t *)&local_1d4[1];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x156_8 << 2) + 208) = *(uint8_t *)&local_1d4[2];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x157_8 << 2) + 208) = *(uint8_t *)&local_1d4[3];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x158_8 << 2) + 208) = *(uint8_t *)local_1d0;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x159_8 << 2) + 208) = *(uint8_t *)&local_1d0[1];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x15a_8 << 2) + 208) = *(uint8_t *)&local_1d0[2];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x15b_8 << 2) + 208) = *(uint8_t *)&local_1d0[3];
                                v41 = local_1e8;
                                *(uint32_u *)local_c8 = v41 == 0;
                                *(uint32_u *)&local_c8[4] = v41 == 0x4650;
                                *(uint32_u *)&local_c8[8] = v41 == 0x6978;
                                *(uint32_u *)&local_c8[12] = v41 == 9000;
                                if (local_288 != 0) {
                                    v42 = (void *)this->f0x48_64;
                                    v43 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v42, 7)(v42, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd300, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_208)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v44 = (void *)this->f0x48_64;
                                    VCALL(v44, 7)(v44, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd308, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_204)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v45 = (void *)this->f0x48_64;
                                    v46 = *(ptr_u *)v45;
                                    v47 = *(uint64_u *)&g_1424fd310;
                                    if (*(uint32_u *)v36 != 1) {
                                        VTCALL(v46, 7)(v45, v43, (uint32_t)v8, v47, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_200)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                        v48 = v_sitof32x4((uint128_t)local_1f4);
                                        v49 = (as_f32((uint32_t)v48) - 32768.0f) * 3.0517578e-5f;
                                        v50 = *(uint64_u *)&g_1424fd318;
                                        goto L_b70;
                                    }
                                    VTCALL(v46, 7)(v45, v43, (uint32_t)v8, v47, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f4)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v51 = v_sitof32x4((uint128_t)local_200);
                                    v49 = (as_f32((uint32_t)v51) - 32768.0f) * 3.0517578e-5f;
                                    v50 = *(uint64_u *)&g_1424fd318;
                                    goto L_b70;
                                }
                                break;
                            case 2:
                                v52 = *(uint16_u *)&local_218[4];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x170_8 << 2) + 208) = v52 & 0x1000;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x171_8 << 2) + 208) = v52 & 0x2000;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x172_8 << 2) + 208) = v52 & 0x4000;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x173_8 << 2) + 208) = v52 & 0x8000;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x174_8 << 2) + 208) = v52 & 0x100;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x175_8 << 2) + 208) = v52 & 0x200;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x176_8 << 2) + 208) = v52 & 0x20;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x177_8 << 2) + 208) = v52 & 0x10;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x178_8 << 2) + 208) = v52 & 0x40;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x179_8 << 2) + 208) = v52 & 0x80;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17a_8 << 2) + 208) = *(uint8_t *)&local_218[6] > 30;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17b_8 << 2) + 208) = *(uint8_t *)&local_218[7] > 30;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17c_8 << 2) + 208) = v52 & 1;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17d_8 << 2) + 208) = v52 & 2;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17e_8 << 2) + 208) = v52 & 4;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x17f_8 << 2) + 208) = v52 & 8;
                                if (local_288 != 0) {
                                    v53 = (void *)this->f0x48_64;
                                    v54 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v53, 7)(v53, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd300, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)&local_218[8])) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v55 = (void *)this->f0x48_64;
                                    VCALL(v55, 7)(v55, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd308, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)&local_218[10])) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v56 = (void *)this->f0x48_64;
                                    VCALL(v56, 7)(v56, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd310, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)&local_218[12])) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v57 = (void *)this->f0x48_64;
                                    VCALL(v57, 7)(v57, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd318, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-(int32_t)*(int16_u *)&local_218[14])) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v58 = (void *)this->f0x48_64;
                                    VCALL(v58, 7)(v58, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd320, as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_218[6])) / 255.0f, a2, 1) /* likely */;
                                    v59 = (void *)this->f0x48_64;
                                    VCALL(v59, 7)(v59, v54, (uint32_t)v8, *(uint64_u *)&g_1424fd328, as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_218[7])) / 255.0f, a2, 1) /* likely */;
                                    if ((uint32_t)sub_140754c10(*(uint64_u *)&g_1424ffc98) == 0) {
                                        if (v8 <= 3) {
                                            v60 = (void *)this->f0x48_64;
                                            v61 = (void *)VCALL(v60, 14)(v60, (uint32_t)v8) /* likely */;
                                            if (v61 != NULL) {
                                                v62 = *(uint64_u *)(*(uint64_u *)v61 + 632);
                                                ((fn_t)v62)(v61, (uint32_t)v8, v62) /* likely */;
                                                QueryPerformanceCounter(&local_280) /* likely */;
                                                v63 = v8;
                                                v64 = (double)(int64_t)local_280 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                                                goto L_b90;
                                            }
                                        }
                                    } else {
                                        v65 = *(ptr_u *)&g_1424fb810;
                                        if ((int32_t)v65->f0x768_32 >= 1) {
                                            v66 = 0;
                                            v67 = 0;
                                            do {
                                                v68 = *(ptr_u *)(v66 + v65->f0x760_64);
                                                if (v68 == NULL) goto continue_b54;
                                                v69 = (struct s_140dcbf10_37 *)v68->f0x78_64;
                                                if (v69 == NULL) goto continue_b54;
                                                v70 = (void *)v69->f0x5e8_64;
                                                if (v70 != NULL) {
                                                    VCALL(v70, 79)(v70, v68->f0xc8_32, v65) /* likely */;
                                                    v65 = *(ptr_u *)&g_1424fb810;
                                                }
                                            continue_b54:
                                                v71 = v67 + 1;
                                                v66 = v66 + 8;
                                                v67 = v71;
                                            } while (v67 < (int32_t)v65->f0x768_32);
                                            QueryPerformanceCounter(&local_280) /* likely */;
                                            v63 = v8;
                                            v64 = (double)(int64_t)local_280 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                                            goto L_b90;
                                        }
                                    }
                                }
                                break;
                            case 3:
                                *(uint128_u *)local_f8 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)local_1d8, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                *(uint128_u *)local_e8 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)local_1d4, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                *(uint128_u *)local_d8 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)local_1d0, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                v72 = local_1e8;
                                *(uint32_u *)local_c8 = v72 == 0;
                                *(uint32_u *)&local_c8[4] = v72 == 0x4650;
                                *(uint32_u *)&local_c8[8] = v72 == 0x6978;
                                *(uint32_u *)&local_c8[12] = v72 == 9000;
                                if (local_288 != 0) {
                                    v73 = (void *)this->f0x48_64;
                                    v43 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v73, 7)(v73, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd300, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_208)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v74 = (void *)this->f0x48_64;
                                    v75 = v_sitof32x4((uint128_t)local_204);
                                    VCALL(v74, 7)(v74, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd308, as_f32((uint32_t)(insert128(v75, as_u32(as_f32((uint32_t)v75) - 32768.0f), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v76 = (void *)this->f0x48_64;
                                    VCALL(v76, 7)(v76, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd310, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1fc)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v77 = (void *)this->f0x48_64;
                                    VCALL(v77, 7)(v77, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd318, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f8)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v78 = (void *)this->f0x48_64;
                                    VCALL(v78, 7)(v78, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd328, as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_218[7])) / 255.0f, a2, 1) /* likely */;
                                    v79 = v_sitof32x4((uint128_t)*(uint8_t *)&local_218[6]);
                                    v49 = as_f32((uint32_t)v79) / 255.0f;
                                    v50 = *(uint64_u *)&g_1424fd320;
                                    goto L_b70;
                                }
                                break;
                            case 4:
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x180_8 << 2) + 208) = local_1ca;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x181_8 << 2) + 208) = *(uint8_t *)&local_1d8[1];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x188_8 << 2) + 208) = *(uint8_t *)local_1d0;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x189_8 << 2) + 208) = *(uint8_t *)local_1d8;
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x18c_8 << 2) + 208) = *(uint8_t *)&local_1d0[2];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x18d_8 << 2) + 208) = *(uint8_t *)&local_1d0[3];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x18e_8 << 2) + 208) = *(uint8_t *)&local_1d8[3];
                                *(uint32_u *)(local_1c8 + ((uint64_t)v38->f0x18f_8 << 2) + 208) = *(uint8_t *)&local_1d8[2];
                                if (local_288 != 0) {
                                    v80 = (void *)this->f0x48_64;
                                    v43 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v80, 7)(v80, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd330, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_208)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v81 = (void *)this->f0x48_64;
                                    VCALL(v81, 7)(v81, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd338, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_204)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v82 = (void *)this->f0x48_64;
                                    VCALL(v82, 7)(v82, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd340, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_200)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v83 = (void *)this->f0x48_64;
                                    VCALL(v83, 7)(v83, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd350, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1fc)) - 32768.0f) * 6.1035156e-5f, a2, 1) /* likely */;
                                    v84 = (void *)this->f0x48_64;
                                    VCALL(v84, 7)(v84, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd348, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f8)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v85 = (void *)this->f0x48_64;
                                    VCALL(v85, 7)(v85, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd358, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f4)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v86 = v_sitof32x4((uint128_t)(local_1f0 - 0x6800));
                                    v87 = as_f32((uint32_t)v86) / 14206.0f;
                                    v49 = v87 + v87 - 1.0f;
                                    v50 = *(uint64_u *)&g_1424fd360;
                                    goto L_b70;
                                }
                                break;
                            case 5:
                                v88 = v39 + (int64_t)v37 * 40;
                                *(uint32_u *)local_f8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 4) - 16);
                                *(uint32_u *)&local_f8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 5) - 16);
                                *(uint32_u *)&local_f8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 6) - 16);
                                *(uint32_u *)&local_f8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 7) - 16);
                                *(uint32_u *)local_e8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 8) - 16);
                                *(uint32_u *)&local_e8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 9) - 16);
                                *(uint32_u *)&local_e8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 10) - 16);
                                *(uint32_u *)&local_e8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 11) - 16);
                                *(uint32_u *)local_d8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 12) - 16);
                                *(uint32_u *)&local_d8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 13) - 16);
                                *(uint32_u *)&local_d8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 14) - 16);
                                *(uint32_u *)&local_d8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v88 + 15) - 16);
                                v89 = local_1e8;
                                *(uint32_u *)local_c8 = v89 == 0;
                                *(uint32_u *)&local_c8[4] = v89 == 0x4650;
                                *(uint32_u *)&local_c8[8] = v89 == 0x6978;
                                *(uint32_u *)&local_c8[12] = v89 == 9000;
                                if (local_288 != 0) {
                                    v90 = (void *)this->f0x48_64;
                                    v43 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v90, 7)(v90, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd300, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_208)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v91 = (void *)this->f0x48_64;
                                    v92 = v_sitof32x4((uint128_t)local_204);
                                    VCALL(v91, 7)(v91, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd308, as_f32((uint32_t)(insert128(v92, as_u32(as_f32((uint32_t)v92) - 32768.0f), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v93 = (void *)this->f0x48_64;
                                    VCALL(v93, 7)(v93, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd310, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_200)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v94 = (void *)this->f0x48_64;
                                    VCALL(v94, 7)(v94, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd318, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f4)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v95 = (void *)this->f0x48_64;
                                    VCALL(v95, 7)(v95, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd320, as_f32((uint32_t)v_sitof32x4((uint128_t)local_1fc)) / 65535.0f, a2, 1) /* likely */;
                                    v96 = v_sitof32x4((uint128_t)local_1f8);
                                    v49 = as_f32((uint32_t)v96) / 65535.0f;
                                    v50 = *(uint64_u *)&g_1424fd328;
                                    goto L_b70;
                                }
                                break;
                            case 6:
                                v97 = v39 + (int64_t)v37 * 40;
                                *(uint32_u *)local_f8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 4) - 16);
                                *(uint32_u *)&local_f8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 5) - 16);
                                *(uint32_u *)&local_f8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 6) - 16);
                                *(uint32_u *)&local_f8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 7) - 16);
                                *(uint32_u *)local_e8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 8) - 16);
                                *(uint32_u *)&local_e8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 9) - 16);
                                *(uint32_u *)&local_e8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 10) - 16);
                                *(uint32_u *)&local_e8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 11) - 16);
                                *(uint32_u *)local_d8 = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 12) - 16);
                                *(uint32_u *)&local_d8[4] = *(uint8_t *)(local_1c8 + *(uint8_t *)(v97 + 13) - 16);
                                v98 = v97 + 14;
                                *(uint32_u *)&local_d8[8] = *(uint8_t *)(local_1c8 + *(uint8_t *)v98 - 16);
                                v99 = v97 + 15;
                                *(uint32_u *)&local_d8[12] = *(uint8_t *)(local_1c8 + *(uint8_t *)v99 - 16);
                                v100 = local_1e8;
                                *(uint32_u *)local_c8 = v100 == 0;
                                *(uint32_u *)&local_c8[4] = v100 == 0x4650;
                                *(uint32_u *)&local_c8[8] = v100 == 0x6978;
                                *(uint32_u *)&local_c8[12] = v100 == 9000;
                                if (local_288 != 0) {
                                    v101 = (void *)this->f0x48_64;
                                    v43 = (uint64_t)this == 8 ? NULL : this;
                                    VCALL(v101, 7)(v101, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd300, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_208)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v102 = (void *)this->f0x48_64;
                                    v103 = v_sitof32x4((uint128_t)local_204);
                                    VCALL(v102, 7)(v102, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd308, as_f32((uint32_t)(insert128(v103, as_u32(as_f32((uint32_t)v103) - 32768.0f), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v104 = (void *)this->f0x48_64;
                                    VCALL(v104, 7)(v104, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd310, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_200)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v105 = (void *)this->f0x48_64;
                                    VCALL(v105, 7)(v105, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd318, (as_f32((uint32_t)v_sitof32x4((uint128_t)local_1f4)) - 32768.0f) * 3.0517578e-5f, a2, 1) /* likely */;
                                    v106 = (void *)this->f0x48_64;
                                    VCALL(v106, 7)(v106, v43, (uint32_t)v8, *(uint64_u *)&g_1424fd328, (uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(local_1c8 + *(uint8_t *)v99 - 16)), a2, 1) /* likely */;
                                    v49 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(local_1c8 + *(uint8_t *)v98 - 16)));
                                    v50 = *(uint64_u *)&g_1424fd320;
                                    goto L_b70;
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        QueryPerformanceCounter(&local_280) /* likely */;
                        v64 = (double)(int64_t)local_280 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                        if (local_288 != 0) {
                            v63 = v8;
                        } else {
                            if ((uint32_t)memcmp(local_f8, v6 + 16, 64) /* likely */ == 0) goto L_b102;
                            if (v32) {
                                v107 = *(ptr_u *)v2;
                                local_b8 = 0;
                                v108 = v107->f0x80_32;
                                if (v108 >= 1) {
                                    v109 = (void *)(v107->f0x78_64 + 496);
                                    v110 = v108;
                                    do {
                                        v111 = *(uint32_u *)(v109 - 484);
                                        if (v111 >= 0 && *(uint32_u *)v109 != 0 && *(uint32_u *)(v109 + 8) != 0 && v111 <= 3) {
                                            *(uint32_u *)(local_1c8 + ((int64_t)v111 << 2) + 272) = 1;
                                        }
                                        v109 = v109 + 512;
                                        v110 = v110 - 1;
                                    } while (v110 != 0);
                                }
                                v112 = 0;
                                v63 = 0;
                                while (*(uint32_u *)(local_1c8 + (v112 << 2) + 272) != 0) {
                                    v112 = v112 + 1;
                                    if (v112 >= 4) goto L_b102;
                                    v63 = v63 + 1;
                                }
                                if (v63 == -1) goto L_b102;
                                *(uint32_u *)v9 = 1;
                                *(uint32_u *)v7 = v63;
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Assigning DI controller to %d", v63) /* likely */;
                            } else {
                                *(uint32_u *)v9 = 1;
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Assigning XInput controller to %d", (uint32_t)v8) /* likely */;
                                sub_140dcfb30(*(uint64_u *)v2, *(uint32_u *)v7);
                                v63 = v8;
                            }
                        }
                    L_b90:
                        local_288 = 0;
                        v113 = (void *)this->f0x48_64;
                        if (v113 != NULL) {
                            v114 = v6 - (uint64_t)local_f8;
                            local_270 = v114;
                            v115 = 320 - v6;
                            v116 = 0;
                            v117 = (uint64_t)local_f8;
                            v118 = (void *)(v6 + 80);
                            while (v116 <= 15) {
                                v119 = *(uint32_u *)v117;
                                if (v119 == *(uint32_u *)(v114 + v117 + 16)) {
                                    if (v119 == 0 || !(v64 >= *(double_u *)v118)) goto continue_b100;
                                    VCALL(v113, 5)(v113, (uint64_t)this == 8 ? 0 : (uint64_t)this, v63, *(uint64_u *)(v118 + (*(uint64_u *)v2 + v115)), 2, 0x3f800000, 1) /* likely */;
                                    v120 = *(uint32_u *)(*(uint64_u *)v2 + 116);
                                    v114 = local_270;
                                } else {
                                    v121 = v119 == 0;
                                    VCALL(v113, 5)(v113, (uint64_t)this == 8 ? 0 : (uint64_t)this, v63, *(uint64_u *)(v118 + (*(uint64_u *)v2 + v115)), v121, 0x3f800000, 1) /* likely */;
                                    v114 = local_270;
                                    if (v121) goto continue_b100;
                                    v120 = *(uint32_u *)(*(uint64_u *)v2 + 112);
                                }
                                *(double_u *)v118 = as_f64((uint64_t)v_fconvert32to64x2(v120)) + v64;
                            continue_b100:
                                v122 = local_288 + 1;
                                local_288 = v122;
                                v113 = (void *)this->f0x48_64;
                                if (v113 == NULL) {
                                    v6 = local_260;
                                    goto L_b102;
                                }
                                v116 = v122;
                                v117 = v117 + 4;
                                v118 = v118 + 8;
                            }
                            v6 = local_260;
                        }
                    L_b102:
                        *(uint128_u *)(v6 + 16) = *(uint128_u *)local_f8;
                        *(uint128_u *)(v6 + 32) = *(uint128_u *)local_e8;
                        *(uint128_u *)(v6 + 48) = *(uint128_u *)local_d8;
                        *(uint128_u *)(v6 + 64) = *(uint128_u *)local_c8;
                        if (this->f0x48_64 == 0) {
                            return;
                        }
                        goto continue_b103;
                    L_b70:
                        v123 = (void *)this->f0x48_64;
                        VCALL(v123, 7)(v123, v43, (uint32_t)v8, v50, v49, a2, 1) /* likely */;
                        QueryPerformanceCounter(&local_280) /* likely */;
                        v63 = v8;
                        v64 = (double)(int64_t)local_280 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                        goto L_b90;
                    continue_b103:
                        v124 = local_278 + 1;
                        local_278 = v124;
                        v5 = local_268 + 1;
                        local_268 = v5;
                        v4 = *(ptr_u *)v2;
                    } while (v124 < (int32_t)v4->f0x80_32);
                }
            }
        }
    }
L_b104:
    v125 = (void *)this - 8;
    if (*(uint32_u *)&g_1422d166c == 0) {
        sub_140dce120(v125);
    } else {
        sub_140dcdf10(v125);
    }
    v126 = *(uint64_u *)((void *)this + 184);
    v127 = ImmGetContext(v126) /* likely */;
    if (v127 != 0) {
        ImmReleaseContext(v126, v127) /* likely */;
    } else {
        v127 = ImmCreateContext() /* likely */;
        if (v127 != 0) {
            ImmAssociateContext(v126, v127) /* likely */;
        }
    }
    *(uint32_u *)((void *)this + 1356) = v127 != 0;
    return;
}
