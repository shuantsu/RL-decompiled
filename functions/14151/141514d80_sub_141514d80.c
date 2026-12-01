/* sub_141514d80 @ 0x141514d80
 * 2442 bytes, 87 blocks, 576 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514dfe sub_141533150
 *   0x141514e0e sub_1414e5060
 *   0x141514e5d sub_1413c4ca0
 *   0x141514e7b (indirect)
 *   0x141514e8b sub_1413c5580
 *   0x141514eae sub_141533860
 *   0x141514eb7 sub_1413c5280
 *   0x141514ecd sub_1413cc0b0
 *   0x141514ee8 sub_14150d6a0
 *   0x141514ef8 sub_1413c5580
 *   0x141514f18 sub_1413979f0
 *   0x141514f2a sub_1413c5580
 *   0x141514f78 sub_1413c4ca0
 *   0x141514f98 (indirect)
 *   0x141514fa9 sub_1413c5580
 *   0x141514fbf sub_141533150
 *   0x141514fd8 (indirect)
 *   0x141514ff4 (indirect)
 *   0x141515005 sub_14135f680
 *   0x141515011 (indirect)
 *   0x141515027 (indirect)
 *   0x14151503c (indirect)
 *   0x141515051 sub_14135f700
 *   0x141515075 sub_141466550
 *   0x141515082 sub_14137b5a0
 *   0x1415150c3 sub_1413c4ca0
 *   0x1415150e8 (indirect)
 *   0x1415150f9 sub_1413c5580
 *   0x141515113 sub_141532de0
 *   0x141515150 sub_1413c4ca0
 *   0x141515170 (indirect)
 *   0x141515181 sub_1413c5580
 *   0x141515193 sub_141532de0
 *   0x1415151d0 sub_1413c4ca0
 *   0x1415151f0 (indirect)
 *   0x141515201 sub_1413c5580
 *   0x141515213 sub_141532de0
 *   0x14151524e sub_1413c4ca0
 *   0x14151526e (indirect)
 *   0x14151527f sub_1413c5580
 *   0x141515295 sub_141532de0
 *   0x1415152b7 (indirect)
 *   0x1415152f1 (indirect)
 *   0x14151530b (indirect)
 *   0x141515314 sub_14135f700
 *   0x14151532c (indirect)
 *   0x141515388 sub_1413cc0b0
 *   0x1415153a3 sub_14150d6a0
 *   0x1415153b3 sub_1413c5580
 *   0x1415153c0 sub_14137b5a0
 *   0x1415153cb (indirect)
 *   0x14151540a sub_1413c4ca0
 *   0x14151542a (indirect)
 *   0x14151543b sub_1413c5580
 *   0x14151545b sub_141533860
 *   0x14151546e sub_1413c5580
 *   0x141515493 (indirect)
 *   0x1415154e4 sub_14135f720
 *   0x1415154f3 (indirect)
 *   0x141515502 (indirect)
 *   0x141515556 sub_141467fe0
 *   0x14151560e sub_14148cf80
 *   0x141515625 sub_14146db00
 *   0x141515630 (indirect)
 *   0x14151563e sub_1413cc0b0
 *   0x141515655 sub_1413cc0b0
 *   0x141515670 sub_14150d6a0
 *   0x141515680 sub_1413c5580
 *   0x14151568e sub_14135f720
 *   0x14151569f sub_1414e77a0
 *   0x1415156f7 __security_check_cookie
 * structure: 41 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x142021800 "subString"
 *   0x142021810 "%s.setImageSubstitutions() failed for #%d element - length o..."
 *   0x142021880 "%s.setImageSubstitutions() failed for #%d element - subStrin..."
 *   0x1420218d4 "image"
 *   0x1420218e0 "ImageCreator is null in ProceedImageSubstitution"
 *   0x142021920 "%s.setImageSubstitutions() failed for #%d element - image ha..."
 *   0x142021980 "%s.setImageSubstitutions() failed for #%d element - 'image' ..."
 *   0x1420219e8 "baseLineX"
 *   0x1420219f8 "baseLineY"
 *   0x142021a04 "id"
 * globals:
 *   0x1420167b8 g_1420167b8 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141514d80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141514d80_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_3) == 1, "");

struct s_141514d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141514d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_1) == 56, "");

struct s_141514d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141514d80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_0) == 40, "");

struct s_141514d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141514d80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_32) == 240, "");

struct s_141514d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_141514d80_69 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_33) == 232, "");

struct s_141514d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_34) == 40, "");

struct s_141514d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141514d80_36 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_35) == 56, "");

struct s_141514d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141514d80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_36) == 32, "");

struct s_141514d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141514d80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_38) == 28, "");

struct s_141514d80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_39) == 28, "");

struct s_141514d80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_40) == 28, "");

struct s_141514d80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_41) == 28, "");

struct s_141514d80_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_42) == 36, "");

struct s_141514d80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_43) == 28, "");

struct s_141514d80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_44) == 28, "");

struct s_141514d80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_45) == 28, "");

struct s_141514d80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_141514d80_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_46) == 112, "");

struct s_141514d80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_47) == 32, "");

struct s_141514d80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_48) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141514d80_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_49) == 28, "");

struct s_141514d80_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_50) == 28, "");

struct s_141514d80_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_51) == 28, "");

struct s_141514d80_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_52) == 28, "");

struct s_141514d80_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_53) == 28, "");

struct s_141514d80_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_54) == 28, "");

struct s_141514d80_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_55) == 28, "");

struct s_141514d80_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_56) == 28, "");

struct s_141514d80_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_57) == 8, "");

struct s_141514d80_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_58) == 32, "");

struct s_141514d80_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_59) == 28, "");

struct s_141514d80_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_60) == 28, "");

struct s_141514d80_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_61) == 28, "");

struct s_141514d80_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_62) == 28, "");

struct class_1420167b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141514d80_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_63) == 28, "");

struct s_141514d80_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_64) == 32, "");

struct s_141514d80_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_65) == 36, "");

struct s_141514d80_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_66) == 40, "");

struct s_141467fe0_2; /* likely: accessed elsewhere (types.h) */

struct s_141514d80_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_67) == 80, "");

struct s_14148cf80_0; /* likely: accessed elsewhere (types.h) */

struct s_141514d80_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_68) == 80, "");

struct s_141514d80_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514d80_69) == 332, "");

// 0x141514d80 sub_141514d80 (2442 bytes)
// likely: that there is no result (heuristic)
void sub_141514d80(struct s_141514d80_0 *a1, struct s_141514d80_1 *a2, uint32_t a3, struct s_141514d80_3 *a4)
{
    struct s_141514d80_33 *v1, *v21;
    struct s_141514d80_34 *v2;
    uint64_t v3, v6, v9, v11, v17, v35, v43, v49, v55, v62, v69, v85, v86;
    struct s_141514d80_32 *v4, *v15;
    struct s_141514d80_38 *v5;
    struct s_141514d80_39 *v7;
    uint32_t v8, v14, v19, v39, v45, v51, v57, v64, v71, v74, v88, v89;
    struct s_141514d80_41 *v10;
    struct s_141514d80_42 *v12;
    struct s_141514d80_43 *v13;
    struct s_141514d80_44 *v16;
    struct s_141514d80_45 *v18;
    struct s_141514d80_46 *v20;
    struct s_141514d80_47 *v22;
    struct s_141514d80_48 *v23;
    bool v24, v27;
    void *v25, *v29, *v34, *v36, *v40, *v42, *v47, *v53, *v60, *v67, *v72, *v75, *v78;
    struct s_14135f700_0 *v26;
    uint8_t v28;
    float v30, v31, v32, v33, v58, v65, v81, v83, v84;
    struct s_141514d80_57 *v37;
    struct s_141514d80_59 *v38;
    struct s_141514d80_49 *v41;
    struct s_141514d80_50 *v44;
    uint128_t v46, v52, v59, v66;
    struct s_141514d80_51 *v48;
    struct s_141514d80_52 *v50;
    struct s_141514d80_53 *v54;
    struct s_141514d80_54 *v56;
    struct s_141514d80_55 *v61;
    struct s_141514d80_56 *v63;
    struct s_141514d80_60 *v68;
    struct s_141514d80_61 *v70;
    struct s_141514d80_62 *v73;
    struct class_1420167b8 *v76;
    struct s_14135f720_0 *v77;
    struct s_141514d80_67 *v79;
    struct s_14148cf80_0 *v80;
    struct s_141514d80_68 *v82;
    struct s_141514d80_40 *v87;
    struct s_14135f720_0 *v90;
    uint64_t local_178;
    uint8_t local_170;
    uint8_t local_168;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint64_t local_c0;
    uint8_t local_b8;

    if (a4 == NULL) {
        return;
    }
    if (a4->f0x0_8 != 6) {
        return;
    }
    v1 = (struct s_141514d80_33 *)a1->f0x20_64;
    v2 = (struct s_141514d80_34 *)sub_141533150(a4, a2->f0x30_64);
    local_168 = 0;
    v3 = sub_1414e5060(v1);
    local_138 = v3;
    if (v3 != 0) {
        v4 = (struct s_141514d80_32 *)a2->f0x30_64;
        local_c0 = 0;
        local_148 = (uint64_t)&v2->f0x20_64;
        v5 = (struct s_141514d80_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1560), "subString", 9, 0);
        *(ptr_u *)local_f8 = v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = VCALL(&v2->f0x20_64, 11)((void *)v2 + 32, (void *)v4 + 232, local_f8, &local_168) /* likely */;
        v7 = *(ptr_u *)local_f8;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        if ((uint8_t)v6 == 0) {
            sub_1413cc0b0(a1->f0x20_64, &local_178);
            v9 = (uint64_t)"%s.setImageSubstitutions() failed for #%d element - subString should be specified";
            sub_14150d6a0((void *)v1 + 24, v9, *(uint64_u *)local_178, a3) /* likely */;
            v10 = (struct s_141514d80_41 *)local_178;
        } else {
            sub_141533860(&local_168, local_f8, a2->f0x30_64, 0xffffffff, 0);
            v11 = sub_1413c5280(local_f8);
            if ((uint32_t)v11 < 16) {
                v12 = *(ptr_u *)local_f8;
                sub_1413979f0(local_e8, v12->f0x0_64, v12->f0x20_32 + 1);
                v13 = *(ptr_u *)local_f8;
                local_b8 = v11;
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 - 1;
                if (v14 == 1) {
                    sub_1413c5580(v13);
                }
                v15 = (struct s_141514d80_32 *)a2->f0x30_64;
                local_140 = 0;
                v16 = (struct s_141514d80_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v15->f0xe8_64 + 40) + 24) + 1560), "image", 5, 0);
                local_178 = (uint64_t)v16;
                v16->f0x18_32 = v16->f0x18_32 + 1;
                v17 = VCALL(&v2->f0x20_64, 11)((void *)v2 + 32, (void *)v15 + 232, &local_178, &local_168) /* likely */;
                v18 = (struct s_141514d80_45 *)local_178;
                v19 = v18->f0x18_32;
                v18->f0x18_32 = v19 - 1;
                if (v19 == 1) {
                    sub_1413c5580(v18);
                }
                if ((uint8_t)v17 != 0) {
                    v20 = (struct s_141514d80_46 *)sub_141533150(&local_168, a2->f0x30_64);
                    if (v20 != NULL) {
                        if ((uint32_t)VCALL(&v20->f0x20_64, 2)((void *)v20 + 32) /* likely */ == 26) {
                            v21 = (struct s_141514d80_33 *)a1->f0x20_64;
                            v22 = (struct s_141514d80_47 *)v20->f0x68_64;
                            local_178 = (uint64_t)v22;
                            v23 = (struct s_141514d80_48 *)VCALL(v21, 67)(v21) /* likely */;
                            v24 = v23 == NULL;
                            if (!v24) {
                                sub_14135f680(v23);
                            }
                            v25 = (void *)v22->f0x18_64;
                            if ((uint32_t)VCALL(v25, 3)(v25) /* likely */ == 0) {
                                v26 = (struct s_14135f700_0 *)VCALL(&v23->f0x18_64, 3)((void *)v23 + 24, 11) /* likely */;
                                v27 = v26 == NULL;
                                local_170 = v27;
                                if (v27) {
                                    v28 = v27;
                                } else {
                                    sub_14135f700(v26);
                                    v28 = local_170;
                                }
                                if (v28 != 0) {
                                    *(uint32_u *)local_f8 = 0x21000;
                                    sub_141466550(local_f8, "ImageCreator is null in ProceedImageSubstitution") /* likely */;
                                    v29 = NULL;
                                    v30 = 0.0f;
                                    v31 = 0.0f;
                                    v32 = 0.0f;
                                    v33 = 0.0f;
                                    goto L_b26;
                                }
                                v34 = *(ptr_u *)&g_14251f348;
                                v35 = VCALL(v34, 15)(v34, a1) /* likely */;
                                local_130 = 3;
                                local_128 = v35;
                                v36 = (void *)v23->f0x18_64;
                                local_120 = 1;
                                local_11c = 1;
                                local_118 = 0;
                                local_108 = 0;
                                v37 = (struct s_141514d80_57 *)VTCALL(v36, 3)((void *)v23 + 24, 11) /* likely */;
                                v29 = (void *)VCALL(v37, 4)(v37, &local_130, *(uint64_u *)(local_178 + 24)) /* likely */;
                                sub_14135f700(v37);
                            } else {
                                v29 = (void *)v22->f0x18_64;
                                if (v29 == NULL) {
                                    v30 = 0.0f;
                                    v31 = 0.0f;
                                    v32 = 0.0f;
                                    v33 = 0.0f;
                                    goto L_b26;
                                }
                                VCALL(v29, 1)(v29) /* likely */;
                            }
                            if (v29 == NULL) {
                                v30 = 0.0f;
                                v31 = 0.0f;
                                v32 = 0.0f;
                                v33 = 0.0f;
                            } else {
                                VCALL(v29, 6)(v29, local_f8) /* likely */;
                                v33 = (float)(int64_t)(uint64_t)(local_f0 - *(uint32_u *)local_f8);
                                v32 = (float)(int64_t)(uint64_t)(local_ec - *(uint32_u *)&local_f8[4]);
                                v31 = v32 * 20.0f;
                                v30 = v33 * 20.0f;
                                if ((!f32_unordered(v33, 0.0f) && !f32_lessgreater(v33, 0.0f)) || (!f32_unordered(v32, 0.0f) && !f32_lessgreater(v32, 0.0f))) {
                                    sub_1413cc0b0(a1->f0x20_64, &local_178);
                                    sub_14150d6a0((void *)v1 + 24, "%s.setImageSubstitutions() failed for #%d element - image has one zero dimension", *(uint64_u *)local_178, a3) /* likely */;
                                    v38 = (struct s_141514d80_59 *)local_178;
                                    v39 = v38->f0x18_32;
                                    v38->f0x18_32 = v39 - 1;
                                    if (v39 == 1) {
                                        sub_1413c5580(v38);
                                    }
                                    if (!v24) {
                                        sub_14137b5a0(v23);
                                    }
                                    VCALL(v29, 2)(v29) /* likely */;
                                    goto L_b78;
                                }
                            }
                        L_b26:
                            if (!v24) {
                                sub_14137b5a0(v23);
                            }
                            if (v29 != NULL) {
                                v40 = (void *)(a2->f0x30_64 + 232);
                                v41 = (struct s_141514d80_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v40 + 40) + 24) + 1560), "width", 5, 0);
                                v42 = (void *)local_148;
                                local_178 = (uint64_t)v41;
                                v41->f0x18_32 = v41->f0x18_32 + 1;
                                v43 = VCALL(v42, 11)(v42, v40, &local_178, &local_168) /* likely */;
                                v44 = (struct s_141514d80_50 *)local_178;
                                v45 = v44->f0x18_32;
                                v44->f0x18_32 = v45 - 1;
                                if (v45 == 1) {
                                    sub_1413c5580(v44);
                                }
                                if ((uint8_t)v43 != 0) {
                                    sub_141532de0(&local_168, a2->f0x30_64, /*out xmm0*/ &v46);
                                    v30 = (float)(as_f64((uint64_t)v46) * 20.0);
                                }
                                v47 = (void *)(a2->f0x30_64 + 232);
                                v48 = (struct s_141514d80_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v47 + 40) + 24) + 1560), "height", 6, 0);
                                local_178 = (uint64_t)v48;
                                v48->f0x18_32 = v48->f0x18_32 + 1;
                                v49 = VCALL(v42, 11)(v42, v47, &local_178, &local_168) /* likely */;
                                v50 = (struct s_141514d80_52 *)local_178;
                                v51 = v50->f0x18_32;
                                v50->f0x18_32 = v51 - 1;
                                if (v51 == 1) {
                                    sub_1413c5580(v50);
                                }
                                if ((uint8_t)v49 != 0) {
                                    sub_141532de0(&local_168, a2->f0x30_64, /*out xmm0*/ &v52);
                                    v31 = (float)(as_f64((uint64_t)v52) * 20.0);
                                }
                                v53 = (void *)(a2->f0x30_64 + 232);
                                v54 = (struct s_141514d80_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v53 + 40) + 24) + 1560), "baseLineX", 9, 0);
                                local_178 = (uint64_t)v54;
                                v54->f0x18_32 = v54->f0x18_32 + 1;
                                v55 = VCALL(v42, 11)(v42, v53, &local_178, &local_168) /* likely */;
                                v56 = (struct s_141514d80_54 *)local_178;
                                v57 = v56->f0x18_32;
                                v56->f0x18_32 = v57 - 1;
                                if (v57 == 1) {
                                    sub_1413c5580(v56);
                                }
                                if ((uint8_t)v55 == 0) {
                                    v58 = 0.0f;
                                } else {
                                    sub_141532de0(&local_168, a2->f0x30_64, /*out xmm0*/ &v59);
                                    v58 = (float)(as_f64((uint64_t)v59) * 20.0);
                                }
                                v60 = (void *)(a2->f0x30_64 + 232);
                                v61 = (struct s_141514d80_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v60 + 40) + 24) + 1560), "baseLineY", 9, 0);
                                local_178 = (uint64_t)v61;
                                v61->f0x18_32 = v61->f0x18_32 + 1;
                                v62 = VCALL(v42, 11)(v42, v60, &local_178, &local_168) /* likely */;
                                v63 = (struct s_141514d80_56 *)local_178;
                                v64 = v63->f0x18_32;
                                v63->f0x18_32 = v64 - 1;
                                if (v64 == 1) {
                                    sub_1413c5580(v63);
                                }
                                if ((uint8_t)v62 == 0) {
                                    v65 = v32 - 20.0f;
                                } else {
                                    sub_141532de0(&local_168, a2->f0x30_64, /*out xmm0*/ &v66);
                                    v65 = (float)(as_f64((uint64_t)v66) * 20.0);
                                }
                                v67 = (void *)(a2->f0x30_64 + 232);
                                v68 = (struct s_141514d80_60 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v67 + 40) + 24) + 1560), "id", 2, 0);
                                local_178 = (uint64_t)v68;
                                v68->f0x18_32 = v68->f0x18_32 + 1;
                                v69 = VCALL(v42, 11)(v42, v67, &local_178, &local_168) /* likely */;
                                v70 = (struct s_141514d80_61 *)local_178;
                                v71 = v70->f0x18_32;
                                v70->f0x18_32 = v71 - 1;
                                if (v71 == 1) {
                                    sub_1413c5580(v70);
                                }
                                if ((uint8_t)v69 == 0) {
                                    v72 = (void *)local_140;
                                } else {
                                    sub_141533860(&local_168, &local_148, a2->f0x30_64, 0xffffffff, 0);
                                    v73 = (struct s_141514d80_62 *)local_148;
                                    v72 = (void *)v73->f0x0_64;
                                    v74 = v73->f0x18_32;
                                    v73->f0x18_32 = v74 - 1;
                                    if (v74 == 1) {
                                        sub_1413c5580(v73);
                                    }
                                }
                                v75 = *(ptr_u *)(*(uint64_u *)(a2->f0x30_64 + 232) + 48);
                                v76 = (struct class_1420167b8 *)VCALL(v75, 10)(v75, 80, 0) /* likely */;
                                if (v76 != NULL) {
                                    v76->f0x8_32 = 1;
                                    v76->vt = (void *)&g_1420167b8;
                                    v76->f0x10_64 = 0;
                                    v76->f0x18_64 = 0;
                                    v76->f0x20_64 = 0;
                                    v76->f0x30_64 = 0x3f800000;
                                    v76->f0x38_64 = 0;
                                    v76->f0x40_32 = 0;
                                    v76->f0x44_64 = 0x3f800000;
                                    v76->f0x4c_32 = 0;
                                }
                                v77 = (struct s_14135f720_0 *)local_c0;
                                if (v77 != NULL) {
                                    sub_14135f720(v77);
                                }
                                local_c0 = (uint64_t)v76;
                                VCALL(v29, 1)(v29) /* likely */;
                                v78 = (void *)v76->f0x10_64;
                                if (v78 != NULL) {
                                    VCALL(v78, 2)(v78) /* likely */;
                                }
                                v76->f0x10_64 = (uint64_t)v29;
                                *(float_u *)(local_c0 + 24) = v58 * 0.05f;
                                *(float_u *)(local_c0 + 28) = v65 * 0.05f;
                                *(float_u *)(local_c0 + 32) = v30;
                                *(float_u *)(local_c0 + 36) = v31;
                                if (v72 != NULL) {
                                    sub_141467fe0(v1, v72, local_c0);
                                }
                                v79 = (struct s_141514d80_67 *)local_c0;
                                v80 = (struct s_14148cf80_0 *)local_138;
                                v81 = as_f32(v79->f0x1c_32 ^ 0x80000000) + v79->f0x4c_f32;
                                v79->f0x3c_f32 = as_f32(v79->f0x18_32 ^ 0x80000000) + v79->f0x3c_f32;
                                v79->f0x4c_f32 = v81;
                                v82 = (struct s_141514d80_68 *)local_c0;
                                v83 = v82->f0x20_f32 / v33;
                                v84 = v82->f0x24_f32 / v32;
                                v82->f0x30_f32 = v83 * v82->f0x30_f32;
                                v82->f0x34_f32 = v83 * v82->f0x34_f32;
                                v82->f0x38_f32 = v83 * v82->f0x38_f32;
                                v82->f0x3c_f32 = v83 * v82->f0x3c_f32;
                                v82->f0x40_f32 = v84 * v82->f0x40_f32;
                                v82->f0x44_f32 = v84 * v82->f0x44_f32;
                                v82->f0x48_f32 = v84 * v82->f0x48_f32;
                                v82->f0x4c_f32 = v84 * v82->f0x4c_f32;
                                sub_14148cf80(v80, local_e8);
                                v85 = v1->f0xe0_64 + 331;
                                *(uint8_t *)v85 = *(uint8_t *)v85 | 2;
                                sub_14146db00(a1->f0x20_64);
                                VCALL(v29, 2)(v29) /* likely */;
                                goto L_b78;
                            }
                        }
                    }
                }
                sub_1413cc0b0(a1->f0x20_64, &local_178);
                v86 = (uint64_t)"%s.setImageSubstitutions() failed for #%d element - 'image' is not specified or not a BitmapData";
                sub_14150d6a0((void *)v1 + 24, v86, *(uint64_u *)local_178, a3) /* likely */;
                v10 = (struct s_141514d80_41 *)local_178;
            } else {
                sub_1413cc0b0(a1->f0x20_64, &local_178);
                sub_14150d6a0((void *)v1 + 24, "%s.setImageSubstitutions() failed for #%d element - length of subString should not exceed 15 characters", *(uint64_u *)local_178, a3) /* likely */;
                v87 = (struct s_141514d80_40 *)local_178;
                v88 = v87->f0x18_32;
                v87->f0x18_32 = v88 - 1;
                if (v88 == 1) {
                    sub_1413c5580(v87);
                }
                v10 = *(ptr_u *)local_f8;
            }
        }
        v89 = v10->f0x18_32;
        v10->f0x18_32 = v89 - 1;
        if (v89 == 1) {
            sub_1413c5580(v10);
        }
    L_b78:
        v90 = (struct s_14135f720_0 *)local_c0;
        if (v90 != NULL) {
            sub_14135f720(v90);
        }
    }
    if (local_168 >= 5) {
        sub_1414e77a0(&local_168);
    }
    return;
}
