/* class_141b91990::vf86 @ 0x140bb3b80
 * name: class_141b91990::vf86 (vtable); C name class_141b91990__vf86
 * 3605 bytes, 142 blocks, 790 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddf90, unwind sub_1419ddfc0
 * calls:
 *   0x140bb3bcf (indirect)
 *   0x140bb3bd9 QueryPerformanceCounter (import)
 *   0x140bb3cc7 sub_140ba8d20
 *   0x140bb3f4c sub_140324c10
 *   0x140bb3f6c memcpy (import)
 *   0x140bb3fbe sub_140324820
 *   0x140bb3fd3 sub_140324820
 *   0x140bb3ffc (indirect)
 *   0x140bb4044 sub_140396550
 *   0x140bb4057 sub_140324820
 *   0x140bb4065 sub_140324820
 *   0x140bb4359 (indirect)
 *   0x140bb43dc sub_140ba58a0
 *   0x140bb441e sub_1406b89e0
 *   0x140bb4474 sub_1406b89e0
 *   0x140bb44be sub_140324c10
 *   0x140bb44df memcpy (import)
 *   0x140bb450b sub_140324c10
 *   0x140bb452c memcpy (import)
 *   0x140bb453b sub_1403c4d50
 *   0x140bb458f sub_140396550
 *   0x140bb45a2 sub_140324820
 *   0x140bb45e6 sub_140395de0
 *   0x140bb4603 sub_140395de0
 *   0x140bb461b (indirect)
 *   0x140bb462b sub_140324820
 *   0x140bb4641 sub_140324820
 *   0x140bb466d sub_140395de0
 *   0x140bb468a sub_140395de0
 *   0x140bb46a0 sub_140bb59e0
 *   0x140bb46b6 sub_140324820
 *   0x140bb46d0 sub_140324820
 *   0x140bb4710 sub_140395de0
 *   0x140bb472d sub_140395de0
 *   0x140bb4745 (indirect)
 *   0x140bb4755 sub_140324820
 *   0x140bb476f sub_140324820
 *   0x140bb479b (indirect)
 *   0x140bb47db (indirect)
 *   0x140bb47ff (indirect)
 *   0x140bb4869 (indirect)
 *   0x140bb488a sub_1403963c0
 *   0x140bb489d sub_140324820
 *   0x140bb48b0 (indirect)
 *   0x140bb48b9 sub_140ba80c0
 *   0x140bb48fd (indirect)
 *   0x140bb4912 (indirect)
 * structure: 74 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d65540 u"Bad connection: IP=%s Name=%s State=%d Ping=%f ReceiveTime=%..."
 *   0x141d655e0 u"%s Connection timed out after %f seconds. State=%d Timeout=%..."
 *   0x141d656a8 u"Engine"
 *   0x141d656b8 u"ConnectionTimeout"
 *   0x141d656e0 u"Engine"
 *   0x141d656f0 u"ConnectionFailed_Title"
 *   0x141d65720 u"Engine"
 *   0x141d65730 u"ConnectionFailed_Title"
 *   0x141d65760 u"Engine"
 *   0x141d65770 u"ConnectionTimeout"
 *   0x141d65798 u"Engine"
 *   0x141d657a8 u"ConnectionTimeout"
 *   0x141d657d0 u"Engine"
 *   0x141d657e0 u"ConnectionFailed_Title"
 *   (3 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbb78 g_1424fbb78 read 8
 * class: class_141b91990 (slot 86, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 86 of 0x141b91990 vtable_141b91990 [code]
 *   slot 86 of 0x141b92158 vtable_141b92158 [code]
 *   slot 86 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 86 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: f32@xmm0 class_141b91990__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0xc0_64, f0xc8_32, f0x180_8, f0x194_32, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_32, f0x210_32, f0x22c_32, f0x318_64, f0x320_32, f0x324_32, f0x328_32, … (44 in all) */

struct s_140bb3b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[148];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[56];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_32) == 304, "");

struct s_140bb3b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64; /* struct s_140bb3b80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_33) == 152, "");

struct s_140bb3b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bb3b80_34 * */
    uint8_t _pad_0xb0[32];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_34) == 209, "");

struct s_140bb3b80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140bb3b80_37 * */
    uint8_t _pad_0x138[4];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[328];
    uint64_t f0x288_64; /* struct s_140bb3b80_36 * */
    uint8_t _pad_0x290[512];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_35) == 1172, "");

struct s_140bb3b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[388];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[7];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[36];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[156];
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_36) == 992, "");

struct s_140bb3b80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_37) == 1364, "");

struct s_140bb3b80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_38) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb3b80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_39) == 152, "");

struct s_1406b89e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb3b80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_40) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb3b80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_41) == 672, "");

struct s_140bb3b80_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3b80_42) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb3b80 class_141b91990__vf86 (3605 bytes)
// likely: the result (heuristic)
float class_141b91990__vf86(struct class_141b91990 *this)
{
    double v1, v2, v3, v33, v39, v41, v103;
    uint32_t v4, v15, v18, v21, v24, v27, v30, v34, v45, v48, v49, v52, v53, v96, v100, v101, v104, v133;
    int32_t v5, v11, v12, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v46, v59, v64, v77,
        v78, v93, v106, v108, v135, v136;
    int64_t v6, v94;
    struct s_140bb3b80_33 *v7;
    struct s_140bb3b80_34 *v8;
    struct s_140bb3b80_35 *v9, *v36, *v57, *v99, *v111, *v125;
    struct s_140bb3b80_36 *v10, *v42, *v58, *v126;
    struct s_140bb3b80_32 *v31, *v102, *v110, *v131;
    uint128_t v32, v40, v69, v73, v83, v90, v92, v97;
    float v35, v38, v66, v68, v72, v84, v86, v98, v134;
    struct s_140bb3b80_37 *v37;
    uint64_t v43, v44, v47, v50, v51, v55, v56, v60, v61, v62, v63, v65, v67, v70, v71, v74, v75, v76,
        v79, v80, v81, v82, v85, v87, v91, v105, v107, v109, v112, v115, v116, v118, v119, v120, v123,
        v124, v127, v129, v130;
    struct s_140bb3b80_38 *v54;
    struct s_140bb3b80_39 *v88;
    void *v89, *v95, *v132;
    struct s_140395780_0 *v113;
    struct s_140395780_0 *v114;
    struct s_140395780_0 *v117;
    struct s_140395780_0 *v121;
    struct s_140395780_0 *v122;
    struct s_140bb3b80_42 *v128;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    this->vt->vf83_DumpTempAllocsToFile(this) /* likely */;
    QueryPerformanceCounter(shadow_0) /* likely */;
    v1 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v2 = v1 - this->f0x338_f64;
    this->f0x340_f64 = v2;
    this->f0x338_f64 = v1;
    v3 = v2 + this->f0x348_f64;
    this->f0x348_f64 = v3;
    v4 = this->f0x358_32 + 1;
    this->f0x358_32 = v4;
    if (v3 > 1.0) {
        this->f0x350_f64 = v3 / as_f64((uint64_t)v_sitof32to64x2((uint64_t)v4));
        this->f0x348_64 = 0;
        this->f0x358_32 = 0;
    }
    if (this->f0x194_32 != 0) {
        this->f0x1f0_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(this->f0xc0_64 + 232));
        v5 = this->f0xb0f0_32 - 1;
        if (v5 >= 0) {
            v6 = v5;
            do {
                v7 = *(ptr_u *)(this->f0xb0e8_64 + (v6 << 3));
                v8 = (struct s_140bb3b80_34 *)v7->f0x90_64;
                if (v8 == NULL) goto continue_140bb3cc3;
                do {
                    v8->f0xd0_8 = v8->f0xd0_8 | 1;
                    v8 = (struct s_140bb3b80_34 *)v8->f0xa8_64;
                } while (v8 != NULL);
            continue_140bb3cc3:
                v7->f0x68_32 = v7->f0x68_32 | 1;
                sub_140ba8d20(v7);
                v6 = v6 - 1;
            } while (v6 > -1);
        }
    }
    v9 = (struct s_140bb3b80_35 *)this->f0x78_64;
    if (v9 != NULL) {
        v10 = (struct s_140bb3b80_36 *)v9->f0x288_64;
        if (v10 != NULL) {
            v11 = this->f0x374_32;
            v12 = v10->f0x374_32;
            v10->f0x358_32 = v10->f0x358_32 + (v11 - (v11 < v12 ? 0 : v12));
            v10->f0x374_32 = v11;
            v13 = this->f0x370_32;
            v14 = v10->f0x378_32;
            if (v13 >= v14) {
                v15 = v14;
            } else {
                v10->f0x378_32 = 0;
                v15 = 0;
            }
            v10->f0x35c_32 = v10->f0x35c_32 + (v13 - v15);
            v10->f0x378_32 = v13;
            v16 = this->f0x368_32;
            v17 = v10->f0x37c_32;
            if (v16 >= v17) {
                v18 = v17;
            } else {
                v10->f0x37c_32 = 0;
                v18 = 0;
            }
            v10->f0x360_32 = v10->f0x360_32 + (v16 - v18);
            v10->f0x37c_32 = v16;
            v19 = this->f0x364_32;
            v20 = v10->f0x380_32;
            if (v19 >= v20) {
                v21 = v20;
            } else {
                v10->f0x380_32 = 0;
                v21 = 0;
            }
            v10->f0x364_32 = v10->f0x364_32 + (v19 - v21);
            v10->f0x380_32 = v19;
            v22 = this->f0x36c_32;
            v23 = v10->f0x384_32;
            if (v22 >= v23) {
                v24 = v23;
            } else {
                v10->f0x384_32 = 0;
                v24 = 0;
            }
            v10->f0x368_32 = v10->f0x368_32 + (v22 - v24);
            v10->f0x384_32 = v22;
            v25 = this->f0x360_32;
            v26 = v10->f0x388_32;
            if (v25 >= v26) {
                v27 = v26;
            } else {
                v10->f0x388_32 = 0;
                v27 = 0;
            }
            v10->f0x36c_32 = v10->f0x36c_32 + (v25 - v27);
            v10->f0x388_32 = v25;
            v28 = this->f0x35c_32;
            v29 = v10->f0x38c_32;
            if (v28 >= v29) {
                v30 = v29;
            } else {
                v10->f0x38c_32 = 0;
                v30 = 0;
            }
            v10->f0x370_32 = v10->f0x370_32 + (v28 - v30);
            v10->f0x38c_32 = v28;
        }
    }
    v31 = (struct s_140bb3b80_32 *)this->f0xc0_64;
    v32 = v_fconvert32to64x2((uint64_t)v31->f0xe8_32);
    v33 = as_f64((uint64_t)v32) - this->f0x318_f64;
    if (v33 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x320_32))) {
        v34 = this->f0x334_32;
        if (v34 != 0) {
            this->f0x328_f32 = this->f0x32c_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)v34));
        }
        v35 = this->f0x328_f32;
        this->f0x324_f32 = v35;
        v36 = (struct s_140bb3b80_35 *)this->f0x78_64;
        if (v36 != NULL) {
            v37 = (struct s_140bb3b80_37 *)v36->f0x130_64;
            if (v37 != NULL) {
                if (v37->f0x550_f32 - v36->f0x13c_f32 > 5.0f) {
                    v38 = v31->f0xe8_f32;
                    v39 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v38))) - this->f0x1f0_f64;
                    v40 = v_fconvert32to64x2((uint64_t)as_u32(v38 - this->f0x210_f32));
                    v41 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0xb1f4_32));
                    if (v39 >= v41 || as_f64((uint64_t)v40) >= v41 || v35 >= this->f0xb1f0_f32) {
                        v42 = (struct s_140bb3b80_36 *)v36->f0x288_64;
                        if (v42 == NULL) {
                            local_a8 = 0;
                            local_a0 = 0;
                            v43 = 0;
                            v44 = (uint64_t)&local_a8;
                            v45 = 2;
                        } else {
                            v46 = v42->f0x290_32;
                            local_b8 = 0;
                            *(uint32_u *)local_b0 = v46;
                            *(uint32_u *)&local_b0[4] = v46;
                            if (v46 < 1) {
                                v43 = 0;
                            } else {
                                v43 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                                local_b8 = v43;
                            }
                            if (v46 != 0) {
                                memcpy(v43, v42->f0x288_64, (int64_t)v46 << 1) /* likely */;
                            }
                            v44 = (uint64_t)&local_b8;
                            v45 = 1;
                        }
                        local_98 = v43;
                        *(uint64_u *)v44 = 0;
                        v47 = v44 + 8;
                        v48 = *(uint32_u *)v47;
                        local_90 = v48;
                        local_8c = *(uint32_u *)(v44 + 12);
                        *(uint64_u *)v47 = 0;
                        if (((uint8_t)v45 & 2) != 0) {
                            v49 = v45 & 0xfffffffd;
                            *(uint32_u *)shadow_0 = v49;
                            v50 = local_a8;
                            if (v50 == 0) {
                                v45 = v49;
                            } else {
                                sub_140324820(v50) /* likely */;
                                v45 = v49;
                            }
                        }
                        if (((uint8_t)v45 & 1) != 0) {
                            v51 = local_b8;
                            if (v51 != 0) {
                                sub_140324820(v51) /* likely */;
                            }
                        }
                        v52 = this->f0x324_32;
                        v53 = this->f0xc8_32;
                        v54 = (struct s_140bb3b80_38 *)this->vt->vf100(this, &local_a8) /* likely */;
                        if (v54->f0x8_32 == 0) {
                            v55 = (uint64_t)&g_141a682c0;
                        } else {
                            v55 = v54->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Bad connection: IP=%s Name=%s State=%d Ping=%f ReceiveTime=%f AckTime=%f", v55, v48 != 0 ? v43 : (uint64_t)&g_141a682c0, v53, (uint64_t)v_fconvert32to64x2((uint64_t)v52), v39, (uint64_t)v40) /* likely */;
                        local_a0 = 0;
                        v56 = local_a8;
                        if (v56 != 0) {
                            sub_140324820(v56) /* likely */;
                        }
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                        }
                    }
                }
            }
        }
        v57 = (struct s_140bb3b80_35 *)this->f0x78_64;
        if (v57 != NULL) {
            v58 = (struct s_140bb3b80_36 *)v57->f0x288_64;
            if (v58 != NULL) {
                v59 = (uint32_t)v58->f0x280_8 << 2;
                v58->f0x394_32 = v58->f0x394_32 + v59;
                v60 = *(uint64_u *)(this->f0x78_64 + 648) + 912;
                *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
                v61 = *(uint64_u *)(this->f0x78_64 + 648) + 944;
                *(uint32_u *)v61 = *(uint32_u *)v61 + (this->f0x368_32 + this->f0x364_32);
                v62 = *(uint64_u *)(this->f0x78_64 + 648) + 948;
                *(uint32_u *)v62 = *(uint32_u *)v62 + (this->f0x374_32 + this->f0x370_32);
                v63 = *(uint64_u *)(this->f0x78_64 + 648) + 920;
                v64 = *(uint32_u *)v63;
                if (v64 == 0 || v59 < v64) {
                    *(uint32_u *)v63 = v59;
                }
                v65 = *(uint64_u *)(this->f0x78_64 + 648) + 924;
                if (v59 > *(int32_u *)v65) {
                    *(uint32_u *)v65 = v59;
                }
                v66 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v32, as_u64(v33), 0, 64)));
                v67 = *(uint64_u *)(this->f0x78_64 + 648) + 952;
                v68 = *(float_u *)v67;
                v69 = v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x364_32)) / v66));
                if ((!f32_unordered(v68, 0.0f) && !f32_lessgreater(v68, 0.0f)) || v68 > as_f32((uint32_t)v69)) {
                    *(uint32_u *)v67 = v69;
                }
                v70 = *(uint64_u *)(this->f0x78_64 + 648) + 956;
                if (as_f32((uint32_t)v69) > *(float_u *)v70) {
                    *(uint32_u *)v70 = v69;
                }
                v71 = *(uint64_u *)(this->f0x78_64 + 648) + 960;
                v72 = *(float_u *)v71;
                v73 = v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x368_32)) / v66));
                if ((!f32_unordered(v72, 0.0f) && !f32_lessgreater(v72, 0.0f)) || v72 > as_f32((uint32_t)v73)) {
                    *(uint32_u *)v71 = v73;
                }
                v74 = *(uint64_u *)(this->f0x78_64 + 648) + 964;
                if (as_f32((uint32_t)v73) > *(float_u *)v74) {
                    *(uint32_u *)v74 = v73;
                }
                v75 = *(uint64_u *)(this->f0x78_64 + 648) + 976;
                *(uint32_u *)v75 = *(uint32_u *)v75 + this->f0x35c_32;
                v76 = *(uint64_u *)(this->f0x78_64 + 648) + 988;
                *(uint32_u *)v76 = *(uint32_u *)v76 + this->f0x360_32;
                v77 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x35c_32)) / v66);
                v78 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x360_32)) / v66);
                v79 = *(uint64_u *)(this->f0x78_64 + 648) + 972;
                *(uint32_u *)v79 = *(uint32_u *)v79 + v77;
                v80 = *(uint64_u *)(this->f0x78_64 + 648) + 968;
                if (*(int32_u *)v80 < v77) {
                    *(uint32_u *)v80 = v77;
                }
                v81 = *(uint64_u *)(this->f0x78_64 + 648) + 984;
                *(uint32_u *)v81 = *(uint32_u *)v81 + v78;
                v82 = *(uint64_u *)(this->f0x78_64 + 648) + 980;
                if (*(int32_u *)v82 < v78) {
                    *(uint32_u *)v82 = v78;
                }
                v83 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(this->f0xc0_64 + 232));
                v84 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v83, as_u64(as_f64((uint64_t)v83) - this->f0x1f0_f64), 0, 64)));
                *(float_u *)(*(uint64_u *)(this->f0x78_64 + 648) + 936) = v84;
                v85 = *(uint64_u *)(this->f0x78_64 + 648) + 940;
                *(float_u *)v85 = v84 + *(float_u *)v85;
                v86 = *(float_u *)(this->f0xc0_64 + 232) - this->f0x210_f32;
                *(float_u *)(*(uint64_u *)(this->f0x78_64 + 648) + 928) = v86;
                v87 = *(uint64_u *)(this->f0x78_64 + 648) + 932;
                *(float_u *)v87 = v86 + *(float_u *)v87;
            }
        }
        v88 = *(ptr_u *)&g_1424fb810;
        if (v88 != NULL) {
            v89 = (void *)v88->f0x90_64;
            if (v89 != NULL) {
                VCALL(v89, 89)(v89, this) /* likely */;
            }
        }
        this->f0x32c_32 = 0;
        v31 = (struct s_140bb3b80_32 *)this->f0xc0_64;
        this->f0x318_64 = v_fconvert32to64x2((uint64_t)v31->f0xe8_32);
        this->f0x330_64 = 0x461c3c00;
        this->f0x364_64 = 0;
        this->f0x36c_64 = 0;
        this->f0x374_32 = 0;
        this->f0x35c_64 = 0;
    }
    v90 = v_fconvert32to64x2((uint64_t)v31->f0xe8_32);
    v91 = v_fconvert64to32x2(insert128(v90, as_u64(as_f64((uint64_t)v90) - this->f0x200_f64), 0, 64));
    this->f0x200_64 = v90;
    v92 = v_fconvert32to64x2((uint64_t)v31->f0xe8_32);
    if (!(as_f64((uint64_t)v92) >= as_f64((uint64_t)sub_140ba58a0(this)))) {
        v93 = this->f0xb0f0_32 - 1;
        if (v93 >= 0) {
            v94 = v93;
            do {
                v95 = *(ptr_u *)(this->f0xb0e8_64 + (v94 << 3));
                VCALL(v95, 84)(v95) /* likely */;
                v94 = v94 - 1;
            } while (v94 > -1);
        }
        if (this->f0x10c8_64 == 0 && (this->f0x50c8_32 != 0 || this->f0x70c8_32 != 0)) {
            this->f0xc8_32 = 1;
        }
    } else {
        if (this->f0xc8_32 != 1) {
            v96 = *(uint32_u *)(this->f0xc0_64 + 236);
            v97 = sub_1406b89e0(*(uint64_u *)&g_1424fb810, this->f0x180_8);
            if (this->f0xc8_32 == 2) {
                v98 = as_f32((uint32_t)sub_1406b89e0(*(uint64_u *)&g_1424fb810, this->f0x180_8));
            } else {
                v99 = (struct s_140bb3b80_35 *)this->f0x78_64;
                if (v99 == NULL) {
                    v98 = as_f32((uint32_t)sub_1406b89e0(*(uint64_u *)&g_1424fb810, this->f0x180_8));
                } else {
                    v100 = v99->f0x490_32;
                    if ((v100 & 0x180) == 0) {
                        v98 = as_f32((uint32_t)sub_1406b89e0(*(uint64_u *)&g_1424fb810, this->f0x180_8));
                    } else if ((v100 >> 8) & 1) {
                        v98 = 2.0f;
                    } else {
                        v98 = *(float_u *)(this->f0xc0_64 + 236);
                    }
                }
            }
            v101 = this->f0xc8_32;
            v102 = (struct s_140bb3b80_32 *)this->f0xc0_64;
            v103 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v102->f0xe8_32)) - this->f0x1f0_f64;
            if (v102 != NULL) {
                if (v102->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v102 + 72, &local_b8);
                    v104 = *(uint32_u *)local_b0;
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 16;
                    *(uint32_u *)&local_b0[4] = 16;
                    v105 = sub_140324c10(0, 32, 8) /* likely */;
                    local_b8 = v105;
                    v106 = *(uint32_u *)local_b0;
                    if (v106 == 0) {
                        v104 = v106;
                    } else {
                        memcpy(v105, u"<uninitialized>", (int64_t)v106 << 1) /* likely */;
                        v104 = *(uint32_u *)local_b0;
                    }
                }
            } else {
                local_b8 = 0;
                *(uint32_u *)local_b0 = 5;
                *(uint32_u *)&local_b0[4] = 5;
                v107 = sub_140324c10(v102, 10, 8) /* likely */;
                local_b8 = v107;
                v108 = *(uint32_u *)local_b0;
                if (v108 == 0) {
                    v104 = v108;
                } else {
                    memcpy(v107, u"None", (int64_t)v108 << 1) /* likely */;
                    v104 = *(uint32_u *)local_b0;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s Connection timed out after %f seconds. State=%d Timeout=%f LoadTimeout=%f ConnectionTimeout=%f", v104 != 0 ? local_b8 : (uint64_t)&g_141a682c0, v103, v101, (double)v98, (double)as_f32((uint32_t)v97), (uint64_t)v_fconvert32to64x2((uint64_t)v96)) /* likely */;
            *(uint64_u *)local_b0 = 0;
            v109 = local_b8;
            if (v109 != 0) {
                sub_140324820(v109) /* likely */;
            }
        }
        v110 = (struct s_140bb3b80_32 *)this->f0xc0_64;
        if (v110->f0x12c_32 == 0) {
            v111 = (struct s_140bb3b80_35 *)this->f0x78_64;
            if (v111 == NULL) {
                if ((uint64_t)this == v110->f0xd0_64) {
                    v112 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
                    v113 = (struct s_140395780_0 *)sub_140395de0(&local_b8, u"ConnectionTimeout", u"Engine", 0);
                    v114 = (struct s_140395780_0 *)sub_140395de0(&local_a8, u"ConnectionFailed_Title", u"Engine", 0);
                    ((fn_t)v112)(*(uint64_u *)&g_1424fb810, 4, v114, v113) /* likely */;
                    local_a0 = 0;
                    v115 = local_a8;
                    if (v115 != 0) {
                        sub_140324820(v115) /* likely */;
                        local_a8 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v116 = local_b8;
                    if (v116 != 0) {
                        sub_140324820(v116) /* likely */;
                    }
                }
            } else {
                v117 = (struct s_140395780_0 *)sub_140395de0(&local_b8, u"ConnectionFailed_Title", u"Engine", 0);
                sub_140bb59e0(v111, 4, sub_140395de0(&local_a8, u"ConnectionTimeout", u"Engine", 0), v117, 0);
                local_a0 = 0;
                v118 = local_a8;
                if (v118 != 0) {
                    sub_140324820(v118) /* likely */;
                    local_a8 = 0;
                }
                *(uint64_u *)local_b0 = 0;
                v119 = local_b8;
                if (v119 != 0) {
                    sub_140324820(v119) /* likely */;
                }
            }
        } else {
            v120 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
            v121 = (struct s_140395780_0 *)sub_140395de0(&local_b8, u"ConnectionTimeout", u"Engine", 0);
            v122 = (struct s_140395780_0 *)sub_140395de0(&local_a8, u"ConnectionFailed_Title", u"Engine", 0);
            ((fn_t)v120)(*(uint64_u *)&g_1424fb810, 5, v122, v121) /* likely */;
            local_a0 = 0;
            v123 = local_a8;
            if (v123 != 0) {
                sub_140324820(v123) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_b0 = 0;
            v124 = local_b8;
            if (v124 != 0) {
                sub_140324820(v124) /* likely */;
            }
        }
        v125 = (struct s_140bb3b80_35 *)this->f0x78_64;
        if (v125 != NULL) {
            *(ptr_u *)shadow_0 = v125;
            VCALL(v125, 69)(v125, *(uint64_u *)&g_1424fbb78, (void *)v125 + 1880, shadow_0, 0) /* likely */;
            v126 = *(ptr_u *)(this->f0x78_64 + 648);
            if (v126 != NULL) {
                v126->f0x2b8_32 = v126->f0x2b8_32 | 0x200;
                v127 = *(uint64_u *)(this->f0x78_64 + 648) + 248;
                *(uint32_u *)v127 = *(uint32_u *)v127 | 0x200000;
            }
        }
        this->vt->vf93(this, u"Connection timed out") /* likely */;
    }
    if (this->f0xb174_32 != 0) {
        if (v1 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0xb178_32)) >= 30.0) {
            v128 = (struct s_140bb3b80_42 *)this->vt->vf79(this, &local_a8, 1) /* likely */;
            if (v128->f0x8_32 == 0) {
                v129 = (uint64_t)&g_141a682c0;
            } else {
                v129 = v128->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning, paused login timed out after 30 seconds ('%s')", v129) /* likely */;
            local_a0 = 0;
            v130 = local_a8;
            if (v130 != 0) {
                sub_140324820(v130) /* likely */;
            }
            this->vt->vf93(this, u"Login paused timeout") /* likely */;
        }
    }
    sub_140ba80c0(this);
    if (this->f0x22c_32 != 0) {
        this->vt->vf85(this, 0, 0) /* likely */;
    } else {
        v131 = (struct s_140bb3b80_32 *)this->f0xc0_64;
        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v131->f0xe8_32)) - this->f0x1f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v131->f0xf0_32))) {
            this->vt->vf85(this, 0, 0) /* likely */;
        }
    }
    v132 = (void *)this->f0xb158_64;
    if (v132 != NULL) {
        VCALL(v132, 81)(v132) /* likely */;
    }
    v133 = this->f0x80_32;
    v134 = as_f32((uint32_t)v_sitof32x4((uint128_t)v133)) * as_f32((uint32_t)v91);
    v135 = this->f0x208_32 - f32_to_i32_trunc(v134);
    v136 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)-v133)) * 0.25f);
    this->f0x208_32 = v135 >= v136 ? v135 : v136;
    return v134;
}
