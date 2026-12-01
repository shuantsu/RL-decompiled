/* sub_141515bb0 @ 0x141515bb0
 * 2992 bytes, 154 blocks, 774 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141515be0 sub_1413741b0
 *   0x141515c2c (indirect)
 *   0x141515c37 sub_141374610
 *   0x141515c41 sub_14135f070
 *   0x141515c4f sub_141375160
 *   0x141515c5e sub_141373e20
 *   0x141515c68 sub_1413741b0
 *   0x141515ca9 sub_1413cb420
 *   0x141515cda (indirect)
 *   0x141515ce6 (indirect)
 *   0x141515d8b (indirect)
 *   0x141515d97 (indirect)
 *   0x141515dab sub_14138d2e0
 *   0x141515dcc sub_1413f3df0
 *   0x141515dd9 sub_1413743d0
 *   0x141515dfd (indirect)
 *   0x141515e05 sub_141375930
 *   0x141515e28 sub_14137ef70
 *   0x141515e3c sub_1413c27a0
 *   0x141515eb0 sub_141376750
 *   0x141515f31 sub_141374040
 *   0x141515f45 (indirect)
 *   0x141515f6b (indirect)
 *   0x141515f90 (indirect)
 *   0x141515fa4 class_141dfda10::class_141dfda10
 *   0x141515fe2 sub_141386b40
 *   0x141515fef sub_14137b5a0
 *   0x141515ffa (indirect)
 *   0x141516024 sub_14150d790
 *   0x14151605e (indirect)
 *   0x141516070 sub_1413bb9c0
 *   0x1415160a3 (indirect)
 *   0x1415160f4 (indirect)
 *   0x141516105 sub_141533150
 *   0x14151612c (indirect)
 *   0x141516149 (indirect)
 *   0x14151615c (indirect)
 *   0x141516165 (indirect)
 *   0x141516179 (indirect)
 *   0x141516191 (indirect)
 *   0x1415161e0 sub_141375930
 *   0x1415161fe sub_141373e20
 *   0x14151620c sub_141373e20
 *   0x141516227 sub_14137d1d0
 *   0x14151624e (indirect)
 *   0x141516270 (indirect)
 *   0x14151628c sub_141373e20
 *   0x14151629a sub_141373e20
 *   0x1415162b5 sub_14137d1d0
 *   0x1415162dc (indirect)
 *   0x1415162fe (indirect)
 *   0x141516346 sub_14150d790
 *   0x14151635a (indirect)
 *   0x14151636c (indirect)
 *   0x1415163c2 sub_14150d790
 *   0x1415163dc (indirect)
 *   0x1415163e5 (indirect)
 *   0x1415163f6 sub_141533150
 *   0x14151641f (indirect)
 *   0x14151646e (indirect)
 *   0x141516479 sub_1413eb070
 *   0x1415164f8 sub_1413d1b90
 *   0x141516520 sub_1413cc0b0
 *   0x14151652b (indirect)
 *   0x14151653b sub_1413c5580
 *   0x141516556 (indirect)
 *   0x141516565 (indirect)
 *   0x141516584 (indirect)
 *   0x14151658d sub_1413e7d40
 *   0x1415165a4 sub_1415242d0
 *   0x1415165b5 sub_14138f2b0
 *   0x1415165d1 (indirect)
 *   0x14151662f sub_14150d790
 *   0x141516652 sub_141375930
 *   0x14151667e (indirect)
 *   0x14151668d sub_141375930
 *   0x14151669f sub_14135f720
 *   0x1415166b8 sub_1414e3630
 *   0x1415166c5 sub_14135f720
 *   0x1415166d2 sub_14137b5a0
 *   0x1415166df sub_14135f720
 *   0x141516704 (indirect)
 *   0x141516727 (indirect)
 *   0x141516749 (indirect)
 * structure: 87 ifs, 0 switches, 8 loops, 21 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022728 "ImageCreator::LoadProtocolImage failed to load image \"%s\""
 *   0x142022768 "ImageCreator is not installed,failed to load image \"%s\""
 *   0x1420227a0 "Failed loading URL \"%s\""
 *   0x1420227b8 "Failed loading SWF \"%s\": ActionScript version mismatch"
 *   0x1420227f0 "ActionScriptMismatch"
 *   0x142022808 "_level0 unloaded - no further playback possible"
 *   0x142022838 "URLNotFound"
 *   0x142022848 "Unknown error"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141515bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141515bb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_2) == 32, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141515bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_1) == 56, "");

struct s_141515bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141515bb0_33 * */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_32) == 104, "");

struct s_141515bb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141515bb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_33) == 64, "");

struct s_141515bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_34) == 44, "");

struct s_141515bb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_35) == 137, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c27a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141515bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141515bb0_38 * */
    uint64_t f0x18_64; /* struct s_141515bb0_40 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_36) == 64, "");

struct s_141515bb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141515bb0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_37) == 24, "");

struct s_141515bb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_38) == 24, "");

struct s_141515bb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_39) == 72, "");

struct s_141515bb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141515bb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_40) == 40, "");

struct s_141515bb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141515bb0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_41) == 24, "");

struct s_141515bb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_42) == 72, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct s_141515bb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_43) == 24, "");

struct s_141386b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141515bb0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141515bb0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_44) == 64, "");

struct s_141515bb0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141515bb0_48 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_45) == 56, "");

struct s_141515bb0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[57];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_46) == 110, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141515bb0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_47) == 110, "");

struct s_141515bb0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141515bb0_48 * */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[17112];
    uint32_t f0x4340_32;
    uint8_t _pad_0x4344[12];
    uint64_t f0x4350_64; /* struct s_141515bb0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_48) == 17240, "");

struct s_141515bb0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_49) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_141515bb0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141515bb0_57 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_50) == 64, "");

struct s_14137d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141515bb0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141515bb0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_51) == 32, "");

struct s_141515bb0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141515bb0_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_52) == 72, "");

struct s_141515bb0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[124];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_53) == 212, "");

struct s_141515bb0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141515bb0_54 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141515bb0_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_54) == 40, "");

struct s_141515bb0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_55) == 56, "");

struct s_141515bb0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_56) == 28, "");

struct s_141515bb0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515bb0_57) == 72, "");

// 0x141515bb0 sub_141515bb0 (2992 bytes)
// likely: that there is no result (heuristic)
void sub_141515bb0(struct class_14201c170 *this, struct s_141515bb0_1 *a2, struct s_141515bb0_2 *a3)
{
    struct s_141515bb0_32 *v1, *v7;
    uint64_t v2, v4, v5, v9, v11, v14, v16, v18, v21, v23, v26, v28, v41, v42, v65, v66, v70, v71, v73,
        v74, v82, v83, v93, v96, v98, v99, v112, v114, v119, v121;
    void *v3, *v13, *v17, *v24, *v27, *v29, *v30, *v32, *v45, *v46, *v48, *v49, *v50, *v52, *v53, *v54,
        *v56, *v57, *v58, *v60, *v61, *v62, *v63, *v64, *v75, *v76, *v77, *v79, *v80, *v81, *v84, *v87,
        *v88, *v89, *v91, *v94, *v101, *v103, *v104, *v105, *v106, *v109, *v110, *v116, *v118, *v120,
        *v125, *v126, *v128, *v129, *v130, *v132, *v133, *v134, *v136;
    struct s_141515bb0_33 *v6;
    uint8_t v8;
    uint32_t v10, v15, v20, v22, v31, v38, v39, v43, v44, v47, v51, v55, v59, v78, v95, v100, v108, v115,
        v124, v127, v131, v135;
    bool v12, v25, v40, v123;
    struct s_141515bb0_35 *v19;
    struct s_141515bb0_45 *v33;
    struct s_141515bb0_54 *v34;
    struct s_141515bb0_46 *v35;
    struct s_141515bb0_44 *v36;
    struct s_141515bb0_55 *v37;
    struct s_141515bb0_36 *v67;
    struct s_141515bb0_37 *v68;
    struct s_141515bb0_38 *v69;
    struct s_141515bb0_40 *v72;
    struct class_141dfda10 *v85;
    struct class_141dfda10 *v86;
    struct s_141533150_1 *v90;
    struct s_141515bb0_51 *v92;
    struct s_141515bb0_48 *v97, *v111;
    struct s_141515bb0_47 *v102;
    struct s_141515bb0_56 *v107;
    struct s_141515bb0_49 *v113;
    struct s_141533150_1 *v117;
    struct s_141515bb0_50 *v122;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    sub_1413741b0(&local_140);
    v1 = (struct s_141515bb0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        sub_141375160(&local_140);
    } else {
        v3 = (void *)v1->f0x58_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(v3 + (v4 << 4)) == 0) break;
            v4 = (uint32_t)v5 + 1;
            if (v4 >= v2) {
                sub_141375160(&local_140);
                goto L_b8;
            }
            v5 = v4;
        }
        if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v5 << 4) + 8) == 0) {
            sub_141375160(&local_140);
        } else {
            v6 = (struct s_141515bb0_33 *)v1->f0x48_64;
            sub_141374610(&local_140, VCALL(v6, 12)(v6, a2, v3, v5) /* likely */);
            if ((uint8_t)sub_14135f070(&local_140) == 0) {
                sub_141375160(&local_140);
            }
        }
    }
L_b8:
    sub_141373e20(&local_148, (void *)a2 + 24);
    sub_1413741b0(&local_128);
    v7 = (struct s_141515bb0_32 *)this->f0x10_64;
    local_130 = a3->f0x18_64;
    v8 = 0;
    local_138 = 0;
    v9 = a2->f0x30_64;
    *(uint32_u *)local_120 = *(uint32_u *)(*(uint64_u *)(v7->f0x48_64 + 56) + 40);
    if (v9 == 0) {
        v10 = a2->f0x28_32;
        if (v10 == -1) goto L_b147;
        v11 = v7->f0x60_64;
        v12 = v11 == 0;
        if (!v12) {
            v13 = (void *)v7->f0x58_64;
            v14 = 0;
            v15 = 0;
            do {
                if (*(uint32_u *)(v13 + (v14 << 4)) != v10) goto continue_141515d29;
                if (*(uint64_u *)(v13 + ((uint64_t)v15 << 4) + 8) == 0) break;
                if (v12) {
                    v16 = 0;
                    v17 = NULL;
                    goto L_b30;
                }
                v18 = 0;
                v16 = 0;
                while (*(uint32_u *)(v13 + (v18 << 4)) != v10) {
                    v18 = (uint32_t)v16 + 1;
                    if (v18 >= v11) {
                        v17 = NULL;
                        v16 = v18;
                        goto L_b30;
                    }
                    v16 = v18;
                }
                v17 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v16 << 4) + 8);
                goto L_b30;
            continue_141515d29:
                v14 = v15 + 1;
                v15 = v14;
            } while (v14 < v11);
        }
        if (v12) {
            sub_14138d2e0(this->f0x10_64, a2->f0x28_32);
            v19 = NULL;
            v20 = 0x40000;
            goto L_b32;
        }
        v13 = (void *)v7->f0x58_64;
        v21 = 0;
        v22 = 0;
        for (;;) {
            if (*(uint32_u *)(v13 + (v21 << 4)) == 0) break;
            v21 = v22 + 1;
            if (v21 >= v11) {
                sub_14138d2e0(this->f0x10_64, a2->f0x28_32);
                v19 = NULL;
                v20 = 0x40000;
                goto L_b32;
            }
            v22 = v21;
        }
        if (*(uint64_u *)(v13 + ((uint64_t)v22 << 4) + 8) == 0) {
            sub_14138d2e0(this->f0x10_64, a2->f0x28_32);
            v19 = NULL;
            v20 = 0x40000;
            goto L_b32;
        }
        if (v12) {
            v16 = 0;
            v17 = NULL;
        } else {
            v16 = 0;
            v23 = 0;
            do {
                if (*(uint32_u *)(v13 + (v16 << 4)) == 0) {
                    v17 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v23 << 4) + 8);
                    v16 = v23;
                    goto L_b30;
                }
                v16 = (uint32_t)v23 + 1;
                v23 = v16;
            } while (v23 < v11);
            v17 = NULL;
        }
    L_b30:
        v24 = (void *)VCALL(v17, 67)(v17, v16, v13, v10) /* likely */;
        v8 = (uint8_t)(VCALL(v24, 11)(v24) /* likely */ >> 4) & 1;
        sub_14138d2e0(this->f0x10_64, a2->f0x28_32);
        v19 = NULL;
        v20 = 0x40000;
    } else {
        v19 = (struct s_141515bb0_35 *)sub_1413cb420(v9, v7);
        v25 = v19 == NULL;
        if (!v25) {
            v19->f0x8_32 = v19->f0x8_32 + 1;
        }
        if (v25) goto L_b147;
        v26 = v19->f0x38_64;
        local_138 = v26;
        if (v26 == 0) goto L_b145;
        v27 = (void *)VCALL(v19, 67)(v19) /* likely */;
        v28 = VCALL(v27, 11)(v27) /* likely */;
        v8 = (uint8_t)(v28 >> 4) & 1;
        v20 = v19->f0x28_32;
    }
L_b32:
    shadow_3 = 0;
    if (v8 != 0) {
        sub_1413743d0(&local_128, sub_1413f3df0(&local_f8, &local_148));
        v29 = (void *)(local_f8 & 0xfffffffffffffffc);
        v30 = v29 + 8;
        v31 = *(uint32_u *)v30;
        *(uint32_u *)v30 = v31 - 1;
        if (v31 == 1) {
            v32 = *(ptr_u *)&g_14251f348;
            VCALL(v32, 12)(v32, v29) /* likely */;
        }
    }
    if (sub_141375930(&local_148) == 0) {
        v33 = (struct s_141515bb0_45 *)shadow_0;
        v34 = *(ptr_u *)(v33->f0x10_64 + 0x4350);
        if (v34 == NULL) {
            v35 = NULL;
            v36 = NULL;
        } else {
            do {
                v37 = (struct s_141515bb0_55 *)v34->f0x20_64;
                if (v37->f0x20_32 >= a2->f0x20_32) goto continue_b111;
                v38 = a2->f0x28_32;
                if (v38 != -1) {
                    v39 = v37->f0x28_32;
                    if (v39 != -1) {
                        v40 = v38 == v39;
                        goto L_b109;
                    }
                }
                v41 = a2->f0x30_64;
                if (v41 == 0) goto continue_b111;
                v42 = v37->f0x30_64;
                if (v42 == 0) goto continue_b111;
                v40 = v41 == v42;
            L_b109:
                if (v40) {
                    v37->f0x25_8 = 1;
                }
            continue_b111:
                v34 = (struct s_141515bb0_54 *)v34->f0x8_64;
            } while (v34 != NULL);
            v35 = NULL;
            v36 = NULL;
        }
    } else {
        shadow_1 = 0;
        if ((uint8_t)sub_14137ef70(&local_148, &shadow_1, 0) == 0) {
            v43 = *(uint32_u *)local_120;
            v44 = a2->f0x24_8 == 0 ? v43 | 0x10001 : v43 | 0x210001;
            if (sub_141375930(&local_128) != 0) {
                local_e8 = 3;
                sub_141373e20(&local_e0, &local_128);
                sub_141373e20(&local_d8, &local_140);
                v36 = (struct s_141515bb0_44 *)sub_14137d1d0(shadow_2, &local_e8, v44, 0, 0);
                v45 = (void *)(local_d8 & 0xfffffffffffffffc);
                v46 = v45 + 8;
                v47 = *(uint32_u *)v46;
                *(uint32_u *)v46 = v47 - 1;
                if (v47 == 1) {
                    v48 = *(ptr_u *)&g_14251f348;
                    VCALL(v48, 12)(v48, v45) /* likely */;
                }
                v49 = (void *)(local_e0 & 0xfffffffffffffffc);
                v50 = v49 + 8;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)v50 = v51 - 1;
                if (v51 == 1) {
                    v52 = *(ptr_u *)&g_14251f348;
                    VCALL(v52, 12)(v52, v49) /* likely */;
                }
                if (v36 != NULL) {
                    shadow_3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v36->f0x38_64 + 24) + 64) + 80);
                    goto L_b89;
                }
            }
            local_d0 = 3;
            sub_141373e20(&local_c8, &local_148);
            sub_141373e20(&local_c0, &local_140);
            v36 = (struct s_141515bb0_44 *)sub_14137d1d0(shadow_2, &local_d0, v44, 0, 0);
            v53 = (void *)(local_c0 & 0xfffffffffffffffc);
            v54 = v53 + 8;
            v55 = *(uint32_u *)v54;
            *(uint32_u *)v54 = v55 - 1;
            if (v55 == 1) {
                v56 = *(ptr_u *)&g_14251f348;
                VCALL(v56, 12)(v56, v53) /* likely */;
            }
            v57 = (void *)(local_c8 & 0xfffffffffffffffc);
            v58 = v57 + 8;
            v59 = *(uint32_u *)v58;
            *(uint32_u *)v58 = v59 - 1;
            if (v59 == 1) {
                v60 = *(ptr_u *)&g_14251f348;
                VCALL(v60, 12)(v60, v57) /* likely */;
            }
            if (v36 == NULL) {
                v61 = (void *)local_130;
                if (v61 != NULL && a2->f0x24_8 == 0) {
                    sub_14150d790(v61 + 24, "Failed loading URL \"%s\"", (local_148 & 0xfffffffffffffffc) + 12) /* likely */;
                }
            } else {
                shadow_3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v36->f0x38_64 + 24) + 64) + 80);
            }
        } else {
            v62 = (void *)sub_1413c27a0(shadow_2);
            if (v62 == NULL) {
                v63 = (void *)local_130;
                if (v63 == NULL) {
                    v36 = NULL;
                } else {
                    v64 = v63 + 24;
                    v65 = (uint64_t)"ImageCreator is not installed,failed to load image \"%s\"";
                    v66 = (local_148 & 0xfffffffffffffffc) + 12;
                    sub_14150d790(v64, v65, v66) /* likely */;
                    v36 = NULL;
                }
            } else {
                v67 = (struct s_141515bb0_36 *)shadow_2;
                v68 = (struct s_141515bb0_37 *)shadow_0;
                v69 = (struct s_141515bb0_38 *)v67->f0x10_64;
                v70 = v67->f0x38_64;
                local_b0 = *(uint64_u *)(v68->f0x10_64 + 64);
                local_b8 = 0;
                local_a8 = 1;
                local_a4 = 1;
                *(uint128_u *)local_a0 = 0;
                *(uint64_u *)local_120 = v70;
                *(uint128_u *)local_90 = 0;
                v71 = v69->f0x10_64;
                v72 = (struct s_141515bb0_40 *)v67->f0x18_64;
                local_108 = v71;
                if (v72 != NULL) {
                    v72 = (struct s_141515bb0_40 *)v72->f0x20_64;
                    if (v72 == NULL) {
                        v72 = (struct s_141515bb0_40 *)sub_141376750();
                        v71 = local_108;
                        v68 = (struct s_141515bb0_37 *)shadow_0;
                        v70 = *(uint64_u *)local_120;
                    }
                }
                *(uint64_u *)&local_a0[8] = v71;
                v73 = local_148 & 0xfffffffffffffffc;
                *(ptr_u *)local_a0 = v72;
                v74 = v68->f0x10_64;
                *(uint64_u *)local_90 = v70;
                *(uint64_u *)&local_90[8] = v74;
                sub_141374040(&local_100, v73 + 12);
                v75 = (void *)VCALL(v62, 1)(v62, &local_b8, &local_100) /* likely */;
                v76 = (void *)(local_100 & 0xfffffffffffffffc);
                v77 = v76 + 8;
                v78 = *(uint32_u *)v77;
                *(uint32_u *)v77 = v78 - 1;
                if (v78 == 1) {
                    v79 = *(ptr_u *)&g_14251f348;
                    VCALL(v79, 12)(v79, v76) /* likely */;
                }
                if (v75 == NULL) {
                    v80 = (void *)local_130;
                    if (v80 == NULL) {
                        v36 = NULL;
                    } else {
                        v81 = v80 + 24;
                        v82 = (uint64_t)"ImageCreator::LoadProtocolImage failed to load image \"%s\"";
                        v83 = (local_148 & 0xfffffffffffffffc) + 12;
                        sub_14150d790(v81, v82, v83) /* likely */;
                        v36 = NULL;
                    }
                } else {
                    v84 = *(ptr_u *)(*(uint64_u *)(shadow_0 + 16) + 64);
                    v85 = (struct class_141dfda10 *)VCALL(v84, 10)(v84, 104, 0) /* likely */;
                    if (v85 == NULL) {
                        v36 = NULL;
                    } else {
                        v86 = (struct class_141dfda10 *)class_141dfda10__ctor(v85, v75, 1);
                        local_108 = (uint64_t)v86;
                        if (v86 == NULL) {
                            v36 = NULL;
                        } else {
                            v36 = (struct s_141515bb0_44 *)sub_141386b40(*(uint64_u *)(shadow_0 + 16), v86, shadow_1, (local_148 & 0xfffffffffffffffc) + 12, shadow_2);
                            sub_14137b5a0(local_108);
                        }
                    }
                    VCALL(v75, 2)(v75) /* likely */;
                }
            }
        }
    L_b89:
        if (v36 == NULL) {
            v35 = NULL;
            v33 = (struct s_141515bb0_45 *)shadow_0;
        } else {
            if ((uint32_t)VCALL(v36, 4)(v36) /* likely */ != -1) {
                if ((uint32_t)VCALL(v36, 4)(v36) /* likely */ >= 9 && (uint8_t)((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v36->f0x38_64 + 24) + 64) + 208) & 8) | 0x10) >= 17) {
                    v87 = (void *)local_130;
                    if (v87 != NULL && a2->f0x24_8 == 0) {
                        sub_14150d790(v87 + 24, "Failed loading SWF \"%s\": ActionScript version mismatch", (local_148 & 0xfffffffffffffffc) + 12) /* likely */;
                    }
                    if (v19 == NULL) goto L_b143;
                    v88 = (void *)v19 + ((uint64_t)v19->f0x6d_8 << 2);
                    v89 = (void *)VCALL(v88, 1)(v88) /* likely */;
                    v90 = (struct s_141533150_1 *)VCALL(v89, 30)(v89) /* likely */;
                    v91 = (void *)sub_141533150((void *)a2 + 56, v90);
                    if (v91 == NULL) goto L_b143;
                    VCALL(v91, 12)(v91, v90, v19, "ActionScriptMismatch", 0) /* likely */;
                    goto L_b143;
                }
            }
            v92 = (struct s_141515bb0_51 *)v36->f0x38_64;
            v33 = (struct s_141515bb0_45 *)shadow_0;
            v93 = local_138;
            local_118 = v20;
            local_80 = v92->f0x18_64;
            v94 = (void *)v33->f0x18_64;
            local_78 = (uint64_t)v36;
            local_70 = 0;
            v35 = (struct s_141515bb0_46 *)VCALL(v94, 4)(v94, v33->f0x10_64, &local_80, v93, &local_118, 3) /* likely */;
            sub_1413eb070(v35, 1);
        }
    }
    v95 = a2->f0x28_32;
    shadow_2 = (uint64_t)v35;
    if (v95 != -1) {
        if (v35 != NULL) {
            sub_1415242d0((void *)v35 + ((uint64_t)v35->f0x6d_8 << 2), v95);
            sub_14138f2b0(v33->f0x10_64, a2->f0x28_32, v35);
            v96 = v33->f0x10_64 + 0x4340;
            *(uint32_u *)v96 = *(uint32_u *)v96 & 0xfffffeff;
            VCALL(v33, 35)(v33, v35) /* likely */;
        }
        v97 = (struct s_141515bb0_48 *)v33->f0x10_64;
        v98 = v97->f0x60_64;
        if (v98 != 0) {
            v97 = (struct s_141515bb0_48 *)v97->f0x58_64;
            v99 = 0;
            v100 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v97 + (v99 << 4)) == 0) break;
                v99 = v100 + 1;
                if (v99 >= v98) goto L_b129;
                v100 = v99;
            }
            if (*(uint64_u *)((void *)v97 + ((uint64_t)v100 << 4) + 8) != 0) goto L_b62;
        }
    L_b129:
        v101 = (void *)local_130;
        if (v101 != NULL) {
            sub_14150d790(v101 + 24, "_level0 unloaded - no further playback possible", v97) /* likely */;
            goto L_b141;
        }
    } else {
        if (v35 != NULL) {
            v102 = (struct s_141515bb0_47 *)local_138;
        } else {
            v103 = (void *)local_138;
            local_114 = 0x10001;
            sub_1413bb9c0(VCALL(v103, 67)(v103, v95) /* likely */, local_68, &local_114);
            v104 = (void *)v33->f0x30_64;
            local_110 = v20;
            v102 = (struct s_141515bb0_47 *)local_138;
            v35 = (struct s_141515bb0_46 *)VCALL(v104, 4)(v104, v33->f0x10_64, local_68, v102, &local_110, 3) /* likely */;
            if (v35 == NULL) goto L_b62;
        }
        sub_1413d1b90(v35);
        v35->f0x30_32 = v19->f0x30_32;
        v35->f0x2c_32 = v19->f0x2c_32;
        if (((v19->f0x88_8 >> 1) & 1) == 0) {
            v105 = (void *)v35->f0x0_64;
            v106 = (void *)sub_1413cc0b0(v19, &local_f0);
            VTCALL(v105, 128)(v35, v106) /* likely */;
            v107 = (struct s_141515bb0_56 *)local_f0;
            v108 = v107->f0x18_32;
            v107->f0x18_32 = v108 - 1;
            if (v108 == 1) {
                sub_1413c5580(v107);
            }
        }
        if (v102 != NULL) {
            v109 = (void *)v102 + ((uint64_t)v102->f0x6d_8 << 2);
            v110 = (void *)VCALL(v109, 1)(v109) /* likely */;
        } else {
            v110 = NULL;
        }
        VCALL(v110, 28)(v110, v19, v35) /* likely */;
        v33 = (struct s_141515bb0_45 *)shadow_0;
        v19->f0x38_64 = 0;
        VCALL(v33, 35)(v33, v35) /* likely */;
        sub_1413e7d40(v35);
    }
L_b62:
    v111 = (struct s_141515bb0_48 *)v33->f0x10_64;
    v112 = v111->f0x60_64;
    if (v112 == 0) {
        v113 = NULL;
    } else {
        v111 = (struct s_141515bb0_48 *)v111->f0x58_64;
        v114 = 0;
        v115 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)v111 + (v114 << 4)) == 0) break;
            v114 = v115 + 1;
            if (v114 >= v112) {
                v113 = NULL;
                goto L_b67;
            }
            v115 = v114;
        }
        v113 = *(ptr_u *)((void *)v111 + ((uint64_t)v115 << 4) + 8);
    }
L_b67:
    v116 = (void *)v113 + ((uint64_t)v113->f0x6d_8 << 2);
    v117 = (struct s_141533150_1 *)VCALL(v116, 30)(v116, v112, v111) /* likely */;
    v118 = (void *)sub_141533150((void *)a2 + 56, v117);
    if (shadow_2 == 0) {
        if (v118 != NULL) {
            v119 = sub_141375930(&local_148);
            v120 = *(ptr_u *)v118;
            if (v119 != 0) {
                v121 = (uint64_t)"URLNotFound";
            } else {
                v121 = (uint64_t)"Unknown error";
            }
            VTCALL(v120, 12)(v118, v117, v35, v121, 0) /* likely */;
        }
        v122 = (struct s_141515bb0_50 *)shadow_0;
    } else {
        v123 = v118 == NULL;
        if (!v123) {
            VCALL(v118, 9)(v118, v117, v35) /* likely */;
            v124 = shadow_3;
            VCALL(v118, 13)(v118, v117, v35, v124, v124) /* likely */;
            VCALL(v118, 10)(v118, v117, v35, 0) /* likely */;
        }
        VCALL(v35, 113)(v35) /* likely */;
        v122 = (struct s_141515bb0_50 *)shadow_0;
        VCALL(v122, 7)(v122) /* likely */;
        if (!v123) {
            VCALL(v118, 11)(v118, v117, v35) /* likely */;
        }
    }
    if (sub_141375930(&local_148) == 0) {
        if (v19 == NULL) {
            sub_1414e3630(v122->f0x38_64 + 48, *(uint64_u *)(v122->f0x10_64 + 64));
            v19 = NULL;
        } else {
            sub_14135f720(v19);
            sub_1414e3630(v122->f0x38_64 + 48, *(uint64_u *)(v122->f0x10_64 + 64));
            v19 = NULL;
        }
    }
L_b141:
    if (v35 != NULL) {
        sub_14135f720(v35);
    }
L_b143:
    if (v36 != NULL) {
        sub_14137b5a0(v36);
    }
L_b145:
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
L_b147:
    v125 = (void *)(local_128 & 0xfffffffffffffffc);
    v126 = v125 + 8;
    v127 = *(uint32_u *)v126;
    *(uint32_u *)v126 = v127 - 1;
    if (v127 == 1) {
        v128 = *(ptr_u *)&g_14251f348;
        VCALL(v128, 12)(v128, v125) /* likely */;
    }
    v129 = (void *)(local_148 & 0xfffffffffffffffc);
    v130 = v129 + 8;
    v131 = *(uint32_u *)v130;
    *(uint32_u *)v130 = v131 - 1;
    if (v131 == 1) {
        v132 = *(ptr_u *)&g_14251f348;
        VCALL(v132, 12)(v132, v129) /* likely */;
    }
    v133 = (void *)(local_140 & 0xfffffffffffffffc);
    v134 = v133 + 8;
    v135 = *(uint32_u *)v134;
    *(uint32_u *)v134 = v135 - 1;
    if (v135 == 1) {
        v136 = *(ptr_u *)&g_14251f348;
        VCALL(v136, 12)(v136, v133) /* likely */;
    }
    return;
}
