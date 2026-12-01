/* sub_140bac7d0 @ 0x140bac7d0
 * 3263 bytes, 164 blocks, 744 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bac80d (indirect)
 *   0x140bac839 (indirect)
 *   0x140bac90a sub_140338d30
 *   0x140bac915 sub_14030f780
 *   0x140bac922 sub_1403a3420
 *   0x140bac92e sub_140338d30
 *   0x140bac94a (indirect)
 *   0x140bac989 sub_140324c10
 *   0x140bac9aa memcpy (import)
 *   0x140bac9b9 sub_1403c4d50
 *   0x140baca31 sub_140396550
 *   0x140baca47 sub_140324820
 *   0x140baca63 sub_140324820
 *   0x140baca87 sub_14033e6e0
 *   0x140bacb48 (indirect)
 *   0x140bacb74 sub_140338e70
 *   0x140bacb7c sub_14033e6b0
 *   0x140bacbb6 sub_14033e6e0
 *   0x140bacbf5 sub_140bac6d0
 *   0x140baccb8 sub_140ba8d20
 *   0x140baccd4 (indirect)
 *   0x140baccee (indirect)
 *   0x140bacd5a sub_140b9e560
 *   0x140bacdde sub_140bac6d0
 *   0x140bace08 sub_140324820
 *   0x140bace18 __security_check_cookie
 *   0x140bace41 class_141b5ef50::class_141b5ef50
 *   0x140bace89 sub_140338e70
 *   0x140bace91 sub_14033e6b0
 *   0x140bacea1 sub_14033e6b0
 *   0x140baceb7 sub_14033e6b0
 *   0x140baceda sub_14033e6b0
 *   0x140bacef8 sub_14033e6e0
 *   0x140bacf1a sub_14033e6e0
 *   0x140bacf57 sub_14033e6e0
 *   0x140bacf6b sub_14033e6e0
 *   0x140bacf75 sub_140338e70
 *   0x140bacfa8 sub_140346760
 *   0x140bad086 sub_140324820
 *   0x140bad0e0 sub_140ba0680
 *   0x140bad103 (indirect)
 *   0x140bad11e class_141d66210::class_141d66210
 *   0x140bad13b (indirect)
 *   0x140bad14c (indirect)
 *   0x140bad168 (indirect)
 *   0x140bad195 sub_140324820
 *   0x140bad1c6 sub_140324820
 *   0x140bad206 sub_140bad490
 *   0x140bad250 sub_140324820
 *   0x140bad27d sub_140324820
 *   0x140bad29a sub_140324820
 *   0x140bad2be (indirect)
 *   0x140bad2d1 (indirect)
 *   0x140bad2e6 (indirect)
 *   0x140bad304 sub_140324820
 *   0x140bad334 sub_140396550
 *   0x140bad352 (indirect)
 *   0x140bad37a sub_140396550
 *   0x140bad398 (indirect)
 *   0x140bad3c0 sub_140396550
 *   0x140bad3de (indirect)
 *   0x140bad414 sub_140e553d0
 *   0x140bad441 sub_140398300
 *   0x140bad456 (indirect)
 *   0x140bad46a sub_140324820
 *   0x140bad484 (indirect)
 * structure: 84 ifs, 0 switches, 8 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d65010 u"%s RECV first packet IP=%s Length=%d CRC=%d HandshakeStatus=..."
 *   0x141d65110 u"Connection in a bad state."
 *   0x141d65150 u"    Received bunch before connected"
 *   0x141d651a0 u"Received bunch before connected"
 *   0x141d651e0 u"    Received non-control bunch during login process"
 *   0x141d65250 u"Received non-control bunch during login process"
 *   0x141d652b0 u"    Received control channel close before open"
 *   0x141d65310 u"Received control channel close before open"
 *   0x141d65368 u"Corrupted packet. Reason '%s'"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d66308 g_141d66308 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b517c g_1422b517c read 4
 *   0x142509e30 g_142509e30 read|addr|indexed 8
 * class: class_141b91990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140bac7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bac7d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_1) == 64, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc0_64, f0xc8_32, f0x138_32, f0x13c_32, f0x18c_32, f0x1f0_64, f0x210_32, f0x32c_32, f0x334_32, f0x364_32, f0x368_32, f0x36c_32, f0x378_32, f0x1028_32, f0x1030_32, … (26 in all) */

struct s_140bac7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[148];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_32) == 404, "");

struct s_140338d30_0; /* likely: accessed elsewhere (types.h) */

struct s_14030f780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bac7d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bac7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64; /* struct s_140bac7d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_34) == 152, "");

struct s_140bac7d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bac7d0_35 * */
    uint8_t _pad_0xb0[28];
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_35) == 209, "");

struct s_140bac7d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140bac7d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_36) == 152, "");

struct s_140bac7d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bac7d0_37 * */
    uint8_t _pad_0xb0[28];
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_37) == 209, "");

struct s_140bac7d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac7d0_38) == 120, "");

// 0x140bac7d0 sub_140bac7d0 (3263 bytes)
// likely: that there is no result (heuristic)
void sub_140bac7d0(struct class_141b91990 *this, struct s_140bac7d0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v8, v27, v31, v32, v35, v40, v56;
    uint64_t v7, v10, v12, v14, v16, v17, v23, v24, v25, v26, v28, v29, v34, v38, v42, v45, v47, v48,
        v51, v54, v57, v58, v60, v61, v62, v63, v66, v67, v68, v69, v76, v77, v78, v84, v85, v91, v92,
        v93, v94, v95;
    bool v9;
    struct s_140bac7d0_33 *v11;
    uint32_t v13, v18, v22, v33, v41, v64, v65, v70, v74, v88;
    int32_t v15, v19, v20, v30, v39, v71, v72, v73, v75, v80, v86, v87, v96;
    struct s_140bac7d0_32 *v21, *v36, *v43, *v46, *v49, *v52;
    void *v37, *v44, *v50, *v53, *v59;
    struct s_140bac7d0_38 *v55;
    uint128_t v79;
    int64_t v81, v89;
    struct s_140bac7d0_34 *v82;
    struct s_140bac7d0_35 *v83;
    struct s_140bac7d0_37 *v90;
    uint8_t local_2d8;
    uint8_t local_2d7;
    uint8_t local_2d6;
    uint8_t local_2d4;
    uint8_t local_2d3;
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint32_t local_27c;
    uint32_t local_268;
    uint32_t local_258;
    uint32_t local_224;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;
    uint8_t local_50[8];

    local_2b8 = (uint64_t)a2;
    this->vt->vf83_DumpTempAllocsToFile(this) /* likely */;
    if (a2->f0x3c_32 != 0) {
        return;
    }
    if (this->f0xb1e4_32 == 0) {
        v1 = local_2d6;
        v2 = local_2d7;
        v3 = local_2d8;
    } else {
        VCALL(a2, 1)(a2, &local_2d8, 3) /* likely */;
        if (a2->f0x3c_32 != 0) {
            return;
        }
        v4 = local_2d6;
        v5 = local_2d7;
        v6 = local_2d8;
        if (this->f0xb1dc_32 != 2) {
            if (v6 == 0 && v5 == 0 && v4 == 0) {
                v1 = v4;
                v2 = v5;
                v3 = v6;
                goto L_b12;
            }
        }
        if (v6 != this->f0xb1ec_8 || v5 != this->f0xb1ed_8 || v4 != this->f0xb1ee_8) {
            return;
        }
        v1 = v4;
        v2 = v5;
        v3 = v6;
    }
L_b12:
    this->f0x1f0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(this->f0xc0_64 + 232));
    if (this->f0x1034_32 == 0) {
        v7 = 0;
    } else {
        v8 = this->f0xb1ee_8;
        local_2d4 = this->f0xb1ed_8;
        local_2d3 = this->f0xb1ec_8;
        v9 = this->f0xb1e4_32 != 0;
        local_2b0 = this->f0xb1dc_32;
        v10 = sub_140338d30(local_2b8);
        local_2ac = (uint32_t)sub_1403a3420(sub_14030f780(local_2b8), (uint32_t)v10, 0);
        local_2c0 = (uint32_t)sub_140338d30(local_2b8);
        v11 = (struct s_140bac7d0_33 *)this->vt->vf100(this, &local_1c8) /* likely */;
        if (v11->f0x8_32 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v11->f0x0_64;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_2d0);
            v13 = *(uint32_u *)local_2c8;
        } else {
            local_2d0 = 0;
            *(uint32_u *)local_2c8 = 16;
            *(uint32_u *)&local_2c8[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_2d0 = v14;
            v15 = *(uint32_u *)local_2c8;
            if (v15 == 0) {
                v13 = v15;
            } else {
                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                v13 = *(uint32_u *)local_2c8;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"%s RECV first packet IP=%s Length=%d CRC=%d HandshakeStatus=%d bUseSessionUID=%d InSessionUID=(%d %d %d) SessionUID=(%d %d %d)", v13 != 0 ? local_2d0 : (uint64_t)&g_141a682c0, v12, local_2c0, local_2ac, local_2b0, v9, v3, v2, v1, local_2d3, local_2d4, v8) /* likely */;
        *(uint64_u *)local_2c8 = 0;
        v16 = local_2d0;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_2d0 = 0;
        }
        local_1c0 = 0;
        v17 = local_1c8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        a2 = (struct s_140bac7d0_1 *)local_2b8;
        v7 = 0;
    }
    v18 = this->f0x1028_32;
    v19 = v18 - 8192 + (((uint32_t)sub_14033e6e0(a2, 0x4000) /* likely */ - v18 - 8192) & 0x3fff);
    if (this->f0x1034_32 != 0) {
        this->f0x1028_32 = v19;
    } else {
        v20 = this->f0x1028_32;
        v21 = (struct s_140bac7d0_32 *)this->f0xc0_64;
        if (v19 > v20) {
            v22 = v19 - v20 - 1;
            this->f0x364_32 = this->f0x364_32 + v22;
            v21->f0x188_32 = v21->f0x188_32 + v22;
            this->f0x1028_32 = v19;
        } else {
            this->f0x36c_32 = this->f0x36c_32 + 1;
            v21->f0x190_32 = v21->f0x190_32 + 1;
        }
    }
    if (this->f0x1038_32 != 0) {
        if (v19 <= (int32_t)(this->f0x1028_32 - 30)) {
            return;
        }
        v23 = (uint64_t)this + ((int64_t)(v19 % 30) << 2) + 4156;
        if (*(uint32_u *)v23 == (uint32_t)v19) {
            return;
        }
        *(uint32_u *)v23 = v19;
    }
    this->f0x1034_32 = v7;
    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0) {
        for (;;) {
            if (this->f0xc8_32 == 1) goto L_b60;
            sub_140338e70(a2);
            v24 = sub_14033e6b0(a2);
            if (a2->f0x3c_32 != 0) {
                this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                return;
            }
            if ((uint8_t)v24 == 0) {
                class_141b5ef50__ctor((struct class_141b5ef50 *)&local_2a8, 0, 0);
                local_2a8 = (uint64_t)&g_141d66308;
                local_1f8 = v7;
                local_1f0 = (uint64_t)this;
                local_1d8 = v7;
                *(uint64_u *)local_1d0 = 0;
                local_258 = this->f0x138_32;
                local_224 = 2048;
                local_27c = v7;
                local_29c = *(uint32_u *)&g_1422b517c | 0x80000000;
                sub_140338e70(a2);
                v25 = sub_14033e6b0(a2);
                local_200 = v19;
                if ((uint8_t)v25 == 0) {
                    v26 = (v25 & 0xffffffffffffff00) | 0;
                    v27 = local_1dc & 0xfe;
                } else {
                    v28 = sub_14033e6b0(a2);
                    local_1dc = ((uint8_t)v28 & 1) | (local_1dc & 0xfe);
                    v26 = sub_14033e6b0(a2);
                    v27 = local_1dc;
                }
                local_1dc = (((uint8_t)v26 & 1) << 1) | (v27 & 0xfd);
                v29 = sub_14033e6b0(a2);
                local_1dc = (((uint8_t)v29 & 1) << 2) | (local_1dc & 0xfb);
                v30 = (uint32_t)sub_14033e6e0(a2, 2048) /* likely */;
                local_1e8 = v30;
                v31 = local_1dc;
                if ((v31 & 4) == 0) {
                    local_1e0 = v7;
                    v32 = v31;
                } else {
                    v33 = *(uint32_u *)((void *)this + ((int64_t)v30 << 2) + 0x70c8);
                    local_1e0 = (((uint32_t)sub_14033e6e0(a2, 1024) /* likely */ - v33 - 512) & 0x3ff) - 512 + v33;
                    v32 = local_1dc;
                }
                if ((v32 & 4) != 0 || (v32 & 1) != 0) {
                    local_1e4 = (uint32_t)sub_14033e6e0(a2, 8) /* likely */;
                } else {
                    local_1e4 = v7;
                }
                v34 = sub_14033e6e0(a2, this->f0x18c_32 << 3) /* likely */;
                sub_140338e70(a2);
                if (local_1e8 == 0) {
                    v35 = local_1dc;
                    if ((v35 & 1) != 0 && (v35 & 2) != 0) {
                        v36 = (struct s_140bac7d0_32 *)this->f0xc0_64;
                        if (v36 != NULL) {
                            VCALL(v36, 86)(v36, this, u"Connection in a bad state.") /* likely */;
                        }
                        v37 = (void *)(uint64_t)this->vt;
                        v38 = (uint64_t)u"Connection in a bad state.";
                        ((fn_t)*(uint64_u *)(v37 + 744))(this, v38) /* likely */;
                        this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                        break;
                    }
                }
                if (a2->f0x3c_32 != 0) {
                    this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                    break;
                }
                sub_140346760(&local_2a8, a2, (uint32_t)v34);
                if (a2->f0x3c_32 != 0) {
                    this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                    break;
                }
                v39 = local_1e8;
                v40 = local_1dc;
                v41 = local_1e4;
                v42 = (uint64_t)this + ((int64_t)v39 << 3) + 4296;
                if (*(uint64_u *)v42 == 0 && (v39 != 0 || v41 != 1)) {
                    if (this->f0x10c8_64 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 774, u"    Received bunch before connected", (int64_t)v39) /* likely */;
                        v43 = (struct s_140bac7d0_32 *)this->f0xc0_64;
                        if (v43 != NULL) {
                            VCALL(v43, 86)(v43, this, u"Received bunch before connected") /* likely */;
                        }
                        v44 = (void *)(uint64_t)this->vt;
                        v45 = (uint64_t)u"Received bunch before connected";
                        ((fn_t)*(uint64_u *)(v44 + 744))(this, v45) /* likely */;
                        this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                        break;
                    }
                    if (this->f0x13c_32 == 0) {
                        v46 = (struct s_140bac7d0_32 *)this->f0xc0_64;
                        v47 = v46->f0xc0_64;
                        v48 = v47 + ((int64_t)(int32_t)v46->f0xc8_32 << 3);
                        if (v47 < v48) {
                            while (*(uint64_u *)v47 != (uint64_t)this) {
                                v47 = v47 + 8;
                                if (v47 >= v48) goto L_b101;
                            }
                            if ((uint32_t)((v47 - v46->f0xc0_64) >> 3) != -1) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 774, u"    Received non-control bunch during login process", (int64_t)v39) /* likely */;
                                v49 = (struct s_140bac7d0_32 *)this->f0xc0_64;
                                if (v49 != NULL) {
                                    VCALL(v49, 86)(v49, this, u"Received non-control bunch during login process") /* likely */;
                                }
                                v50 = (void *)(uint64_t)this->vt;
                                v51 = (uint64_t)u"Received non-control bunch during login process";
                                ((fn_t)*(uint64_u *)(v50 + 744))(this, v51) /* likely */;
                                this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                                break;
                            }
                        }
                    }
                }
            L_b101:
                if (v39 == 0) {
                    if (this->f0x10c8_64 == 0 && (v40 & 2) != 0 && v41 == 1) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 774, u"    Received control channel close before open", (int64_t)v39) /* likely */;
                        v52 = (struct s_140bac7d0_32 *)this->f0xc0_64;
                        if (v52 != NULL) {
                            VCALL(v52, 86)(v52, this, u"Received control channel close before open") /* likely */;
                        }
                        v53 = (void *)(uint64_t)this->vt;
                        v54 = (uint64_t)u"Received control channel close before open";
                        ((fn_t)*(uint64_u *)(v53 + 744))(this, v54) /* likely */;
                        this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                        break;
                    }
                }
                v55 = *(ptr_u *)v42;
                if ((v40 & 4) == 0) {
                    if ((v40 & 1) == 0 || (v40 & 2) == 0) {
                        if (v55 != NULL && v55->f0x74_32 != -1) {
                            v56 = v40;
                            goto L_b128;
                        }
                        *(uint64_u *)local_1d0 = 0;
                        v57 = local_1d8;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                            local_1d8 = v7;
                        }
                        local_210 = 0;
                        goto L_b138;
                    }
                } else if ((int32_t)local_1e0 <= *(int32_u *)((void *)this + ((int64_t)v39 << 2) + 0x70c8)) {
                    *(uint64_u *)local_1d0 = 0;
                    v58 = local_1d8;
                    if (v58 != 0) {
                        sub_140324820(v58) /* likely */;
                        local_1d8 = v7;
                    }
                    local_210 = 0;
                    goto L_b138;
                }
                if (v55 != NULL) {
                    v56 = v40;
                } else {
                    if (v41 > 7) {
                        this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                        break;
                    }
                    if (*(uint64_u *)(g_142509e30 + ((int64_t)(int32_t)v41 << 3)) == (uint64_t)v55) {
                        this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                        break;
                    }
                    v55 = (struct s_140bac7d0_38 *)sub_140ba0680(this, v41, 0, (int64_t)v39);
                    v59 = *(ptr_u *)(this->f0xc0_64 + 216);
                    if ((uint32_t)VCALL(v59, 2)(v59, v55) /* likely */ == 0) {
                        class_141d66210__ctor((struct class_141d66210 *)&local_1b8, v55, 1);
                        local_e8 = local_e8 | 8;
                        VCALL(v55, 85)(v55, &local_1b8, 0) /* likely */;
                        this->vt->vf85(this, 0, 0) /* likely */;
                        v60 = v55->f0x10_64;
                        if ((v60 & 0x2000000000000000) == 0) {
                            v55->f0x10_64 = v60 | 0x2000000000000000;
                            VCALL(v55, 86)(v55) /* likely */;
                        }
                        if (local_1e8 == 0) {
                            this->f0xc8_32 = 1;
                        }
                        local_120 = 0;
                        v61 = local_128;
                        if (v61 != 0) {
                            sub_140324820(v61) /* likely */;
                            local_128 = v7;
                        }
                        local_1b8 = (uint64_t)&g_141a681c8;
                        *(uint64_u *)local_1d0 = 0;
                        v62 = local_1d8;
                        if (v62 != 0) {
                            sub_140324820(v62) /* likely */;
                            local_1d8 = v7;
                        }
                        local_210 = 0;
                        goto L_b138;
                    }
                    v56 = local_1dc;
                }
            L_b128:
                if ((v56 & 1) != 0) {
                    v55->f0x68_32 = v55->f0x68_32 | 1;
                    v55->f0x74_32 = v19;
                }
                sub_140bad490(v55, &local_2a8);
                this->f0x378_32 = this->f0x378_32 + 1;
                v63 = this->f0xc0_64 + 384;
                *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
                if (*(uint64_u *)(this->f0xc0_64 + 208) == 0 && local_268 != 0) {
                    v64 = *(uint32_u *)local_1d0;
                    if ((v64 == 0 ? (uint32_t)v7 : v64 - 1) == 0) {
                        v65 = v64;
                    } else {
                        sub_140e553d0((void *)this + 320, &local_1d8);
                        v65 = *(uint32_u *)local_1d0;
                    }
                    v66 = (uint64_t)this->vt->vf93;
                    sub_140398300(&local_2d0, u"Corrupted packet. Reason '%s'", v65 != 0 ? local_1d8 : (uint64_t)&g_141a682c0) /* likely */;
                    ((fn_t)v66)(this, *(uint32_u *)local_2c8 != 0 ? local_2d0 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_2c8 = 0;
                    v67 = local_2d0;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                    }
                    break;
                }
                *(uint64_u *)local_1d0 = 0;
                v68 = local_1d8;
                if (v68 == 0) {
                    local_210 = 0;
                } else {
                    sub_140324820(v68) /* likely */;
                    local_1d8 = v7;
                    local_210 = 0;
                }
            L_b138:
                v69 = local_218;
                if (v69 != 0) {
                    sub_140324820(v69) /* likely */;
                }
                goto continue_b59;
            }
            this->f0x210_32 = *(uint32_u *)(this->f0xc0_64 + 232);
            v70 = this->f0x1030_32;
            v71 = v70 - 8192 + (((uint32_t)sub_14033e6e0(a2, 0x4000) /* likely */ - v70 - 8192) & 0x3fff);
            if (a2->f0x3c_32 != 0) {
                this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
                return;
            }
            v72 = this->f0x1030_32;
            if (v71 > v72) {
                v73 = v72 + 1;
                v74 = v73;
                while ((int32_t)v74 < v71) {
                    sub_140bac6d0(this, v74);
                    v75 = v74 + 1;
                    this->f0x368_32 = this->f0x368_32 + 1;
                    v76 = this->f0xc0_64 + 396;
                    *(uint32_u *)v76 = *(uint32_u *)v76 + 1;
                    v74 = v75;
                }
                this->f0x1030_32 = v71;
            }
            v77 = (uint8_t)v71;
            v78 = (uint64_t)this + (v77 << 2) + 3112;
            if (*(uint32_u *)v78 == (uint32_t)v71) {
                v79 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(this->f0xc0_64 + 232));
                this->f0x32c_f32 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v79, as_u64(as_f64((uint64_t)v79) - *(double_u *)((void *)this + (v77 << 3) + 1064)), 0, 64))) + this->f0x32c_f32;
                this->f0x334_32 = this->f0x334_32 + 1;
                *(uint32_u *)v78 = v7;
            }
            v80 = this->f0xb0f0_32 - 1;
            if (v80 >= 0) {
                v81 = v80;
                do {
                    v82 = *(ptr_u *)(this->f0xb0e8_64 + (v81 << 3));
                    v83 = (struct s_140bac7d0_35 *)v82->f0x90_64;
                    while (v83 != NULL) {
                        if (v83->f0xcc_32 != (uint32_t)v71) goto continue_140bacca3;
                        v83->f0xd0_8 = v83->f0xd0_8 | 1;
                        if ((v83->f0xd0_8 & 2) != 0) {
                            v82->f0x68_32 = v82->f0x68_32 | 1;
                        }
                    continue_140bacca3:
                        v83 = (struct s_140bac7d0_35 *)v83->f0xa8_64;
                    }
                    if (v82->f0x74_32 == (uint32_t)v71) {
                        v82->f0x68_32 = v82->f0x68_32 | 1;
                    }
                    sub_140ba8d20(v82);
                    v81 = v81 - 1;
                } while (v81 > -1);
            }
        continue_b59:
            if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ != 0) goto L_b60;
        }
        *(uint64_u *)local_1d0 = 0;
        v84 = local_1d8;
        if (v84 != 0) {
            sub_140324820(v84) /* likely */;
            local_1d8 = v7;
        }
        local_210 = 0;
        v85 = local_218;
        goto L_b73;
    }
L_b60:
    this->vt->vf84(this, (uint32_t)v19, 1) /* likely */;
    local_58 = v7;
    v86 = v7;
    *(uint32_u *)local_50 = v7;
    *(uint32_u *)&local_50[4] = v7;
    v87 = this->f0xb0f0_32 - 1;
    if (v87 < 0) {
        v88 = v86;
    } else {
        v89 = v87;
        do {
            v90 = *(ptr_u *)(*(uint64_u *)(this->f0xb0e8_64 + (v89 << 3)) + 144);
            if (v90 == NULL) goto continue_b67;
            do {
                if ((v90->f0xd0_8 & 1) != 0) goto continue_b66;
                if ((int32_t)v90->f0xcc_32 < (int32_t)this->f0x1030_32) {
                    v91 = sub_140b9e560(local_d8, 1);
                    v92 = local_58;
                    *(uint32_u *)(((v92 != 0 ? v7 : (uint64_t)local_d8) | v92) + ((int64_t)(int32_t)v91 << 2)) = v90->f0xcc_32;
                }
            continue_b66:
                v90 = (struct s_140bac7d0_37 *)v90->f0xa8_64;
            } while (v90 != NULL);
        continue_b67:
            v89 = v89 - 1;
        } while (v89 > -1);
        v88 = *(uint32_u *)local_50;
    }
    this->f0x368_32 = this->f0x368_32 + v88;
    v93 = this->f0xc0_64 + 396;
    *(uint32_u *)v93 = *(uint32_u *)v93 + v88;
    if (*(int32_u *)local_50 < 1) {
        *(uint64_u *)local_50 = 0;
        v85 = local_58;
    } else {
        v94 = v7;
        do {
            v95 = local_58;
            sub_140bac6d0(this, *(uint32_u *)(((v95 != 0 ? v7 : (uint64_t)local_d8) | v95) + v94));
            v96 = v86 + 1;
            v94 = v94 + 4;
            v86 = v96;
        } while (v86 < *(int32_u *)local_50);
        *(uint64_u *)local_50 = 0;
        v85 = local_58;
    }
L_b73:
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
    }
    return;
}
