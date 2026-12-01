/* class_141caac48::vf109 @ 0x140898980
 * name: class_141caac48::vf109 (vtable); C name class_141caac48__vf109
 * 4763 bytes, 248 blocks, 1117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140898a1e sub_14038f5c0
 *   0x140898a84 class_141b5e8a8::class_141b5e8a8
 *   0x140898aaa sub_1403ad9a0
 *   0x140898ab6 sub_1403ae6f0
 *   0x140898ac9 sub_1406ce500
 *   0x140898ad7 sub_14033a060
 *   0x140898b47 sub_14038f5c0
 *   0x140898bad class_141b5e8a8::class_141b5e8a8
 *   0x140898bd3 sub_1403ad9a0
 *   0x140898bdf sub_1403ae6f0
 *   0x140898bf2 sub_1406ce580
 *   0x140898c00 sub_14033a060
 *   0x140898c57 sub_14038f5c0
 *   0x140898ccb class_141b5e8a8::class_141b5e8a8
 *   0x140898cd8 sub_1406ce4c0
 *   0x140898ce7 sub_1406ce6c0
 *   0x140898cf5 sub_14033a060
 *   0x140898da7 _wcsicmp (import)
 *   0x140898dee sub_1402d7bd0
 *   0x140898e15 sub_140324c10
 *   0x140898e53 sub_1402d3fe0
 *   0x140898e8c sub_1402d3fe0
 *   0x140898ec6 sub_1403a6150
 *   0x140898ef1 sub_1402d7bd0
 *   0x140898f16 sub_140324c10
 *   0x140898fd8 sub_1403a6150
 *   0x140898ffe sub_1402d7bd0
 *   0x140899027 sub_140324c10
 *   0x140899087 sub_1403a6150
 *   0x1408990d0 sub_1402d7bd0
 *   0x1408990f5 sub_140324c10
 *   0x140899143 sub_1402d3fe0
 *   0x140899169 sub_1402d3fe0
 *   0x140899199 sub_1403a6150
 *   0x1408991be sub_1402d7bd0
 *   0x1408991e9 sub_140324c10
 *   0x140899219 sub_1403a6150
 *   0x14089925d sub_1403a6150
 *   0x140899281 sub_1402d7bd0
 *   0x1408992ac sub_140324c10
 *   0x14089932b _wcsicmp (import)
 *   0x140899376 sub_1402d7bd0
 *   0x14089939d sub_140324c10
 *   0x1408993ee sub_1402d3fe0
 *   0x140899421 sub_1402d3fe0
 *   0x140899450 sub_1403a6150
 *   0x140899477 sub_1402d7bd0
 *   0x1408994a1 sub_140324c10
 *   0x1408994e9 sub_1403a6150
 *   0x14089950b sub_1402d7bd0
 *   0x140899530 sub_140324c10
 *   0x140899562 sub_1403a6150
 *   0x1408995eb sub_140324820
 *   0x140899607 sub_140324820
 *   0x14089965f memmove (import)
 *   0x140899683 sub_1402d7bd0
 *   0x1408996b4 sub_140324c10
 *   0x1408996e4 sub_140854550
 *   0x140899751 sub_1403a6150
 *   0x1408997c9 sub_140324820
 *   0x140899813 memmove (import)
 *   0x140899833 sub_1402d7bd0
 *   0x140899863 sub_140324c10
 *   0x1408998b9 sub_1406ce680
 *   0x140899963 memmove (import)
 *   0x14089997d sub_1402d7bd0
 *   0x1408999a6 sub_140324c10
 *   0x140899aee sub_140324820
 *   0x140899b0a sub_140324820
 *   0x140899b62 memmove (import)
 *   0x140899b7f sub_1402d7bd0
 *   0x140899bab sub_140324c10
 *   0x140899be2 sub_140324820
 *   0x140899bf1 sub_140324820
 *   0x140899c01 sub_140324820
 * structure: 128 ifs, 0 switches, 20 loops, 23 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141caf24a u"SeqVar_External"
 *   0x141cb0ac2 u"SeqEvent_SequenceActivated"
 *   0x141cb11fa u"SeqAct_FinishSequence"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fefb8 g_1424fefb8 read|write 8
 *   0x1424ff040 g_1424ff040 read|write 8
 *   0x1424ff208 g_1424ff208 read|write 8
 * class: class_141caac48 (slot 109, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 109 of 0x141caac48 vtable_141caac48 [code]
 *   slot 109 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 109 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf109(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf82 at 0x14084b9b5, through class_141caac48::vf109
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_64, f0x118_32, f0x11c_32, f0x148_64, f0x150_32 */

struct s_140898980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140898980_33 * */
    uint8_t _pad_0x58[264];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_32) == 364, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140898980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140898980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_33) == 136, "");

struct s_140898980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140898980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_34) == 88, "");

struct s_140898980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140898980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_35) == 136, "");

struct s_140898980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140898980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_36) == 88, "");

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140898980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140898980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_37) == 136, "");

struct s_140898980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[324];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_38) == 396, "");

struct s_140898980_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_39) == 8, "");

struct s_140898980_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_40) == 8, "");

struct s_140898980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_41) == 60, "");

struct s_140898980_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_42) == 8, "");

struct s_140898980_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[164];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_43) == 232, "");

struct s_140898980_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_44) == 8, "");

struct s_140898980_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_45) == 8, "");

struct s_140898980_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_46) == 8, "");

struct s_140898980_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_47) == 8, "");

struct s_140898980_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_48) == 272, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140898980_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_49) == 8, "");

struct s_140898980_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_50) == 8, "");

struct s_140898980_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_51) == 264, "");

struct s_140898980_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_52) == 268, "");

struct s_140898980_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_53) == 340, "");

struct s_140898980_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_54) == 60, "");

struct s_140898980_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_55) == 8, "");

struct s_140898980_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140898980_57 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_56) == 268, "");

struct s_140898980_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140898980_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_57) == 136, "");

struct s_140898980_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_58) == 288, "");

struct s_140898980_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898980_59) == 280, "");

// 0x140898980 class_141caac48__vf109 (4763 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf109(struct class_141caac48 *this)
{
    int32_t v1, v25, v31, v32, v36, v37, v38, v39, v40, v47, v48, v52, v58, v60, v61, v62, v64, v65, v66,
        v67, v72, v73, v74, v78, v87, v88, v90, v91, v92, v93, v100, v102, v123, v127, v130, v132, v142,
        v144, v147, v152, v155, v156, v162, v164, v166, v168, v169, v170, v171, v172, v194, v196, v198;
    uint64_t v2, v3, v10, v16, v20, v24, v30, v34, v35, v41, v42, v43, v44, v49, v51, v53, v54, v55, v56,
        v57, v63, v68, v69, v70, v75, v77, v79, v81, v83, v84, v86, v89, v94, v95, v96, v97, v99, v101,
        v104, v106, v109, v110, v111, v114, v116, v117, v118, v120, v121, v124, v125, v126, v129, v135,
        v136, v137, v139, v140, v141, v143, v145, v146, v149, v151, v153, v157, v158, v167, v174, v175,
        v178, v180, v181, v185, v187, v188, v189, v191, v193, v195, v197, v199, v200, v201;
    uint32_t v4, v5, v103, v163, v173, v176, v182;
    void *v6, *v11, *v26, *v28, *v33, *v80, *v112, *v119, *v154, *v159, *v160, *v161, *v165, *v190, *v192;
    struct s_140898980_32 *v7;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    struct s_140898980_33 *v12;
    struct s_140898980_34 *v13;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;
    struct s_140898980_35 *v17;
    struct s_140898980_36 *v18;
    struct class_141b5e8a8 *v19;
    struct s_14033a060_1 *v21;
    struct s_140898980_37 *v22;
    struct s_140898980_43 *v23;
    struct s_140898980_44 *v27;
    struct s_140898980_46 *v29;
    struct s_140898980_45 *v45;
    struct s_140898980_47 *v46;
    struct s_140898980_38 *v50;
    struct s_140898980_40 *v59;
    struct s_140898980_39 *v71;
    struct s_140898980_48 *v76;
    struct s_1402d3fe0_0 *v82;
    struct s_140898980_50 *v85;
    struct s_140898980_49 *v98;
    int64_t v105, v113, v131, v138, v179, v183, v184;
    struct s_140898980_41 *v107;
    struct s_140898980_42 *v108;
    struct s_140898980_51 *v115;
    struct s_140898980_52 *v122;
    struct s_140898980_53 *v128;
    struct s_140898980_54 *v133;
    struct s_140898980_55 *v134;
    struct s_140898980_56 *v148;
    struct s_140898980_57 *v150;
    struct s_140898980_58 *v177;
    struct s_140898980_59 *v186;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    shadow_1 = 0;
    if ((int32_t)this->f0x150_32 < 1) {
        v1 = 0;
    } else {
        *(uint64_u *)shadow_2 = 0;
        shadow_3 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v1 = 0;
        v6 = NULL;
        do {
            v7 = *(ptr_u *)(v2 + this->f0x148_64);
            if (*(uint64_u *)&g_1424ff208 == 0) {
                v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_a0 = (uint64_t)v8;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 368, 0, 0, u"SeqAct_FinishSequence", u"Engine", u"Engine", 0x408408400004000, class_141cbad10__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424ff208 = v9;
                v10 = *(uint64_u *)&g_142471e78;
                if (v10 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(uint64_u *)&g_142471e78;
                    v9 = *(ptr_u *)&g_1424ff208;
                }
                sub_14033a060(sub_1406ce500(), v9, v10);
                v3 = *(uint64_u *)shadow_2;
            }
            v11 = *(ptr_u *)&g_1424ff208;
            if (v11 != NULL) {
                v12 = (struct s_140898980_33 *)v7->f0x50_64;
                while (v12 != NULL) {
                    if (v12 == v11) goto L_1408992cb;
                    v12 = (struct s_140898980_33 *)v12->f0x80_64;
                }
                this = (struct class_141caac48 *)shadow_0;
                v13 = *(ptr_u *)(this->f0x148_64 + (v3 << 3));
                if (*(uint64_u *)&g_1424fefb8 == 0) {
                    v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_a8 = (uint64_t)v14;
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 400, 0, 0, u"SeqEvent_SequenceActivated", u"Engine", u"Engine", 0x408408400004000, class_141ccff00__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fefb8 = v15;
                    v16 = *(uint64_u *)&g_142471e78;
                    if (v16 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v16 = *(uint64_u *)&g_142471e78;
                        v15 = *(ptr_u *)&g_1424fefb8;
                    }
                    sub_14033a060(sub_1406ce580(), v15, v16);
                    v3 = *(uint64_u *)shadow_2;
                    if (*(uint64_u *)&g_1424fefb8 == 0) goto L_b33;
                }
                v17 = (struct s_140898980_35 *)v13->f0x50_64;
                while (v17 != NULL) {
                    if ((uint64_t)v17 == *(uint64_u *)&g_1424fefb8) goto L_b33;
                    v17 = (struct s_140898980_35 *)v17->f0x80_64;
                }
                v18 = *(ptr_u *)(this->f0x148_64 + (v3 << 3));
                if (*(uint64_u *)&g_1424ff040 == 0) {
                    v19 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_b0 = (uint64_t)v19;
                    if (v19 != NULL) {
                        v19 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v19, 0, 248, 0, 0, u"SeqVar_External", u"Engine", u"Engine", 0x408408400004000, class_141cd0ff8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424ff040 = v19;
                    v20 = sub_1406ce4c0();
                    v21 = *(ptr_u *)&g_1424ff040;
                    sub_14033a060(sub_1406ce6c0(), v21, v20);
                    v3 = *(uint64_u *)shadow_2;
                    if (*(uint64_u *)&g_1424ff040 == 0) goto L_b77;
                }
                v22 = (struct s_140898980_37 *)v18->f0x50_64;
                if (v22 != NULL) {
                    while ((uint64_t)v22 != *(uint64_u *)&g_1424ff040) {
                        v22 = (struct s_140898980_37 *)v22->f0x80_64;
                        if (v22 == NULL) goto L_b63;
                    }
                L_b77:
                    v23 = *(ptr_u *)(this->f0x148_64 + (v3 << 3));
                    if ((int32_t)this->f0x118_32 >= 1) {
                        v24 = 0;
                        v25 = 0;
                        do {
                            v26 = (void *)this->f0x110_64;
                            if (v23->f0x38_32 == -1) {
                                v27 = (struct s_140898980_44 *)sub_1403a6150(local_88, u"<uninitialized>", 1);
                            } else {
                                v27 = (void *)v23 + 72;
                            }
                            v28 = v26 + v24;
                            if (*(uint64_u *)(v28 + 40) != v27->f0x0_64) goto continue_14089909a;
                            sub_1402d3fe0(v26 + 24 + v24, (void *)v23 + 232);
                            *(uint64_u *)v28 = v23->f0xe0_64;
                            if (v23->f0x38_32 == -1) {
                                v29 = (struct s_140898980_46 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
                            } else {
                                v29 = (void *)v23 + 72;
                            }
                            v30 = v29->f0x0_64;
                            v31 = *(uint32_u *)local_d0;
                            v32 = v31 + 1;
                            *(uint32_u *)local_d0 = v32;
                            if (v32 <= (int32_t)v4) {
                                v33 = (void *)local_d8;
                                v34 = v31;
                                goto L_b61;
                            }
                            v35 = sub_1402d7bd0((uint32_t)v32, v4, 8);
                            *(uint32_u *)&local_d0[4] = v35;
                            v33 = (void *)local_d8;
                            if (v33 == NULL && (int32_t)v35 < 1) {
                                v34 = v31;
                                goto L_b61;
                            }
                            v33 = (void *)sub_140324c10(v33, (uint32_t)(v35 << 3), 8) /* likely */;
                            local_d8 = (uint64_t)v33;
                            v34 = v31;
                            goto L_b61;
                        continue_14089909a:
                            v36 = v25 + 1;
                            v24 = v24 + 88;
                            v25 = v36;
                        } while (v25 < (int32_t)this->f0x118_32);
                        v6 = (void *)local_e8;
                    }
                    v37 = this->f0x118_32;
                    v38 = v37 + 1;
                    this->f0x118_32 = v38;
                    v39 = this->f0x11c_32;
                    if (v38 > v39) {
                        v40 = (uint32_t)sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 88);
                        this->f0x11c_32 = v40;
                        v41 = this->f0x110_64;
                        if (v41 != 0 || v40 >= 1) {
                            this->f0x110_64 = sub_140324c10(v41, (uint32_t)(v40 * 88), 8) /* likely */;
                        }
                    }
                    v42 = (int64_t)v37 * 88;
                    v43 = v42 + this->f0x110_64;
                    *(uint128_u *)v43 = 0;
                    *(uint128_u *)(v43 + 16) = 0;
                    *(uint128_u *)(v43 + 32) = 0;
                    *(uint128_u *)(v43 + 48) = 0;
                    *(uint128_u *)(v43 + 64) = 0;
                    *(uint64_u *)(v43 + 80) = 0;
                    v44 = this->f0x110_64 + v42;
                    sub_1402d3fe0(v44 + 24, (void *)v23 + 232);
                    if (v23->f0x38_32 == -1) {
                        v45 = (struct s_140898980_45 *)sub_1403a6150(local_78, u"<uninitialized>", 1);
                    } else {
                        v45 = (void *)v23 + 72;
                    }
                    *(uint64_u *)(v44 + 40) = v45->f0x0_64;
                    *(uint64_u *)v44 = v23->f0xe0_64;
                    *(uint32_u *)(v44 + 60) = 0;
                    *(uint32_u *)(v44 + 64) = 255;
                    if (v23->f0x38_32 == -1) {
                        v46 = (struct s_140898980_47 *)sub_1403a6150(local_70, u"<uninitialized>", 1);
                    } else {
                        v46 = (void *)v23 + 72;
                    }
                    v30 = v46->f0x0_64;
                    v47 = *(uint32_u *)local_d0;
                    v48 = v47 + 1;
                    *(uint32_u *)local_d0 = v48;
                    if (v48 <= (int32_t)v4) {
                        v33 = (void *)local_d8;
                        v34 = v47;
                        goto L_b62;
                    }
                    v49 = sub_1402d7bd0((uint32_t)v48, v4, 8);
                    *(uint32_u *)&local_d0[4] = v49;
                    v33 = (void *)local_d8;
                    if (v33 != NULL || (int32_t)v49 >= 1) {
                        v33 = (void *)sub_140324c10(v33, (uint32_t)(v49 << 3), 8) /* likely */;
                        local_d8 = (uint64_t)v33;
                        v34 = v47;
                        goto L_b62;
                    L_b33:
                        v50 = *(ptr_u *)(this->f0x148_64 + (v3 << 3));
                        if ((int32_t)this->f0xf8_32 >= 1) {
                            v51 = 0;
                            v52 = 0;
                            v53 = 0;
                            for (;;) {
                                v54 = this->f0xf0_64 + v51;
                                v55 = *(uint64_u *)(v54 + 32);
                                if (v55 == (uint64_t)v50) break;
                                if (v55 != 0) goto continue_b44;
                                if (v50->f0x188_32 == (uint32_t)v55) {
                                    v56 = (uint64_t)&g_141a682c0;
                                } else {
                                    v56 = v50->f0x180_64;
                                }
                                if (*(uint32_u *)(v54 + 8) == 0) {
                                    v57 = (uint64_t)&g_141a682c0;
                                } else {
                                    v57 = *(uint64_u *)v54;
                                }
                                if ((uint32_t)_wcsicmp(v57, v56) /* likely */ == 0) break;
                            continue_b44:
                                v58 = v52 + 1;
                                if (v58 >= (int32_t)this->f0xf8_32) {
                                    v6 = (void *)local_e8;
                                    goto L_b46;
                                }
                                v51 = v51 + 64;
                                v52 = v58;
                                v53 = v53 + 1;
                            }
                            sub_1402d3fe0(((int64_t)v52 << 6) + this->f0xf0_64, (void *)v50 + 384);
                            if (v55 == 0) {
                                *(ptr_u *)((v53 << 6) + this->f0xf0_64 + 32) = v50;
                            }
                            if (v50->f0x38_32 == -1) {
                                v59 = (struct s_140898980_40 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
                            } else {
                                v59 = (void *)v50 + 72;
                            }
                            v30 = v59->f0x0_64;
                            v60 = *(uint32_u *)local_c0;
                            v61 = v60 + 1;
                            *(uint32_u *)local_c0 = v61;
                            v62 = *(uint32_u *)&local_c0[4];
                            if (v61 <= v62) {
                                v33 = (void *)local_c8;
                                v34 = v60;
                                goto L_b61;
                            }
                            v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 8);
                            *(uint32_u *)&local_c0[4] = v63;
                            v33 = (void *)local_c8;
                            if (v33 == NULL && (int32_t)v63 < 1) {
                                v34 = v60;
                                goto L_b61;
                            }
                            v33 = (void *)sub_140324c10(v33, (uint32_t)(v63 << 3), 8) /* likely */;
                            local_c8 = (uint64_t)v33;
                            v34 = v60;
                            goto L_b61;
                        }
                    L_b46:
                        v64 = this->f0xf8_32;
                        v65 = v64 + 1;
                        this->f0xf8_32 = v65;
                        v66 = this->f0xfc_32;
                        if (v65 > v66) {
                            v67 = (uint32_t)sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 64);
                            this->f0xfc_32 = v67;
                            v68 = this->f0xf0_64;
                            if (v68 != 0 || v67 >= 1) {
                                this->f0xf0_64 = sub_140324c10(v68, (uint32_t)(v67 << 6), 8) /* likely */;
                            }
                        }
                        v69 = (int64_t)v64 << 6;
                        v70 = v69 + this->f0xf0_64;
                        *(uint128_u *)v70 = 0;
                        *(uint128_u *)(v70 + 16) = 0;
                        *(uint128_u *)(v70 + 32) = 0;
                        *(uint128_u *)(v70 + 48) = 0;
                        sub_1402d3fe0(this->f0xf0_64 + v69, (void *)v50 + 384);
                        *(ptr_u *)(v69 + this->f0xf0_64 + 32) = v50;
                        if (v50->f0x38_32 == -1) {
                            v71 = (struct s_140898980_39 *)sub_1403a6150(local_90, u"<uninitialized>", 1);
                        } else {
                            v71 = (void *)v50 + 72;
                        }
                        v30 = v71->f0x0_64;
                        v72 = *(uint32_u *)local_c0;
                        v73 = v72 + 1;
                        *(uint32_u *)local_c0 = v73;
                        v74 = *(uint32_u *)&local_c0[4];
                        if (v73 <= v74) {
                            v33 = (void *)local_c8;
                            v34 = v72;
                            goto L_b62;
                        }
                        v75 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 8);
                        *(uint32_u *)&local_c0[4] = v75;
                        v33 = (void *)local_c8;
                        if (v33 == NULL && (int32_t)v75 < 1) {
                            v34 = v72;
                            goto L_b62;
                        }
                        v33 = (void *)sub_140324c10(v33, (uint32_t)(v75 << 3), 8) /* likely */;
                        local_c8 = (uint64_t)v33;
                        v34 = v72;
                        goto L_b62;
                    L_b61:
                        v6 = (void *)local_e8;
                    } else {
                        v34 = v47;
                    }
                L_b62:
                    *(uint64_u *)(v33 + (v34 << 3)) = v30;
                    v3 = *(uint64_u *)shadow_2;
                }
            L_b63:
                v1 = *(uint32_u *)local_e0;
                goto continue_b64;
            }
        L_1408992cb:
            v76 = (struct s_140898980_48 *)shadow_0;
            if ((int32_t)v76->f0x108_32 >= 1) {
                v77 = 0;
                v78 = 0;
                do {
                    v79 = v76->f0x100_64 + v77;
                    v80 = (void *)(v79 + 40);
                    v81 = *(uint64_u *)v80;
                    if (v81 == (uint64_t)v7) {
                        v82 = (struct s_1402d3fe0_0 *)(v79 + 16);
                    } else {
                        if (v81 != 0) goto continue_b119;
                        v82 = (struct s_1402d3fe0_0 *)(v79 + 16);
                        if (v7->f0x168_32 == (uint32_t)v81) {
                            v83 = (uint64_t)&g_141a682c0;
                        } else {
                            v83 = v7->f0x160_64;
                        }
                        if (*(uint32_u *)(v79 + 24) == 0) {
                            v84 = (uint64_t)&g_141a682c0;
                        } else {
                            v84 = *(uint64_u *)v82;
                        }
                        if ((uint32_t)_wcsicmp(v84, v83) /* likely */ != 0) goto continue_b119;
                    }
                    sub_1402d3fe0(v82, (void *)v7 + 352);
                    if (v81 == 0) {
                        *(ptr_u *)v80 = v7;
                    }
                    if (v7->f0x38_32 == -1) {
                        v85 = (struct s_140898980_50 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                    } else {
                        v85 = (void *)v7 + 72;
                    }
                    v86 = v85->f0x0_64;
                    v87 = *(uint32_u *)local_e0;
                    v88 = v87 + 1;
                    *(uint32_u *)local_e0 = v88;
                    if (v88 <= (int32_t)v5) {
                        v6 = (void *)local_e8;
                    } else {
                        v89 = sub_1402d7bd0((uint32_t)v88, v5, 8);
                        v5 = v89;
                        *(uint32_u *)&local_e0[4] = v89;
                        v6 = (void *)local_e8;
                        if (v6 != NULL || (int32_t)v89 >= 1) {
                            v6 = (void *)sub_140324c10(v6, (uint32_t)(v89 << 3), 8) /* likely */;
                            local_e8 = (uint64_t)v6;
                            *(uint64_u *)(v6 + ((int64_t)v87 << 3)) = v86;
                            v3 = *(uint64_u *)shadow_2;
                            this = (struct class_141caac48 *)shadow_0;
                            v1 = v88;
                            goto continue_b64;
                        }
                    }
                    *(uint64_u *)(v6 + ((int64_t)v87 << 3)) = v86;
                    v3 = *(uint64_u *)shadow_2;
                    this = (struct class_141caac48 *)shadow_0;
                    v1 = v88;
                    goto continue_b64;
                continue_b119:
                    v90 = v78 + 1;
                    v76 = (struct s_140898980_48 *)shadow_0;
                    v77 = v77 + 72;
                    v78 = v90;
                } while (v78 < (int32_t)v76->f0x108_32);
                v1 = *(uint32_u *)local_e0;
                v6 = (void *)local_e8;
            }
            v91 = v76->f0x108_32;
            v92 = v91 + 1;
            v76->f0x108_32 = v92;
            v93 = v76->f0x10c_32;
            if (v92 > v93) {
                v94 = sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 72);
                v76->f0x10c_32 = v94;
                v95 = v76->f0x100_64;
                if (v95 != 0 || (int32_t)v94 >= 1) {
                    v76->f0x100_64 = sub_140324c10(v95, (uint32_t)(v94 * 9) << 3, 8) /* likely */;
                }
            }
            v96 = (int64_t)v91 * 72;
            v97 = v96 + v76->f0x100_64;
            *(uint128_u *)v97 = 0;
            *(uint128_u *)(v97 + 16) = 0;
            *(uint128_u *)(v97 + 32) = 0;
            *(uint128_u *)(v97 + 48) = 0;
            *(uint64_u *)(v97 + 64) = 0;
            sub_1402d3fe0(v76->f0x100_64 + 16 + v96, (void *)v7 + 352);
            *(ptr_u *)(v96 + v76->f0x100_64 + 40) = v7;
            if (v7->f0x38_32 == -1) {
                v98 = (struct s_140898980_49 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
            } else {
                v98 = (void *)v7 + 72;
            }
            v99 = v98->f0x0_64;
            v100 = v1 + 1;
            *(uint32_u *)local_e0 = v100;
            if (v100 > (int32_t)v5) {
                v101 = sub_1402d7bd0((uint32_t)v100, v5, 8);
                v5 = v101;
                *(uint32_u *)&local_e0[4] = v101;
                if (v6 != NULL || (int32_t)v101 >= 1) {
                    v6 = (void *)sub_140324c10(v6, (uint32_t)(v101 << 3), 8) /* likely */;
                    local_e8 = (uint64_t)v6;
                }
            }
            *(uint64_u *)(v6 + ((int64_t)v1 << 3)) = v99;
            v3 = *(uint64_u *)shadow_2;
            this = (struct class_141caac48 *)shadow_0;
            v1 = v100;
        continue_b64:
            v102 = shadow_1 + 1;
            shadow_1 = v102;
            v3 = v3 + 1;
            *(uint64_u *)shadow_2 = v3;
            v2 = shadow_3 + 8;
            shadow_3 = v2;
            v4 = *(uint32_u *)&local_d0[4];
        } while (v102 < (int32_t)this->f0x150_32);
    }
    if ((int32_t)this->f0x108_32 >= 1) {
        v103 = 0;
        v104 = 0;
        v105 = 0;
        do {
            v106 = v103;
            v107 = *(ptr_u *)(this->f0x100_64 + v104 + 40);
            if (v107 != NULL) {
                if (v107->f0x38_32 == -1) {
                    v108 = (struct s_140898980_42 *)sub_1403a6150(local_58, u"<uninitialized>", 1);
                } else {
                    v108 = (void *)v107 + 72;
                }
                v109 = v108->f0x0_64;
                v110 = local_e8;
                v111 = v110 + ((int64_t)v1 << 3);
                if (v110 < v111) {
                    v112 = (void *)v110;
                    while (*(uint64_u *)v112 != v109) {
                        v112 = v112 + 8;
                        if ((uint64_t)v112 >= v111) goto L_b151;
                    }
                    if ((uint32_t)(((uint64_t)v112 - v110) >> 3) != -1) goto continue_b166;
                }
            }
        L_b151:
            shadow_1 = v103;
            v113 = (int32_t)(v103 + 1);
            if (v105 >= v113) {
                v114 = v106;
            } else {
                v115 = (struct s_140898980_51 *)shadow_0;
                v116 = v105 * 72;
                v117 = v113 - v105;
                do {
                    v118 = v115->f0x100_64 + v116;
                    *(uint64_u *)(v118 + 24) = 0;
                    v119 = (void *)(v118 + 16);
                    v120 = *(uint64_u *)v119;
                    if (v120 != 0) {
                        sub_140324820(v120) /* likely */;
                        *(uint64_u *)v119 = 0;
                    }
                    *(uint64_u *)(v118 + 8) = 0;
                    v121 = *(uint64_u *)v118;
                    if (v121 != 0) {
                        sub_140324820(v121) /* likely */;
                        *(uint64_u *)v118 = 0;
                    }
                    v116 = v116 + 72;
                    v117 = v117 - 1;
                } while (v117 != 0);
                v106 = shadow_1;
                v114 = v106;
            }
            v122 = (struct s_140898980_52 *)shadow_0;
            v123 = v122->f0x108_32 + ~(uint32_t)v106;
            if (v123 != 0) {
                v124 = v122->f0x100_64;
                memmove(v124 + (int64_t)(int32_t)v114 * 72, v124 + (int64_t)(int32_t)(v114 + 1) * 72, (int64_t)v123 * 72, v124) /* likely */;
            }
            this = (struct class_141caac48 *)shadow_0;
            this->f0x108_32 = this->f0x108_32 - 1;
            v125 = sub_1402d7bd0(this->f0x108_32, this->f0x10c_32, 72);
            if ((uint32_t)v125 != this->f0x10c_32) {
                this->f0x10c_32 = v125;
                v126 = this->f0x100_64;
                if (v126 != 0 || (int32_t)v125 >= 1) {
                    this->f0x100_64 = sub_140324c10(v126, (uint32_t)(v125 * 9) << 3, 8) /* likely */;
                }
            }
            v103 = v103 - 1;
            v105 = v105 - 1;
            v104 = v104 - 72;
            v1 = *(uint32_u *)local_e0;
        continue_b166:
            v127 = v103 + 1;
            v103 = v127;
            v104 = v104 + 72;
            v105 = v105 + 1;
        } while ((int32_t)v103 < (int32_t)this->f0x108_32);
    }
    v128 = (struct s_140898980_53 *)sub_140854550(this);
    local_a0 = (uint64_t)v128;
    if ((int32_t)this->f0xf8_32 >= 1) {
        shadow_3 = 0;
        shadow_1 = 1;
        local_b8 = 0;
        v129 = 0;
        v130 = 1;
        v131 = 0;
        v132 = 0;
        do {
            v133 = *(ptr_u *)(this->f0xf0_64 + v129 + 32);
            if (v133 != NULL) {
                if (v133->f0x38_32 == -1) {
                    v134 = (struct s_140898980_55 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    v130 = shadow_1;
                    v131 = shadow_3;
                    v129 = local_b8;
                } else {
                    v134 = (void *)v133 + 72;
                }
                v135 = v134->f0x0_64;
                v136 = local_c8;
                v137 = v136 + ((int64_t)*(int32_u *)local_c0 << 3);
                while (v136 < v137) {
                    if (*(uint64_u *)v136 == v135) goto continue_b218;
                    v136 = v136 + 8;
                }
            }
            v138 = v130;
            if (v131 < v138) {
                v139 = v138 - v131;
                do {
                    v140 = this->f0xf0_64 + v129;
                    *(uint64_u *)(v140 + 8) = 0;
                    v141 = *(uint64_u *)v140;
                    if (v141 != 0) {
                        sub_140324820(v141) /* likely */;
                        *(uint64_u *)v140 = 0;
                    }
                    v129 = v129 + 64;
                    v139 = v139 - 1;
                } while (v139 != 0);
                v130 = shadow_1;
            }
            v142 = ~v132 + this->f0xf8_32;
            if (v142 != 0) {
                v143 = this->f0xf0_64;
                memmove(((int64_t)v132 << 6) + v143, ((int64_t)v130 << 6) + v143, (int64_t)v142 << 6) /* likely */;
            }
            this->f0xf8_32 = this->f0xf8_32 - 1;
            v144 = (uint32_t)sub_1402d7bd0(this->f0xf8_32, this->f0xfc_32, 64);
            if ((uint32_t)v144 != this->f0xfc_32) {
                this->f0xfc_32 = v144;
                v145 = this->f0xf0_64;
                if (v145 != 0 || v144 >= 1) {
                    this->f0xf0_64 = sub_140324c10(v145, (uint32_t)(v144 << 6), 8) /* likely */;
                }
            }
            if (v128 != NULL) {
                *(uint32_u *)shadow_2 = 0;
                if ((int32_t)v128->f0x150_32 >= 1) {
                    local_b0 = 0;
                    v146 = 0;
                    v147 = 0;
                    do {
                        v148 = *(ptr_u *)(v146 + v128->f0x148_64);
                        local_a8 = (uint64_t)v148;
                        if (v148 == NULL) goto continue_b216;
                        v149 = sub_1406ce680();
                        if (v149 != 0) {
                            v150 = (struct s_140898980_57 *)v148->f0x50_64;
                            if (v150 == NULL) goto continue_b216;
                            while ((uint64_t)v150 != v149) {
                                v150 = (struct s_140898980_57 *)v150->f0x80_64;
                                if (v150 == NULL) goto continue_b216;
                            }
                        }
                        if ((int32_t)v148->f0x108_32 < 1) goto continue_b216;
                        v151 = 0;
                        v152 = 0;
                        do {
                            v153 = v151 + v148->f0x100_64;
                            v154 = (void *)(v153 + 8);
                            v155 = *(uint32_u *)v154;
                            if (v155 < 1) goto continue_b214;
                            v156 = 0;
                            v157 = 0;
                            v158 = (uint32_t)v155;
                            do {
                                v159 = *(ptr_u *)v153;
                                v160 = v159 + v157;
                                if (*(uint64_u *)v160 != (uint64_t)this) goto continue_b213;
                                v161 = v160 + 8;
                                v162 = *(uint32_u *)v161;
                                if (v162 != v132) {
                                    if (v162 > v132) {
                                        *(uint32_u *)v161 = v162 - 1;
                                    }
                                } else {
                                    v163 = v156 - 1;
                                    v157 = v157 - 16;
                                    v164 = (uint32_t)~v156 + v158;
                                    if (v164 != 0) {
                                        memmove(v160, v159 + ((int64_t)(v156 + 1) << 4), (int64_t)v164 << 4, v159) /* likely */;
                                    }
                                    *(uint32_u *)v154 = *(uint32_u *)v154 - 1;
                                    v165 = (void *)(v153 + 12);
                                    v166 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v154, *(uint32_u *)v165, 16);
                                    if ((uint32_t)v166 == *(uint32_u *)v165) {
                                        v156 = v163;
                                        goto continue_b213;
                                    }
                                    *(uint32_u *)v165 = v166;
                                    v167 = *(uint64_u *)v153;
                                    if (v167 != 0 || v166 >= 1) {
                                        *(uint64_u *)v153 = sub_140324c10(v167, (uint32_t)(v166 << 4), 8) /* likely */;
                                        v156 = v163;
                                    } else {
                                        v156 = v163;
                                    }
                                }
                            continue_b213:
                                v168 = v156 + 1;
                                v169 = *(uint32_u *)v154;
                                v156 = v168;
                                v157 = v157 + 16;
                                v158 = (uint32_t)v169;
                            } while (v156 < v169);
                        continue_b214:
                            v170 = v152 + 1;
                            v148 = (struct s_140898980_56 *)local_a8;
                            v151 = v151 + 72;
                            v152 = v170;
                        } while (v152 < (int32_t)v148->f0x108_32);
                        v147 = *(uint32_u *)shadow_2;
                        v128 = (struct s_140898980_53 *)local_a0;
                    continue_b216:
                        v171 = v147 + 1;
                        *(uint32_u *)shadow_2 = v171;
                        v146 = local_b0 + 8;
                        local_b0 = v146;
                        v147 = v171;
                    } while (v147 < (int32_t)v128->f0x150_32);
                }
            }
            v132 = v132 - 1;
            v130 = shadow_1 - 1;
            v131 = shadow_3 - 1;
            v129 = local_b8 - 64;
        continue_b218:
            v172 = v132 + 1;
            v173 = v130 + 1;
            shadow_1 = v173;
            v131 = v131 + 1;
            shadow_3 = v131;
            v129 = v129 + 64;
            local_b8 = v129;
            v130 = v173;
            v132 = v172;
        } while (v132 < (int32_t)this->f0xf8_32);
    }
    if ((int32_t)this->f0x118_32 >= 1) {
        v174 = local_d8;
        v175 = v174 + ((int64_t)*(int32_u *)local_d0 << 3);
        shadow_3 = v175;
        v176 = 0;
        v177 = (struct s_140898980_58 *)shadow_0;
        v178 = 0;
        v179 = 0;
        do {
            v180 = v176;
            v181 = *(uint64_u *)(v177->f0x110_64 + v178 + 40);
            while (v174 < v175) {
                if (*(uint64_u *)v174 == v181) goto continue_b239;
                v174 = v174 + 8;
            }
            shadow_1 = v176;
            v182 = v176 - 1;
            v183 = v179 - 1;
            v178 = v178 - 88;
            v184 = (int32_t)(v176 + 1);
            if (v179 >= v184) {
                v185 = v180;
            } else {
                v186 = (struct s_140898980_59 *)shadow_0;
                v187 = v179 * 88;
                v188 = v184 - v179;
                do {
                    v189 = v186->f0x110_64 + v187;
                    *(uint64_u *)(v189 + 32) = 0;
                    v190 = (void *)(v189 + 24);
                    v191 = *(uint64_u *)v190;
                    if (v191 != 0) {
                        sub_140324820(v191) /* likely */;
                        *(uint64_u *)v190 = 0;
                    }
                    *(uint64_u *)(v189 + 16) = 0;
                    v192 = (void *)(v189 + 8);
                    v193 = *(uint64_u *)v192;
                    if (v193 != 0) {
                        sub_140324820(v193) /* likely */;
                        *(uint64_u *)v192 = 0;
                    }
                    v187 = v187 + 88;
                    v188 = v188 - 1;
                } while (v188 != 0);
                v180 = shadow_1;
                v177 = (struct s_140898980_58 *)shadow_0;
                v185 = v180;
                v175 = shadow_3;
            }
            v194 = v177->f0x118_32 + ~(uint32_t)v180;
            if (v194 != 0) {
                v195 = v177->f0x110_64;
                memmove((int64_t)(int32_t)v185 * 88 + v195, (int64_t)(int32_t)(v185 + 1) * 88 + v195, (int64_t)v194 * 88, v195) /* likely */;
            }
            v177->f0x118_32 = v177->f0x118_32 - 1;
            v196 = (uint32_t)sub_1402d7bd0(v177->f0x118_32, v177->f0x11c_32, 88);
            if ((uint32_t)v196 == v177->f0x11c_32) {
                v176 = v182;
                v179 = v183;
                goto continue_b239;
            }
            v177->f0x11c_32 = v196;
            v197 = v177->f0x110_64;
            if (v197 != 0 || v196 >= 1) {
                v177->f0x110_64 = sub_140324c10(v197, (uint32_t)(v196 * 88), 8) /* likely */;
                v176 = v182;
                v179 = v183;
            } else {
                v176 = v182;
                v179 = v183;
            }
        continue_b239:
            v198 = v176 + 1;
            v176 = v198;
            v174 = local_d8;
            v178 = v178 + 88;
            v179 = v179 + 1;
        } while ((int32_t)v176 < (int32_t)v177->f0x118_32);
    }
    v199 = local_d8;
    if (v199 != 0) {
        sub_140324820(v199) /* likely */;
    }
    v200 = local_c8;
    if (v200 != 0) {
        sub_140324820(v200) /* likely */;
    }
    v201 = local_e8;
    if (v201 != 0) {
        sub_140324820(v201) /* likely */;
    }
    return;
}
