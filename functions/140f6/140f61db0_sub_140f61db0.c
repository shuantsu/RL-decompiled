/* sub_140f61db0 @ 0x140f61db0
 * 4385 bytes, 230 blocks, 1001 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f61df6 sub_1403963c0
 *   0x140f61e13 sub_1403a9c70
 *   0x140f61e24 (indirect)
 *   0x140f61e2d sub_14094d1d0
 *   0x140f61ed2 sub_140731880
 *   0x140f61f11 sub_14095c7f0
 *   0x140f61f8f (indirect)
 *   0x140f61fac (indirect)
 *   0x140f61fcf (indirect)
 *   0x140f61fed (indirect)
 *   0x140f620dc (indirect)
 *   0x140f620fe (indirect)
 *   0x140f62112 (indirect)
 *   0x140f6218c sub_14072ec30
 *   0x140f621b3 sub_1403a97a0
 *   0x140f621da sub_140324c10
 *   0x140f6220e sub_1403ee220
 *   0x140f62234 (indirect)
 *   0x140f62245 sub_140338e70
 *   0x140f62274 (indirect)
 *   0x140f6229f (indirect)
 *   0x140f622e3 sub_1405b61e0
 *   0x140f622ef sub_1405ba710
 *   0x140f6232f sub_1403963c0
 *   0x140f62337 sub_140f7cab0
 *   0x140f62383 sub_140ef4480
 *   0x140f623a2 sub_1403963c0
 *   0x140f623aa sub_140f7cab0
 *   0x140f623d2 sub_140389680
 *   0x140f623e3 sub_140389560
 *   0x140f62447 sub_14073dc20
 *   0x140f6245f sub_140f47a30
 *   0x140f624b3 (indirect)
 *   0x140f624d0 sub_140f15580
 *   0x140f624d8 sub_140e9d7a0
 *   0x140f62516 (indirect)
 *   0x140f6255e atexit
 *   0x140f625a7 sub_140324c10
 *   0x140f625ca (indirect)
 *   0x140f625f5 (indirect)
 *   0x140f62617 (indirect)
 *   0x140f6266d sub_1403963c0
 *   0x140f62675 sub_140f7cab0
 *   0x140f6269a sub_140f4c100
 *   0x140f62705 (indirect)
 *   0x140f62742 sub_140338e70
 *   0x140f62780 sub_140ee5680
 *   0x140f6279d (indirect)
 *   0x140f627f4 (indirect)
 *   0x140f6281d (indirect)
 *   0x140f62868 sub_1402d7bd0
 *   0x140f62893 sub_140324c10
 *   0x140f628b8 sub_1403b19b0
 *   0x140f6290d (indirect)
 *   0x140f62942 sub_1403963c0
 *   0x140f6294a sub_140f7cab0
 *   0x140f629bd sub_140390380
 *   0x140f629e4 memset (import)
 *   0x140f62a02 sub_140ee5680
 *   0x140f62a1f (indirect)
 *   0x140f62a2e (indirect)
 *   0x140f62a5b sub_1403933c0
 *   0x140f62aa7 sub_1403933c0
 *   0x140f62afb (indirect)
 *   0x140f62b4f sub_1403a6150
 *   0x140f62b73 sub_1403a9c70
 *   0x140f62b86 (indirect)
 *   0x140f62b98 (indirect)
 *   0x140f62bc3 sub_140f4a1e0
 *   0x140f62c0e sub_1403a9c70
 *   0x140f62c21 (indirect)
 *   0x140f62c66 (indirect)
 *   0x140f62ca5 (indirect)
 *   0x140f62ce0 (indirect)
 *   0x140f62d2f sub_1403963c0
 *   0x140f62d37 sub_140f7cab0
 *   0x140f62d4c sub_1403963c0
 *   0x140f62d54 sub_140f7cab0
 *   0x140f62d69 sub_1403963c0
 *   0x140f62d71 sub_140f7cab0
 *   0x140f62d89 sub_1403963c0
 *   0x140f62d91 sub_140f7cab0
 *   0x140f62da9 sub_1403963c0
 *   0x140f62db1 sub_140f7cab0
 *   0x140f62dc5 sub_1403ad960
 *   0x140f62deb sub_1403963c0
 *   0x140f62e03 sub_1403ad960
 *   0x140f62e29 sub_1403963c0
 *   0x140f62e3e sub_140324820
 *   0x140f62e47 sub_140f7cab0
 *   0x140f62e5f sub_1403963c0
 *   0x140f62e67 sub_140f7cab0
 *   0x140f62e7f sub_1403963c0
 *   0x140f62e87 sub_140f7cab0
 *   0x140f62e9f sub_1403963c0
 *   0x140f62ea7 sub_140f7cab0
 *   0x140f62ebf sub_1403963c0
 *   0x140f62ec7 sub_140f7cab0
 * structure: 121 ifs, 0 switches, 14 loops, 15 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e86ce0 u"Replay playback: GWorld is NULL"
 *   0x141e86d20 u"Replay playback: WorldInfo is NULL"
 *   0x141e86f60 u"Replay playback: Error when reading ChannelIdx"
 *   0x141e87100 u"Replay playback: Error when reading actor name"
 *   0x141e871c0 u"Replay playback: Error when reading SerializedObject"
 *   0x141e87260 u"Replay playback: SerializedObject is NULL"
 *   0x141e872c0 u"Replay playback: SerializedObject is not an actor"
 *   0x141e873c0 u"Replay playback: Spawned Actor is NULL"
 *   0x141e87558 u"Replay playback: Actor is NULL"
 *   0x141e87770 u"Replay playback: Channel.Actor is NULL"
 *   0x141e87820 u"Replay playback: ClassCache is NULL"
 *   0x141e878e0 u"Replay playback: Error when reading FieldIdx"
 *   0x141e87970 u"Replay playback: FieldCache is NULL"
 *   0x141e879f0 u"Replay playback: Error after serializing deprecated property"
 *   (4 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fc4f8 g_1424fc4f8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516570 g_142516570 read 8
 *   0x142517208 g_142517208 read 8
 *   0x142517250 g_142517250 read 8
 *   0x1425172d8 g_1425172d8 read 8
 *   0x1425174a0 g_1425174a0 read 8
 *   (5 more)
 * interface:
 *   signature: void sub_140f61db0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f61db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[44];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[120];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[44];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint8_t _pad_0x184[84];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[20];
    union { uint32_t f0x200_32; float f0x200_f32; };
    union { uint32_t f0x204_32; float f0x204_f32; };
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[16];
    uint64_t f0x220_64; /* struct s_140f61db0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_0) == 552, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f61db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_32) == 1004, "");

struct s_140f61db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_33) == 208, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f61db0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[80];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_34) == 168, "");

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f61db0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f61db0_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f61db0_36 * */
    uint8_t _pad_0x58[114];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[49];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[48];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[1864];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_35) == 2180, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f61db0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f61db0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_36) == 136, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140f61db0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_37) == 164, "");

struct s_140f61db0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_38) == 88, "");

struct s_140f61db0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140f61db0_39 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_39) == 60, "");

struct s_140f61db0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f61db0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_40) == 88, "");

struct s_140f61db0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f61db0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_41) == 136, "");

struct s_140f61db0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f61db0_43 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_42) == 156, "");

struct s_140f61db0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_43) == 492, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f61db0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_44) == 252, "");

struct s_140f61db0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_45) == 256, "");

struct s_140f61db0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_46) == 68, "");

struct s_140f61db0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_47) == 48, "");

struct s_140f61db0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_48) == 56, "");

struct s_140f61db0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_49) == 48, "");

struct s_140f61db0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_50) == 56, "");

struct s_140f61db0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_51) == 8, "");

struct s_140f61db0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_52) == 60, "");

struct s_140f61db0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_53) == 8, "");

struct s_140f61db0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f61db0_55 * */
    uint8_t _pad_0x58[600];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_54) == 689, "");

struct s_140f61db0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f61db0_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_55) == 136, "");

struct s_140f61db0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_56) == 12, "");

struct s_140f61db0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61db0_57) == 12, "");

// 0x140f61db0 sub_140f61db0 (4385 bytes)
// likely: that there is no result (heuristic)
void sub_140f61db0(struct s_140f61db0_0 *a1, float a2)
{
    struct s_14094d1d0_0 *v1;
    struct s_140f61db0_32 *v2;
    int32_t v3, v4, v8, v13, v14, v16, v17, v18, v25, v29, v34, v45, v52, v53, v55, v62, v68, v70, v86,
        v88, v89, v90, v91, v102, v109, v138;
    uint32_t v5, v7, v11, v19, v44, v63;
    struct s_140f61db0_33 *v6;
    void *v9, *v36, *v39, *v42, *v47, *v49, *v85, *v87, *v93, *v95, *v98, *v99, *v100, *v103, *v108, *v115,
        *v133, *v135, *v136, *v137;
    struct s_140f61db0_34 *v10, *v27, *v28, *v30, *v32, *v37, *v48, *v50, *v51, *v60, *v64, *v65, *v81,
        *v110, *v111, *v112, *v120;
    uint64_t v12, v15, v31, v33, v35, v38, v40, v46, v54, v56, v58, v67, v69, v71, v72, v73, v75, v77,
        v79, v80, v83, v84, v92, v94, v101, v107, v122, v126, v128, v129, v130, v132, v139, v140, v141;
    float v20, v21, v22, v23, v24, v26;
    struct s_140f61db0_38 *v41;
    struct s_140f61db0_39 *v43;
    struct s_140f61db0_40 *v57;
    struct s_140f61db0_41 *v59;
    struct s_140f61db0_42 *v61;
    struct s_140f61db0_56 *v66;
    struct s_140f61db0_46 *v74;
    struct s_140f61db0_47 *v76;
    struct s_140f61db0_49 *v78;
    struct s_140f61db0_57 *v82;
    struct s_140f61db0_44 *v96;
    struct s_140f61db0_45 *v97;
    struct s_140f61db0_51 *v104;
    struct s_140f61db0_52 *v105;
    struct s_140f61db0_53 *v106;
    struct s_140f61db0_35 *v113, *v117, *v118, *v121;
    bool v114;
    struct s_140f61db0_36 *v116, *v123;
    uint8_t v119;
    struct s_140f61db0_37 *v124;
    struct s_140f61db0_54 *v125;
    struct s_140f61db0_55 *v127;
    struct s_14072ec30_1 *v131;
    struct s_1403a97a0_1 *v134;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[4];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = (struct s_140f61db0_32 *)sub_14094d1d0(v1, 0);
        if (v2 != NULL) {
            v3 = a1->f0x20c_32;
            if (v3 >= 1) {
                a1->f0x20c_32 = v3 - 1;
                if (v3 == 1) {
                    v2->f0x3e8_32 = v2->f0x3e8_32 | 0x200;
                }
            }
            if ((int32_t)a1->f0x16c_32 >= (int32_t)a1->f0x128_32) {
                return;
            }
            if ((v2->f0x3e8_32 & 0x200) == 0) {
                a1->f0x200_f32 = a2 + a1->f0x200_f32;
            }
            local_90 = (uint64_t)&a1->f0x16c_32;
            local_70 = (uint64_t)&a1->f0x128_32;
            if ((int32_t)a1->f0x1e8_32 >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = (struct s_140f61db0_33 *)sub_140731880(v2, *(uint64_u *)(a1->f0x1e0_64 + ((int64_t)v4 << 3)));
                    if (v6 == NULL) goto continue_b16;
                    v7 = v6->f0xcc_32;
                    if (((uint8_t)v7 & 1) == 0) {
                        v6->f0xcc_32 = v7 | 0x180;
                        v5 = 1;
                    }
                continue_b16:
                    v8 = v4 + 1;
                    v4 = v8;
                } while (v4 < (int32_t)a1->f0x1e8_32);
                if (v5 != 0) {
                    sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
                    v2->f0x3e8_32 = v2->f0x3e8_32 | 0x80;
                    return;
                }
                local_90 = (uint64_t)&a1->f0x16c_32;
                local_70 = (uint64_t)&a1->f0x128_32;
            }
            *(uint32_u *)shadow_2 = 0;
            if ((int32_t)a1->f0x16c_32 < (int32_t)a1->f0x128_32) {
                v9 = (void *)a1 + 364;
                do {
                    v10 = (struct s_140f61db0_34 *)a1->f0x220_64;
                    if (v10 == NULL) break;
                    v11 = v10->f0xa4_32;
                    if (v10->f0x50_32 == 0) {
                        VCALL(v10, 1)(v10, shadow_3, 4) /* likely */;
                    } else {
                        v12 = (uint64_t)&shadow_3[3];
                        v13 = 3;
                        do {
                            VCALL(v10, 1)(v10, v12, 1) /* likely */;
                            v14 = v13 - 1;
                            v12 = v12 - 1;
                            v13 = v14;
                        } while (v13 > -1);
                    }
                    if (v10->f0x50_32 == 0) {
                        VCALL(v10, 1)(v10, local_e0, 4) /* likely */;
                    } else {
                        v15 = (uint64_t)&local_e0[3];
                        v16 = 3;
                        do {
                            VCALL(v10, 1)(v10, v15, 1) /* likely */;
                            v17 = v16 - 1;
                            v15 = v15 - 1;
                            v16 = v17;
                        } while (v16 > -1);
                    }
                    v18 = a1->f0x208_32;
                    if (v18 < 0 || *(int32_u *)v9 <= v18) {
                        v19 = v18;
                    } else {
                        a1->f0x208_32 = 0xffffffff;
                        *(uint32_u *)shadow_2 = 1;
                        v19 = 0xffffffff;
                    }
                    v20 = a1->f0x204_f32;
                    v21 = *(float_u *)shadow_3;
                    if (!(v20 > 0.0f)) {
                        v22 = v20;
                    } else {
                        *(uint32_u *)shadow_2 = 0;
                        if (!(v21 > v20)) {
                            v22 = v20;
                        } else {
                            a1->f0x204_32 = 0;
                            *(uint32_u *)shadow_2 = 1;
                            v22 = 0.0f;
                        }
                    }
                    if (v19 == -1) {
                        if (!f32_unordered(v22, 0.0f) && !f32_lessgreater(v22, 0.0f)) {
                            v23 = a1->f0x200_f32;
                            v24 = *(float_u *)local_e0;
                            if (v24 > v23) {
                                v10->f0xa4_32 = v11;
                                break;
                            }
                            a1->f0x200_f32 = v23 - v24;
                        }
                    }
                    a1->f0x174_f32 = v21;
                    v25 = a1->f0x170_32;
                    if (v25 >= 0 && v25 < (int32_t)a1->f0x160_32) {
                        v26 = *(float_u *)(a1->f0x158_64 + (int64_t)v25 * 12);
                        if (!f32_unordered(v26, v21) && !f32_lessgreater(v26, v21)) {
                            a1->f0x170_32 = v25 + 1;
                        }
                    }
                    v27 = (struct s_140f61db0_34 *)a1->f0x220_64;
                    if (v27 == NULL) goto continue_b200;
                    do {
                        if ((uint32_t)VCALL(v27, 2)(v27, 0) /* likely */ == 0) break;
                        v28 = (struct s_140f61db0_34 *)a1->f0x220_64;
                        VCALL(v28, 4)(v28, &local_a0, a1->f0xac_32) /* likely */;
                        v29 = local_a0;
                        v30 = (struct s_140f61db0_34 *)a1->f0x220_64;
                        v31 = VCALL(v30, 2)(v30, 0) /* likely */;
                        v32 = (struct s_140f61db0_34 *)a1->f0x220_64;
                        if (v32 != NULL && (v32->f0x3c_32 != 0 || v32->f0x40_32 != 0)) {
                            v33 = (uint64_t)u"Replay playback: Error when reading ChannelIdx";
                            goto L_b2;
                        }
                        if ((uint32_t)v31 != 0) {
                            v34 = a1->f0x180_32;
                            if (v29 >= v34) {
                                sub_1403ee220((void *)a1 + 376, (uint32_t)(v29 - v34 + 1));
                            }
                            v35 = (int64_t)v29 << 6;
                            v36 = (void *)a1->f0x178_64;
                            local_f8 = (uint64_t)v36;
                            v37 = (struct s_140f61db0_34 *)a1->f0x220_64;
                            v38 = VCALL(v37, 2)(v37, 0) /* likely */;
                            v39 = v36 + v35;
                            v40 = *(uint64_u *)v39;
                            sub_140338e70(a1->f0x220_64);
                            if ((uint32_t)v38 == 0) {
                                v41 = *(ptr_u *)v39;
                                if (v41 == NULL) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Channel.Actor is NULL") /* likely */;
                                    sub_140f7cab0(a1);
                                    return;
                                }
                                local_e8 = (uint64_t)&a1->f0x1d8_64;
                                v42 = (void *)a1->f0x1d8_64;
                                v43 = (struct s_140f61db0_39 *)VCALL(v42, 83)(v42, v41->f0x50_64) /* likely */;
                                local_f0 = (uint64_t)v43;
                                if (v43 == NULL) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: ClassCache is NULL") /* likely */;
                                    sub_140f7cab0(a1);
                                    return;
                                }
                                v44 = *(uint32_u *)&g_142517938;
                                if (((uint8_t)v44 & 1) == 0) {
                                    *(uint32_u *)&g_142517938 = v44 | 1;
                                    *(uint64_u *)&g_142517928 = 0;
                                    *(uint64_u *)&g_142517930 = 0;
                                    atexit(sub_141a49cf0);
                                    local_e8 = (uint64_t)&a1->f0x1d8_64;
                                }
                                v45 = *(uint32_u *)&g_142517934;
                                *(uint32_u *)&g_142517930 = 0;
                                if (v45 <= -1 && v45 != 0) {
                                    *(uint32_u *)&g_142517934 = 0;
                                    v46 = *(uint64_u *)&g_142517928;
                                    if (v46 != 0) {
                                        *(uint64_u *)&g_142517928 = sub_140324c10(v46, 0, 8) /* likely */;
                                    }
                                }
                                if ((*(uint8_t *)(v39 + 60) & 2) == 0) {
                                    v47 = *(ptr_u *)v39;
                                    VCALL(v47, 97)(v47) /* likely */;
                                    local_e8 = (uint64_t)&a1->f0x1d8_64;
                                }
                                v48 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                v49 = (void *)a1 + 472;
                                while (v48 != NULL) {
                                    if ((uint32_t)VCALL(v48, 2)(v48, 0) /* likely */ == 0) break;
                                    v50 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                    VCALL(v50, 4)(v50, &local_9c, v43->f0x38_32 + v43->f0x10_32) /* likely */;
                                    v51 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                    if (v51 != NULL && (v51->f0x3c_32 != 0 || v51->f0x40_32 != 0)) {
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error when reading FieldIdx") /* likely */;
                                        sub_140f7cab0(a1);
                                        return;
                                    }
                                    v52 = local_9c;
                                    for (;;) {
                                        v53 = v43->f0x10_32;
                                        if (v52 < v53 || v52 >= (int32_t)(v43->f0x38_32 + v53)) goto continue_140f62656;
                                        break;
                                    L_b127:
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: FieldCache is NULL", (uint32_t)v53, v54) /* likely */;
                                        sub_140f7cab0(a1);
                                        return;
                                    continue_140f62656:
                                        v43 = (struct s_140f61db0_39 *)v43->f0x18_64;
                                        if (v43 == NULL) {
                                            v54 = (uint32_t)v52;
                                            goto L_b127;
                                        }
                                    }
                                    v55 = v52 - v53;
                                    v56 = ((int64_t)v55 << 4) + v43->f0x30_64;
                                    if (v56 == 0) {
                                        v54 = (uint32_t)v55;
                                        goto L_b127;
                                    }
                                    v57 = *(ptr_u *)v56;
                                    if (v57 != NULL) {
                                        v58 = sub_140f4c100();
                                        if (v58 != 0) {
                                            v59 = (struct s_140f61db0_41 *)v57->f0x50_64;
                                            if (v59 == NULL) goto L_b134;
                                            while ((uint64_t)v59 != v58) {
                                                v59 = (struct s_140f61db0_41 *)v59->f0x80_64;
                                                if (v59 == NULL) goto L_b134;
                                            }
                                        }
                                        VCALL(v57, 82)(v57, a1->f0x220_64, *(uint64_u *)v49) /* likely */;
                                        v60 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                        if (v60 == NULL || (v60->f0x3c_32 == 0 && v60->f0x40_32 == 0)) goto continue_b179;
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error after serializing deprecated property") /* likely */;
                                        sub_140f7cab0(a1);
                                        return;
                                    }
                                L_b134:
                                    v61 = *(ptr_u *)v56;
                                    if (v61 == NULL || (*(uint32_u *)(v61->f0x50_64 + 488) & 0x8000) == 0) {
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Property is NULL") /* likely */;
                                        sub_140f7cab0(a1);
                                        return;
                                    }
                                    v62 = v61->f0x70_32;
                                    if (v62 < 2) {
                                        v63 = 0;
                                    } else {
                                        v64 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                        VCALL(v64, 4)(v64, &local_98, (uint32_t)v62) /* likely */;
                                        v63 = local_98;
                                        v65 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                        if (v65 != NULL && (v65->f0x3c_32 != 0 || v65->f0x40_32 != 0)) {
                                            v66 = (struct s_140f61db0_56 *)sub_1403ad960(v61, &local_d8, 0);
                                            if (v66->f0x8_32 == 0) {
                                                v67 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v67 = v66->f0x0_64;
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error after serializing property index. Property=%s", v67) /* likely */;
                                            local_d0 = 0;
                                            goto L_b221;
                                        }
                                    }
                                    v68 = v63 * v61->f0x74_32 + v61->f0x98_32;
                                    sub_140338e70(a1->f0x220_64);
                                    if ((*(uint8_t *)(v36 + v35 + 60) & 2) != 0) {
                                        local_c8 = (uint64_t)&g_1423b0d20;
                                        v69 = *(uint64_u *)&g_1423b0d30;
                                        local_c0 = v69;
                                        local_b8 = *(uint64_u *)&g_1423b0d48;
                                        local_b0 = 0;
                                        local_a8 = *(uint64_u *)&g_1423b0d50;
                                        *(ptr_u *)&g_1423b0d50 = &local_c8;
                                        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
                                        v70 = v61->f0x74_32 * v61->f0x70_32;
                                        v71 = (v69 + 7) & 0xfffffffffffffff8;
                                        v72 = v70 + v71;
                                        if (v72 > *(uint64_u *)&g_1423b0d38) {
                                            sub_140390380(&g_1423b0d20, (uint32_t)(v70 + 8));
                                            v71 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                                            v72 = v70 + v71;
                                        }
                                        *(uint64_u *)&g_1423b0d30 = v72;
                                        memset(v71, 0, (int64_t)v70) /* likely */;
                                        v73 = *(uint64_u *)v49;
                                        if ((uint32_t)sub_140ee5680(a1, v61, a1->f0x220_64, v73, v71) == 0) {
                                            VCALL(v61, 88)(v61, a1->f0x220_64, v73, v71) /* likely */;
                                        }
                                        VCALL(v61, 98)(v61, v71) /* likely */;
                                        v74 = (struct s_140f61db0_46 *)local_c8;
                                        if (v74 != NULL && local_b0 == 0) {
                                            local_b0 = 1;
                                            v74->f0x40_32 = v74->f0x40_32 - 1;
                                            v75 = local_b8;
                                            v76 = (struct s_140f61db0_47 *)local_c8;
                                            if (v75 != v76->f0x28_64) {
                                                sub_1403933c0(v76, v75);
                                                v76 = (struct s_140f61db0_47 *)local_c8;
                                            }
                                            v76->f0x10_64 = local_c0;
                                            *(uint64_u *)(local_c8 + 48) = local_a8;
                                            local_c0 = 0;
                                            v74 = (struct s_140f61db0_46 *)local_c8;
                                        }
                                        if (v74 != NULL && local_b0 == 0) {
                                            local_b0 = 1;
                                            v74->f0x40_32 = v74->f0x40_32 - 1;
                                            v77 = local_b8;
                                            v78 = (struct s_140f61db0_49 *)local_c8;
                                            if (v77 != v78->f0x28_64) {
                                                sub_1403933c0(v78, v77);
                                                v78 = (struct s_140f61db0_49 *)local_c8;
                                            }
                                            v78->f0x10_64 = local_c0;
                                            *(uint64_u *)(local_c8 + 48) = local_a8;
                                        }
                                        v36 = (void *)local_f8;
                                    } else {
                                        v79 = *(uint64_u *)(local_f8 + v35) + v68;
                                        v80 = *(uint64_u *)local_e8;
                                        if ((uint32_t)sub_140ee5680(a1, v61, a1->f0x220_64, v80, v79) == 0) {
                                            VCALL(v61, 88)(v61, a1->f0x220_64, v80, v79) /* likely */;
                                        }
                                        v81 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                        if (v81 != NULL && (v81->f0x3c_32 != 0 || v81->f0x40_32 != 0)) {
                                            v82 = (struct s_140f61db0_57 *)sub_1403ad960(v61, &local_d8, 0);
                                            if (v82->f0x8_32 == 0) {
                                                v83 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v83 = v82->f0x0_64;
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error after serializing property. Property=%s", v83) /* likely */;
                                            local_d0 = 0;
                                            goto L_b221;
                                        }
                                        if ((v61->f0x78_64 & 0x100000000) != 0) {
                                            v84 = v68 + *(uint64_u *)(local_f8 + v35 + 24);
                                            if ((uint32_t)VCALL(v61, 86)(v61, v84, v79, 0) /* likely */ == 0) {
                                                VCALL(v61, 93)(v61, v84, v79, 0, 0, 0) /* likely */;
                                                v85 = *(ptr_u *)&g_142517928;
                                                v86 = *(uint32_u *)&g_142517930;
                                                if (v86 >= 1) {
                                                    v87 = v85;
                                                    v88 = 0;
                                                    do {
                                                        if (*(uint64_u *)v87 == (uint64_t)v61) goto L_b157;
                                                        v89 = v88 + 1;
                                                        v87 = v87 + 8;
                                                        v88 = v89;
                                                    } while (v88 < v86);
                                                }
                                                v90 = v86 + 1;
                                                *(uint32_u *)&g_142517930 = v90;
                                                v91 = *(uint32_u *)&g_142517934;
                                                if (v90 <= v91) {
                                                    *(ptr_u *)(v85 + ((int64_t)v86 << 3)) = v61;
                                                } else {
                                                    v92 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 8);
                                                    *(uint32_u *)&g_142517934 = v92;
                                                    v93 = *(ptr_u *)&g_142517928;
                                                    if (v93 != NULL || (int32_t)v92 >= 1) {
                                                        v94 = sub_140324c10(v93, (uint32_t)(v92 << 3), 8) /* likely */;
                                                        *(uint64_u *)&g_142517928 = v94;
                                                        *(ptr_u *)(v94 + ((int64_t)v86 << 3)) = v61;
                                                    } else {
                                                        *(ptr_u *)(v93 + ((int64_t)v86 << 3)) = v61;
                                                    }
                                                }
                                            }
                                        }
                                    L_b157:
                                        v36 = (void *)local_f8;
                                        v95 = v36 + v35;
                                        sub_1403b19b0(*(uint64_u *)v95, v61, v63);
                                        v96 = *(ptr_u *)v95;
                                        v49 = (void *)local_e8;
                                        if (v96 == NULL) goto continue_b179;
                                        v96->f0xf8_32 = v96->f0xf8_32 | 0x200000;
                                        v97 = *(ptr_u *)v95;
                                        if ((v97->f0xf8_32 & 0x10000000) != 0) {
                                            v97->f0xfc_32 = v97->f0xfc_32 | 0x100;
                                        }
                                    }
                                continue_b179:
                                    v48 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                    v43 = (struct s_140f61db0_39 *)local_f0;
                                }
                                v98 = v36 + v35;
                                v99 = *(ptr_u *)v98;
                                if (v99 != NULL && (*(uint8_t *)(v98 + 60) & 2) == 0) {
                                    VCALL(v99, 98)(v99) /* likely */;
                                    if (*(int32_u *)&g_142517930 >= 1) {
                                        v100 = (void *)local_f8;
                                        v101 = 0;
                                        v102 = 0;
                                        do {
                                            v103 = v100 + v35;
                                            v104 = *(ptr_u *)v103;
                                            v105 = *(ptr_u *)(*(uint64_u *)&g_142517928 + v101);
                                            if (v105->f0x38_32 == -1) {
                                                v106 = (struct s_140f61db0_53 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                                            } else {
                                                v106 = (void *)v105 + 72;
                                            }
                                            local_f0 = v106->f0x0_64;
                                            v107 = *(uint64_u *)(v104->f0x0_64 + 536);
                                            ((fn_t)v107)(v104, sub_1403a9c70(v104, *(uint64_u *)&g_1424fc4f8, 0), &local_f0, 0) /* likely */;
                                            v108 = *(ptr_u *)v103;
                                            if (v108 != NULL) {
                                                if ((uint32_t)VCALL(v108, 14)(v108) /* likely */ == 0) goto continue_140f62ba3;
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Actor destroyed during repnotify") /* likely */;
                                            sub_140f7cab0(a1);
                                            return;
                                        continue_140f62ba3:
                                            v109 = v102 + 1;
                                            v101 = v101 + 8;
                                            v102 = v109;
                                        } while (v102 < *(int32_u *)&g_142517930);
                                    }
                                }
                            } else {
                                if ((int32_t)a1->f0x7c_32 >= 5) {
                                    v110 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                    VCALL(v110, 8)(v110, a1->f0x178_64 + 16 + v35) /* likely */;
                                }
                                v111 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                if (v111 != NULL && (v111->f0x3c_32 != 0 || v111->f0x40_32 != 0)) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error when reading actor name") /* likely */;
                                    sub_140f7cab0(a1);
                                    return;
                                }
                                VCALL(v111, 7)(v111, &local_68) /* likely */;
                                v112 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                if (v112 != NULL && (v112->f0x3c_32 != 0 || v112->f0x40_32 != 0)) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Error when reading SerializedObject") /* likely */;
                                    sub_140f7cab0(a1);
                                    return;
                                }
                                v113 = (struct s_140f61db0_35 *)local_68;
                                v114 = v113 == NULL;
                                if (v114) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: SerializedObject is NULL") /* likely */;
                                    sub_140f7cab0(a1);
                                    return;
                                }
                                v115 = *(ptr_u *)&g_1424f7ea8;
                                if (v115 == NULL) {
                                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                    sub_1405ba710();
                                    v115 = *(ptr_u *)&g_1424f7ea8;
                                    if (v115 == NULL) goto L_b83;
                                }
                                v116 = (struct s_140f61db0_36 *)v113->f0x50_64;
                                if (v116 == NULL) goto L_b82;
                                while (v116 != v115) {
                                    v116 = (struct s_140f61db0_36 *)v116->f0x80_64;
                                    if (v116 == NULL) goto L_b82;
                                }
                            L_b83:
                                if (v114) goto L_b82;
                                if (!((v113->f0x10_32 >> 25) & 1)) {
                                    v117 = v113;
                                    while (((uint64_t)v117->f0x10_32 & 0x600) == 0) {
                                        v117 = (struct s_140f61db0_35 *)v117->f0x40_64;
                                        if (v117 == NULL) {
                                            v118 = *(ptr_u *)v39;
                                            if (v118 != NULL) {
                                                v113 = v118;
                                                goto L_b104;
                                            }
                                            if (v113->f0x130_64 == (uint64_t)v118) {
                                                v113 = (struct s_140f61db0_35 *)sub_140ef4480(a1, v113);
                                            }
                                            if (v113 != NULL) goto L_b104;
                                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Actor is NULL") /* likely */;
                                            sub_140f7cab0(a1);
                                            return;
                                        }
                                    }
                                }
                                local_88 = 0;
                                local_80 = 0;
                                v119 = v113->f0xfc_32;
                                v120 = (struct s_140f61db0_34 *)a1->f0x220_64;
                                sub_140389680(&local_d8, v120);
                                if ((v119 & 2) != 0) {
                                    sub_140389560(&local_88, v120);
                                }
                                v121 = *(ptr_u *)(local_f8 + v35);
                                if (v121 != NULL) {
                                    v113 = v121;
                                } else {
                                    local_78 = 0;
                                    v113 = (struct s_140f61db0_35 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v113->f0x50_64, 0, &local_d8, &local_88, v113, 1, 1, 0, 0, 1, 0);
                                    if (v113 == NULL) {
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: Spawned Actor is NULL") /* likely */;
                                        sub_140f7cab0(a1);
                                        return;
                                    }
                                    v113->f0xca_8 = 1;
                                    v122 = sub_140f47a30();
                                    if (v122 == 0) {
                                        v113->f0x880_32 = v113->f0x880_32 & 0xffffffef;
                                    } else {
                                        v123 = (struct s_140f61db0_36 *)v113->f0x50_64;
                                        while (v123 != NULL) {
                                            if ((uint64_t)v123 == v122) {
                                                v113->f0x880_32 = v113->f0x880_32 & 0xffffffef;
                                                break;
                                            }
                                            v123 = (struct s_140f61db0_36 *)v123->f0x80_64;
                                        }
                                    }
                                    local_60 = (uint64_t)a1;
                                    local_58 = (uint64_t)v113;
                                    VCALL(a1, 69)(a1, *(uint64_u *)&g_142516570, (void *)a1 + 624, &local_60, 0) /* likely */;
                                }
                            L_b104:
                                if (v40 == 0) {
                                    sub_140f15580(a1, (uint32_t)v29, v113);
                                    v124 = (struct s_140f61db0_37 *)sub_140e9d7a0(v113);
                                    if (v124 != NULL) {
                                        v124->f0xa0_32 = v124->f0xa0_32 | 2;
                                    }
                                }
                            }
                            v125 = *(ptr_u *)(local_f8 + v35);
                            if (v125 == NULL) goto continue_b198;
                            v126 = sub_140f4a1e0();
                            if (v126 != 0) {
                                v127 = (struct s_140f61db0_55 *)v125->f0x50_64;
                                if (v127 == NULL) goto continue_b198;
                                while ((uint64_t)v127 != v126) {
                                    v127 = (struct s_140f61db0_55 *)v127->f0x80_64;
                                    if (v127 == NULL) goto continue_b198;
                                }
                            }
                            if ((v125->f0x2b0_8 & 1) != 0) {
                                local_f0 = (uint64_t)a1;
                                v128 = *(uint64_u *)(v125->f0x0_64 + 536);
                                ((fn_t)v128)(v125, sub_1403a9c70(v125, *(uint64_u *)&g_1425174a0, 0), &local_f0, 0) /* likely */;
                            }
                        } else {
                            if (v29 < 0 || v29 >= (int32_t)a1->f0x180_32) goto continue_b198;
                            v129 = (int64_t)v29 << 6;
                            v130 = a1->f0x178_64 + v129;
                            v131 = *(ptr_u *)v130;
                            if (v131 == NULL || (*(uint8_t *)(v130 + 60) & 2) != 0) goto continue_b198;
                            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v131, 1, 1);
                            v132 = a1->f0x178_64 + v129;
                            v133 = (void *)(v132 + 8);
                            v134 = *(ptr_u *)v133;
                            if (v134 == NULL) goto continue_b198;
                            v135 = (void *)(v132 + 32);
                            if (*(uint32_u *)v135 != 0) {
                                v136 = (void *)(v132 + 24);
                                sub_1403a97a0(*(uint64_u *)v136, v134);
                                v137 = (void *)(v132 + 36);
                                v138 = *(uint32_u *)v137;
                                *(uint32_u *)v135 = 0;
                                if (v138 <= -1) {
                                    *(uint32_u *)v137 = 0;
                                    v139 = *(uint64_u *)v136;
                                    if (v139 != 0) {
                                        *(uint64_u *)v136 = sub_140324c10(v139, 0, 8) /* likely */;
                                    }
                                }
                            }
                            *(uint64_u *)v132 = 0;
                            *(uint64_u *)v133 = 0;
                        }
                    continue_b198:
                        v27 = (struct s_140f61db0_34 *)a1->f0x220_64;
                    } while (v27 != NULL);
                    v9 = (void *)local_90;
                continue_b200:
                    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                    local_f0 = (uint64_t)a1;
                    VCALL(a1, 69)(a1, *(uint64_u *)&g_142517250, (void *)a1 + 720, &local_f0, 0) /* likely */;
                } while (*(int32_u *)v9 < *(int32_u *)local_70);
                if (*(uint32_u *)shadow_2 != 0) {
                    *(ptr_u *)shadow_2 = a1;
                    VCALL(a1, 69)(a1, *(uint64_u *)&g_1425172d8, (void *)a1 + 688, shadow_2, 0) /* likely */;
                }
            }
            if (a1->f0x16c_32 != a1->f0x128_32) {
                return;
            }
            *(ptr_u *)shadow_2 = a1;
            VCALL(a1, 69)(a1, *(uint64_u *)&g_142517208, (void *)a1 + 592, shadow_2, 0) /* likely */;
            return;
        }
        v33 = (uint64_t)u"Replay playback: WorldInfo is NULL";
    } else {
        v33 = (uint64_t)u"Replay playback: GWorld is NULL";
    }
L_b2:
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v33) /* likely */;
    v140 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v140)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175e8, 0), 0, 0) /* likely */;
    return;
L_b82:
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay playback: SerializedObject is not an actor") /* likely */;
    sub_140f7cab0(a1);
    return;
L_b221:
    v141 = local_d8;
    if (v141 != 0) {
        sub_140324820(v141) /* likely */;
    }
    sub_140f7cab0(a1);
    return;
}
