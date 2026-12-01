/* sub_1409704b0 @ 0x1409704b0
 * 3983 bytes, 146 blocks, 888 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409705a6 sub_1403963c0
 *   0x1409705b4 sub_140969ad0
 *   0x1409705df sub_1403c4d50
 *   0x14097060b sub_1403963c0
 *   0x140970620 sub_140324820
 *   0x14097067b sub_1403963c0
 *   0x1409706d5 sub_1403963c0
 *   0x140970736 sub_1403963c0
 *   0x140970797 sub_1403963c0
 *   0x140970829 sub_14096daa0
 *   0x140970839 sub_1409b51e0
 *   0x140970930 (indirect)
 *   0x140970949 sub_140972bb0
 *   0x140970973 sub_14037ba50
 *   0x14097098a sub_1402e5da0
 *   0x140970a58 malloc (import)
 *   0x140970a90 free (import)
 *   0x140970c20 sub_1403963c0
 *   0x140970c2f free (import)
 *   0x140970e6d (indirect)
 *   0x140970e78 sub_1409863c0
 *   0x140970e96 sub_1403963c0
 *   0x140970ea5 free (import)
 *   0x140970ecd sub_14096d9f0
 *   0x140970ee0 sub_14096d9f0
 *   0x140970f1e (indirect)
 *   0x140970f67 sub_14096daa0
 *   0x140970f89 (indirect)
 *   0x140970f99 (indirect)
 *   0x140970fa7 powf (import)
 *   0x140970feb (indirect)
 *   0x14097103b (indirect)
 *   0x14097104b (indirect)
 *   0x140971099 (indirect)
 *   0x1409710d6 (indirect)
 *   0x14097115b (indirect)
 *   0x14097116c (indirect)
 *   0x140971175 (indirect)
 *   0x14097118a sub_1402c5860
 *   0x1409711da sqrt (import)
 *   0x1409711f7 (indirect)
 *   0x140971205 (indirect)
 *   0x14097123d (indirect)
 *   0x140971255 (indirect)
 *   0x14097127a sub_14091e510
 *   0x140971286 sub_140921da0
 *   0x1409712bb sub_1409934d0
 *   0x1409712d5 sub_1404161a0
 *   0x1409712f7 sub_140762ca0
 *   0x140971318 (indirect)
 *   0x140971345 sub_1404161a0
 *   0x140971374 sub_1402d7bd0
 *   0x14097139a sub_140324c10
 *   0x1409713eb sub_1403963c0
 *   0x1409713fa free (import)
 * structure: 74 ifs, 0 switches, 6 loops, 9 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cf0090 u"URB_BodyInstance::InitBody : Scale3D is (nearly) zero: %s"
 *   0x141cf0110 u"InitBody: Bad transform - %s %s"
 *   0x141cf0150 u"%f %f %f %f"
 *   0x141cf0168 u"%f %f %f %f"
 *   0x141cf0180 u"%f %f %f %f"
 *   0x141cf0198 u"%f %f %f %f"
 *   0x141cf01b0 u"URB_BodyInstance::InitBody : Could not create new Shape: %s"
 *   0x141cf0230 u"URB_BodyInstance::InitBody - Error, rigid body description i..."
 *   0x141cf02c0 u"URB_BodyInstance::InitBody : Could not create NxActor: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffb00 g_1424ffb00 read|write 8
 * interface:
 *   signature: void sub_1409704b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404161a0_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409704b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_2) == 60, "");

struct s_1409704b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[11];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[19];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_1) == 252, "");

struct s_1409704b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_3) == 12, "");

struct s_1409704b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_236 * */
    uint8_t _pad_0x68[4];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_1409704b0_41 * */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[36];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_0) == 224, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x80_8, f0x90_64, f0x189_8, f0x18a_8, f0x190_32, f0x1c8_32 */

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409704b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_32) == 12, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409704b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_33) == 16, "");

struct s_1409704b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_34) == 64, "");

struct s_1409704b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_35) == 64, "");

struct s_1409704b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_36) == 68, "");

struct s_1409704b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[19];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_37) == 140, "");

struct s_1409704b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[168];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_38) == 436, "");

struct s_1409704b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_39) == 188, "");

struct s_1409704b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_40) == 16, "");

struct s_1409704b0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409704b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_41) == 16, "");

struct s_1409704b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_42) == 152, "");

struct s_1409704b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[108];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_43) == 220, "");

struct s_1409704b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[48];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_44) == 265, "");

struct s_1402c5860_0; /* likely: accessed elsewhere (types.h) */

struct s_1409704b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_45) == 436, "");

struct s_1409704b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409704b0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_46) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409704b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409704b0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409704b0_47) == 136, "");

// 0x1409704b0 sub_1409704b0 (3983 bytes)
// likely: that there is no result (heuristic)
void sub_1409704b0(struct s_1409704b0_0 *a1, struct s_1409704b0_1 *a2, struct s_1409704b0_2 *a3, struct s_1409704b0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct class_141b842f8 *v1, *v5, *v91;
    struct s_1409b51e0_0 *v2;
    struct s_1409b51e0_1 *v3;
    uint32_t v4, v22, v29, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v53, v54, v57, v62,
        v66, v72, v73;
    uint8_t v6, v58, v64, v94;
    uint64_t v7, v18, v19, v20, v21, v23, v26, v28, v31, v63, v67, v70, v76, v96, v100, v111, v113, v117,
        v119, v124, v126, v128, v129, v135, v136;
    int32_t v8, v14, v92, v97, v118, v120, v121, v122, v123, v125;
    struct s_1409704b0_33 *v9;
    float v10, v11, v12, v59, v60, v61, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v104, v105,
        v106, v107, v108, v112;
    void *v13, *v27, *v32, *v33, *v34, *v35, *v68, *v93, *v95, *v99, *v115, *v127;
    int64_t v15;
    uint128_t v16, v17, v47, v48, v49, v50, v51, v52, v77, v78, v81, v101, v102, v109, v110, v130, v131,
        v132, v133;
    struct s_1409704b0_34 *v24;
    struct s_1409704b0_35 *v25;
    struct s_1409704b0_37 *v46;
    struct s_1409704b0_38 *v55;
    bool v56;
    struct s_1409704b0_39 *v65;
    struct s_1409704b0_40 *v69;
    struct s_1409704b0_41 *v71, *v74;
    struct s_1409704b0_42 *v75;
    struct s_1409704b0_43 *v79;
    struct s_1409704b0_44 *v98;
    struct s_1409704b0_45 *v103;
    struct s_1409704b0_46 *v114;
    struct s_1409704b0_47 *v116;
    struct s_1409704b0_32 *v134;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[8];
    uint32_t local_230;
    uint64_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint64_t local_144;
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct class_141b842f8 *)a6;
    a1->f0x60_64 = (uint64_t)v1;
    local_228 = v1->f0x90_64;
    if (a1->f0x88_64 != 0) {
        return;
    }
    v2 = (struct s_1409b51e0_0 *)a7;
    if (v2 == NULL) {
        return;
    }
    local_e8 = 0;
    local_e0 = 0;
    if (0.0001f > as_f32(a4->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a4->f0x4_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a4->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_BodyInstance::InitBody : Scale3D is (nearly) zero: %s", &g_141a682c0) /* likely */;
            return;
        }
    }
    if ((uint32_t)sub_140969ad0(a3) == 0) {
        *(uint128_u *)local_1f8 = 0;
        *(uint128_u *)local_1e8 = 0;
        *(uint128_u *)local_1d8 = 0;
        *(uint128_u *)local_1b8 = 0;
        *(uint128_u *)local_1a8 = 0;
        *(uint128_u *)local_198 = 0;
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = 0;
        local_218 = 0x3f800000;
        local_208 = 0x3f800000;
        *(uint64_u *)local_1f8 = 0x3f800000;
        *(uint64_u *)&local_1f8[8] = 0;
        local_1c8 = 0;
        *(uint64_u *)local_1d8 = 0;
        *(uint16_u *)&local_1d8[8] = 0;
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)local_198 = 0;
        *(uint32_u *)&a6 = 1;
        *(uint32_u *)&local_1b8[8] = 1;
        *(ptr_u *)local_1a8 = &local_1a8[8];
        v3 = (struct s_1409b51e0_1 *)sub_14096daa0(a1);
        *(ptr_u *)local_258 = v3;
        v4 = (uint32_t)sub_1409b51e0(v2, v3);
        *(uint32_u *)shadow_0 = v4;
        v5 = (struct class_141b842f8 *)a1->f0x60_64;
        v6 = v5->f0x189_8;
        *(uint128_u *)local_188 = 0;
        *(uint32_u *)local_188 = (uint32_t)1 << (v6 & 0x1f);
        if ((uint64_t)v5 != 0xfffffffffffffe38) {
            *(uint32_u *)&local_188[8] = v5->f0x1c8_32;
        }
        if ((v1->f0x190_32 & 0x800) != 0) {
            v7 = v4;
        } else {
            v8 = a2->f0xf8_32;
            if (v8 < 1) {
                v9 = NULL;
            } else {
                v10 = a4->f0x8_f32;
                v11 = a4->f0x4_f32;
                v12 = a4->f0x0_f32;
                v13 = (void *)a2->f0xf0_64;
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (uint128_t)as_u32(*(float_u *)(v13 + 8) - v10);
                    v17 = (uint128_t)as_u32(*(float_u *)(v13 + 4) - v11);
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v13 - v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b21;
                    if (!(0.0001f > as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b21;
                    if (0.0001f > as_f32((uint32_t)(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v18 = *(uint64_u *)(a2->f0xe0_64 + ((int64_t)v14 << 3));
                        v9 = (struct s_1409704b0_33 *)(v18 + 120);
                        if (v18 == -120) goto L_b24;
                        v7 = v4;
                        goto L_b26;
                    }
                continue_b21:
                    v15 = v15 + 1;
                    v13 = v13 + 12;
                    v14 = v14 + 1;
                } while (v15 < v8);
                v9 = NULL;
            }
        L_b24:
            v19 = sub_140972bb0((void *)a2 + 112, a4, v1->vt->vf110(v1, a4, (void *)a2 + 196, v4) /* likely */, 0, &g_141a682c0);
            v9 = (struct s_1409704b0_33 *)(v19 == 0 ? (uint64_t)v9 : v19 + 120);
            if (v9 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_BodyInstance::InitBody : Could not create new Shape: %s", &g_141a682c0) /* likely */;
                v20 = *(uint64_u *)&local_1a8[8];
                if (v20 != 0) {
                    free(v20) /* likely */;
                }
                return;
            }
            sub_14037ba50((void *)a2 + 240, a4);
            *(uint64_u *)local_238 = v19;
            sub_1402e5da0((void *)a2 + 224, local_238);
            v7 = *(uint32_u *)shadow_0;
        L_b26:
            *(uint32_u *)local_238 = 0;
            v21 = v9->f0x0_64;
            if ((uint32_t)((v9->f0x8_64 - v21) >> 3) != 0) {
                v22 = 0;
                do {
                    v23 = (uint64_t)v22 << 3;
                    v24 = *(ptr_u *)(v21 + v23);
                    if ((v1->f0x190_32 & 0x2000) == 0) {
                        v24->f0x3c_32 = v24->f0x3c_32 & 0xfffffeff;
                    } else {
                        v24->f0x3c_32 = v24->f0x3c_32 | 0x100;
                    }
                    v25 = *(ptr_u *)(v9->f0x0_64 + v23);
                    if ((v1->f0x190_32 & 0x4000) == 0) {
                        v25->f0x3c_32 = v25->f0x3c_32 & 0xfffff7ff;
                    } else {
                        v25->f0x3c_32 = v25->f0x3c_32 | 0x800;
                    }
                    *(uint64_u *)local_248 = *(uint64_u *)(v9->f0x0_64 + v23);
                    v26 = *(uint64_u *)&local_198[8];
                    v27 = *(ptr_u *)local_198;
                    if (v26 > (uint64_t)v27) goto continue_b45;
                    v28 = *(uint64_u *)&local_1a8[8];
                    if (v28 != 0) {
                        v29 = (int64_t)(v26 - v28) >> 3;
                    } else {
                        v29 = 0;
                    }
                    v30 = ((int64_t)((uint64_t)v27 - v28) >> 3 << 1) + 2;
                    if (v29 >= v30) goto continue_b45;
                    v31 = (uint64_t)v30 << 3;
                    v32 = (void *)malloc(v31, v27, v28, v7) /* likely */;
                    v33 = *(ptr_u *)local_198;
                    v34 = *(ptr_u *)&local_1a8[8];
                    if (v34 == v33) {
                        v35 = v32;
                    } else {
                        v35 = v32;
                        do {
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v35 = v35 + 8;
                            v34 = v34 + 8;
                        } while (v34 != v33);
                        v34 = *(ptr_u *)&local_1a8[8];
                    }
                    if (v34 != NULL) {
                        free(v34, v34, v35, v33) /* likely */;
                        v34 = *(ptr_u *)&local_1a8[8];
                    }
                    *(ptr_u *)&local_198[8] = v32 + v31;
                    v27 = v32 + ((uint64_t)(uint32_t)((*(uint64_u *)local_198 - (uint64_t)v34) >> 3) << 3);
                    *(ptr_u *)local_198 = v27;
                    *(ptr_u *)&local_1a8[8] = v32;
                    v7 = *(uint32_u *)shadow_0;
                continue_b45:
                    *(uint64_u *)v27 = *(uint64_u *)local_248;
                    *(uint64_u *)local_198 = *(uint64_u *)local_198 + 8;
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_1a8[8] + v23) + 66) = v7;
                    *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&local_1a8[8] + v23) + 112) = *(uint128_u *)local_188;
                    v36 = *(uint32_u *)local_238 + 1;
                    *(uint32_u *)local_238 = v36;
                    v21 = v9->f0x0_64;
                    v22 = v36;
                } while (v22 < (uint32_t)((v9->f0x8_64 - v21) >> 3));
                a2 = (struct s_1409704b0_1 *)shadow_1;
            }
            a3 = (struct s_1409704b0_2 *)shadow_2;
        }
        v37 = a3->f0x0_32;
        v38 = a3->f0x10_32;
        v39 = a3->f0x20_32;
        v40 = a3->f0x4_32;
        v41 = a3->f0x14_32;
        v42 = a3->f0x24_32;
        v43 = a3->f0x8_32;
        v44 = a3->f0x18_32;
        v45 = a3->f0x28_32;
        v46 = *(ptr_u *)local_258;
        *(uint32_u *)&local_1e8[8] = v46->f0x80_32;
        v47 = insert128((uint128_t)(((uint64_t)v37 << 32) | 0), v38, 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), v39, 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 3, 1, 6, 4), v40, 0, 32);
        local_218 = v_shuffle32x4(v49, v49, 1, 2, 7, 4);
        v50 = insert128((uint128_t)(((uint64_t)v41 << 32) | 0), v42, 0, 32);
        v51 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), v43, 0, 32);
        v52 = insert128(v_shuffle32x4(v51, v51, 3, 1, 6, 4), v44, 0, 32);
        local_208 = v_shuffle32x4(v52, v52, 1, 2, 7, 4);
        *(uint32_u *)local_1f8 = v45;
        *(float_u *)&local_1f8[4] = a3->f0x30_f32 * 0.02f;
        *(float_u *)&local_1f8[8] = a3->f0x34_f32 * 0.02f;
        *(float_u *)&local_1f8[12] = a3->f0x38_f32 * 0.02f;
        if ((a2->f0xcc_8 & 2) != 0 || (v1->f0x190_32 & 0x100) == 0) {
            *(uint32_u *)&local_1e8[12] = 1;
            v53 = 1;
        } else {
            v53 = *(uint32_u *)&local_1e8[12];
        }
        if ((v46->f0x6c_8 & 1) != 0) {
            v54 = v53 | 0x20;
            *(uint32_u *)&local_1e8[12] = v54;
            v53 = v54;
        }
        if ((a1->f0xb0_32 & 0x300) != 256) {
            *(uint32_u *)&local_1e8[12] = v53 | 2;
        }
        v55 = (struct s_1409704b0_38 *)local_228;
        v56 = v55 == NULL;
        if (v56 || ((v55->f0xf8_8 & 1) == 0 && (v55->f0xfc_32 & 0x40000) != 0)) {
            *(uint32_u *)&a6 = 0;
            v57 = 0;
        } else {
            v57 = 1;
        }
        local_178 = 0x3f800000;
        local_168 = 0x3f800000;
        local_158 = 0x3f800000;
        local_150 = 0;
        local_144 = 0;
        local_148 = 0;
        *(uint64_u *)local_134 = 0;
        *(uint64_u *)local_13c = 0;
        local_128 = 0;
        local_12c = 0;
        *(uint64_u *)local_120 = 0x3ecccccc;
        local_118 = 0x3d4ccccd;
        local_114 = 0xbf800000;
        local_108 = 0xbf800000;
        local_104 = 0xbf800000;
        local_110 = 0;
        local_100 = 4;
        local_10c = 2304;
        local_fc = 0xbf800000;
        local_f8 = 0;
        local_f4 = 0x7f7fffff;
        if (v57 == 0) {
            local_118 = v46->f0x84_32;
            *(uint32_u *)&local_120[4] = v46->f0x88_32;
            v58 = a2->f0xc0_8;
            if (v58 == 0) {
                local_fc = 0x3f000000;
            } else {
                local_fc = 0x3c23d70a;
                if (v58 != 1) {
                    local_fc = 0x3f000000;
                }
            }
            local_f8 = 0x3e4ccccd;
            local_100 = 8;
            if (v56) {
                v59 = 0.0f;
                v60 = 0.0f;
                v61 = 0.0f;
            } else {
                a1->f0x78_64 = v55->f0x1a8_64;
                v62 = v55->f0x1b0_32;
                a1->f0x80_32 = v62;
                v63 = a1->f0x78_64;
                a1->f0x6c_64 = v63;
                a1->f0x74_32 = v62;
                v61 = as_f32(a1->f0x80_32);
                *(uint64_u *)local_258 = v63;
                v59 = *(float_u *)local_258;
                v60 = as_f32((uint32_t)(v63 >> 32));
            }
            if ((a2->f0xcc_8 & 1) != 0 || a5 != 0) {
                local_10c = 2432;
            }
            *(float_u *)&local_13c[4] = v59 * 0.02f;
            *(float_u *)local_134 = v60 * 0.02f;
            *(float_u *)&local_134[4] = v61 * 0.02f;
            v64 = v1->f0x18a_8;
            *(uint16_u *)&local_1d8[2] = v64 < 31 ? (uint32_t)v64 : 31;
            *(ptr_u *)local_1e8 = &local_178;
        }
        if (!v56) {
            VCALL(v55, 150)(v55, &local_218, v1, local_188, (uint16_t)v7) /* likely */;
        }
        if ((uint32_t)sub_1409863c0(&local_218) == 0) {
            a1->f0x88_64 = 0;
            v65 = (struct s_1409704b0_39 *)a7;
            v66 = v65->f0x94_32;
            v67 = sub_14096d9f0(v66);
            if (v67 == 0) {
                v68 = NULL;
            } else {
                v68 = *(ptr_u *)v67;
            }
            v69 = (struct s_1409704b0_40 *)sub_14096d9f0(v66);
            if (v69 == NULL) {
                v70 = 0;
            } else {
                v70 = v69->f0x8_64;
            }
            if ((v1->f0x190_32 & 0x40000) != 0 && (uint32_t)a6 == 0) {
                *(uint64_u *)local_1b8 = v70 != 0 ? v70 : *(uint64_u *)local_1b8;
            }
            v71 = (struct s_1409704b0_41 *)VCALL(v68, 7)(v68, &local_218) /* likely */;
            if (v71 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_BodyInstance::InitBody : Could not create NxActor: %s", &g_141a682c0) /* likely */;
            } else {
                a1->f0x88_64 = (uint64_t)v71;
                v71->f0x8_64 = (uint64_t)a1;
                a1->f0x84_32 = v65->f0x94_32;
                v72 = a6;
                if (v72 != 0) {
                    v73 = v72;
                } else {
                    v74 = (struct s_1409704b0_41 *)a1->f0x88_64;
                    if (v74 != NULL) {
                        v75 = (struct s_1409704b0_42 *)sub_14096daa0(a1);
                        v76 = *(uint64_u *)(v74->f0x0_64 + 408);
                        ((fn_t)v76)(v74, v76, 0.0) /* likely */;
                        v77 = VCALL(v74, 46)(v74) /* likely */;
                        v78 = powf(__noarg, 0.75f) /* likely */;
                        v79 = (struct s_1409704b0_43 *)shadow_1;
                        v80 = v79->f0xd8_f32 * a1->f0xdc_f32;
                        if (0.01f > v80) {
                            v81 = 0x3c23d70a;
                        } else {
                            v81 = (uint128_t)as_u32(f32_min_x86(v80, 100.0f));
                        }
                        v82 = as_f32((uint32_t)v81) * as_f32((uint32_t)v78);
                        v83 = v82 / as_f32((uint32_t)v77);
                        VCALL(v74, 48)(v74, local_258) /* likely */;
                        v84 = v75->f0x94_f32;
                        *(float_u *)local_248 = v83 * *(float_u *)local_258 * v84;
                        v85 = v83 * *(float_u *)&local_258[4] * v84;
                        *(float_u *)&local_248[4] = v85;
                        *(float_u *)&local_248[8] = v83 * *(float_u *)&local_258[8] * v84;
                        VCALL(v74, 47)(v74, local_248, insert128(v81, as_u32(v85), 0, 32), v84) /* likely */;
                        VCALL(v74, 45)(v74, insert128(v81, as_u32(v82), 0, 32)) /* likely */;
                        v86 = v79->f0x60_f32;
                        if (!f32_unordered(v86, 0.0f) && !f32_lessgreater(v86, 0.0f)) {
                            v87 = v79->f0x64_f32;
                            if (!f32_unordered(v87, 0.0f) && !f32_lessgreater(v87, 0.0f)) {
                                v88 = v79->f0x68_f32;
                                if (!f32_unordered(v88, 0.0f) && !f32_lessgreater(v88, 0.0f)) goto L_b98;
                            }
                        }
                        v89 = v79->f0x68_f32 * 0.02f;
                        v90 = v79->f0x64_f32 * 0.02f;
                        VCALL(v74, 40)(v74, local_248) /* likely */;
                        *(float_u *)local_238 = v86 * 0.02f + *(float_u *)local_248;
                        *(float_u *)&local_238[4] = v90 + *(float_u *)&local_248[4];
                        local_230 = as_u32(v89 + *(float_u *)&local_248[8]);
                        VCALL(v74, 31)(v74, local_238) /* likely */;
                    L_b98:
                        v91 = (struct class_141b842f8 *)a1->f0x60_64;
                        if (v91 != NULL) {
                            v92 = a1->f0x98_32;
                            if (v92 >= 1) {
                                v93 = (void *)a1->f0x90_64;
                                v94 = v91->f0x80_8;
                                v95 = v93;
                                v96 = 0;
                                while (*(uint32_u *)v95 != v94) {
                                    v97 = (uint32_t)v96 + 1;
                                    if (v97 >= v92) goto L_b107;
                                    v95 = v95 + 16;
                                    v96 = (uint32_t)v97;
                                }
                                v98 = *(ptr_u *)(v93 + (v96 << 4) + 8);
                                *(ptr_u *)shadow_0 = v98;
                                if (v98 != NULL && (v98->f0x108_8 & 2) != 0) {
                                    *(uint128_u *)local_248 = 0;
                                    v99 = (void *)v98->f0xd0_64;
                                    v100 = *(uint64_u *)(*(uint64_u *)v99 + 64);
                                    v101 = VCALL(v74, 46)(v74, (uint32_t)v92, v94, v93) /* likely */;
                                    ((fn_t)v100)(v99, v101, local_248) /* likely */;
                                    v102 = VCALL(v74, 46)(v74) /* likely */;
                                    sub_1402c5860(*(uint64_u *)shadow_0, v102, local_248);
                                }
                            }
                        }
                    }
                L_b107:
                    v103 = (struct s_1409704b0_45 *)local_228;
                    if (v103 == NULL) {
                        VCALL(v71, 88)(v71) /* likely */;
                        v73 = a6;
                        v65 = (struct s_1409704b0_39 *)a7;
                    } else {
                        v104 = v103->f0x1b0_f32;
                        v105 = v103->f0x1a8_f32;
                        v106 = v103->f0x1ac_f32;
                        v107 = v104 * v104;
                        v108 = v106 * v106 + v105 * v105 + v107;
                        v109 = v_fconvert32to64x2((uint64_t)as_u32(v108));
                        if (0.0 > as_f64((uint64_t)v109)) {
                            v110 = sqrt(v109, v108, v107) /* likely */;
                        } else {
                            v110 = v_fsqrt64x2(v109);
                        }
                        if (!((float)as_f64((uint64_t)v110) > 0.0001f)) {
                            VCALL(v71, 88)(v71) /* likely */;
                        } else {
                            VCALL(v71, 87)(v71, 0.39999998f) /* likely */;
                        }
                        v73 = a6;
                        v65 = (struct s_1409704b0_39 *)a7;
                    }
                }
                if ((v1->f0x190_32 & 0x1000) != 0) {
                    if (v73 != 0) {
                        v111 = 2;
                        VCALL(v71, 21)(v71, v111) /* likely */;
                    } else {
                        v112 = a1->f0xd8_f32;
                        if (!(v112 >= 0.0f)) {
                            v113 = 2;
                        } else {
                            VCALL(v71, 96)(v71, v112) /* likely */;
                            v113 = 4;
                        }
                        VCALL(v71, 21)(v71, v113) /* likely */;
                    }
                }
                v114 = (struct s_1409704b0_46 *)v1->f0x90_64;
                if (v114 != NULL) {
                    v115 = *(ptr_u *)&g_1424ffb00;
                    if (v115 == NULL) {
                        *(uint64_u *)&g_1424ffb00 = sub_14091e510(u"Engine");
                        sub_140921da0();
                        v115 = *(ptr_u *)&g_1424ffb00;
                        if (v115 == NULL) goto L_b132;
                    }
                    v116 = (struct s_1409704b0_47 *)v114->f0x50_64;
                    if (v116 == NULL) goto L_b127;
                    while (v116 != v115) {
                        v116 = (struct s_1409704b0_47 *)v116->f0x80_64;
                        if (v116 == NULL) goto L_b127;
                    }
                L_b132:
                    if ((int32_t)v65->f0xb8_32 < 1) goto L_b130;
                    v117 = 0;
                    v118 = 0;
                    do {
                        v119 = *(uint64_u *)(v117 + v65->f0xb0_64);
                        if (v119 == 0) goto continue_b140;
                        *(uint64_u *)&local_258[8] = sub_1404161a0(v119, a1);
                        *(uint32_u *)local_258 = v118;
                        v120 = a1->f0x98_32;
                        v121 = v120 + 1;
                        a1->f0x98_32 = v121;
                        v122 = a1->f0x9c_32;
                        if (v121 > v122) {
                            v123 = (uint32_t)sub_1402d7bd0((uint32_t)v121, (uint32_t)v122, 16);
                            a1->f0x9c_32 = v123;
                            v124 = a1->f0x90_64;
                            if (v124 != 0 || v123 >= 1) {
                                a1->f0x90_64 = sub_140324c10(v124, (uint32_t)(v123 << 4), 8) /* likely */;
                            }
                        }
                        *(uint128_u *)(((int64_t)v120 << 4) + a1->f0x90_64) = *(uint128_u *)local_258;
                    continue_b140:
                        v125 = v118 + 1;
                        v117 = v117 + 8;
                        v118 = v125;
                    } while (v118 < (int32_t)v65->f0xb8_32);
                    goto L_b130;
                }
            L_b127:
                v126 = sub_1409934d0(v1, v65);
                if (v126 != 0 && v1->f0x189_8 != 6) {
                    *(uint64_u *)&local_258[8] = sub_1404161a0(v126, a1);
                    *(uint32_u *)local_258 = v1->f0x80_8;
                    sub_140762ca0((void *)a1 + 144, local_258);
                }
            L_b130:
                v127 = (void *)local_228;
                if (v127 != NULL) {
                    VCALL(v127, 151)(v127, v71, &local_218, v1) /* likely */;
                }
            }
            v128 = *(uint64_u *)&local_1a8[8];
            if (v128 != 0) {
                free(v128) /* likely */;
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_BodyInstance::InitBody - Error, rigid body description invalid, %s", &g_141a682c0) /* likely */;
            v129 = *(uint64_u *)&local_1a8[8];
            if (v129 != 0) {
                free(v129) /* likely */;
            }
        }
    } else {
        v130 = *(uint128_u *)a3;
        v131 = *(uint128_u *)&a3->f0x10_32;
        v132 = *(uint128_u *)&a3->f0x20_32;
        v133 = *(uint128_u *)&a3->f0x30_32;
        v134 = (struct s_1409704b0_32 *)sub_1403c4d50((void *)a2 + 196, local_258);
        if (v134->f0x8_32 == 0) {
            v135 = (uint64_t)&g_141a682c0;
        } else {
            v135 = v134->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitBody: Bad transform - %s %s", &g_141a682c0, v135) /* likely */;
        *(uint64_u *)&local_258[8] = 0;
        v136 = *(uint64_u *)local_258;
        if (v136 != 0) {
            sub_140324820(v136) /* likely */;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%f %f %f %f", (double)as_f32((uint32_t)v130), (double)as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 5, 5)), (double)as_f32((uint32_t)v_shuffle32x4(v130, v130, 2, 2, 6, 6)), (double)as_f32((uint32_t)v_shuffle32x4(v130, v130, 3, 3, 7, 7))) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%f %f %f %f", (double)as_f32((uint32_t)v131), (double)as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 5, 5)), (double)as_f32((uint32_t)v_shuffle32x4(v131, v131, 2, 2, 6, 6)), (double)as_f32((uint32_t)v_shuffle32x4(v131, v131, 3, 3, 7, 7))) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%f %f %f %f", (double)as_f32((uint32_t)v132), (double)as_f32((uint32_t)v_shuffle32x4(v132, v132, 1, 1, 5, 5)), (double)as_f32((uint32_t)v_shuffle32x4(v132, v132, 2, 2, 6, 6)), (double)as_f32((uint32_t)v_shuffle32x4(v132, v132, 3, 3, 7, 7))) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%f %f %f %f", (double)as_f32((uint32_t)v133), (double)as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 5, 5)), (double)as_f32((uint32_t)v_shuffle32x4(v133, v133, 2, 2, 6, 6)), (double)as_f32((uint32_t)v_shuffle32x4(v133, v133, 3, 3, 7, 7))) /* likely */;
    }
    return;
}
