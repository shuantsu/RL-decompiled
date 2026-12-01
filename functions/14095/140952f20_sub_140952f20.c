/* sub_140952f20 @ 0x140952f20
 * 4449 bytes, 153 blocks, 1016 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1800
 * calls:
 *   0x140952fb7 sub_140469f40
 *   0x140952ffd sub_140396550
 *   0x140953048 sub_1402d3fe0
 *   0x140953086 sub_140396550
 *   0x1409530a4 class_141d66400::class_141d66400
 *   0x1409530c2 (indirect)
 *   0x1409530d8 (indirect)
 *   0x1409530ef (indirect)
 *   0x140953103 sub_140324820
 *   0x140953117 (indirect)
 *   0x14095314e sub_140395de0
 *   0x140953164 wcschr (import)
 *   0x140953189 wcschr (import)
 *   0x1409531a0 wcschr (import)
 *   0x1409531c7 sub_140398300
 *   0x1409531e3 sub_140395de0
 *   0x1409531fd (indirect)
 *   0x14095320f sub_140324820
 *   0x140953228 sub_140324820
 *   0x14095323f sub_140324820
 *   0x140953252 (indirect)
 *   0x140953282 (indirect)
 *   0x14095329f sub_140396550
 *   0x1409532ba sub_140396550
 *   0x1409532e5 sub_140395de0
 *   0x1409532fb wcschr (import)
 *   0x140953320 wcschr (import)
 *   0x140953337 wcschr (import)
 *   0x14095335e sub_140398300
 *   0x14095337a sub_140395de0
 *   0x140953394 (indirect)
 *   0x1409533a6 sub_140324820
 *   0x1409533bf sub_140324820
 *   0x1409533d6 sub_140324820
 *   0x140953437 sub_1402d3fe0
 *   0x1409534ba sub_1402d3fe0
 *   0x1409534ea sub_1403a9c70
 *   0x1409534ff (indirect)
 *   0x140953515 sub_140324820
 *   0x14095352e sub_140324820
 *   0x140953542 (indirect)
 *   0x140953555 (indirect)
 *   0x140953572 sub_14038f7b0
 *   0x14095359f sub_140396550
 *   0x1409535d6 sub_140395de0
 *   0x1409535e2 sub_140311750
 *   0x1409535f2 sub_140398300
 *   0x14095360d sub_140395de0
 *   0x140953627 (indirect)
 *   0x140953637 sub_140324820
 *   0x14095364f sub_140324820
 *   0x140953668 sub_140324820
 *   0x14095367b (indirect)
 *   0x1409536be sub_140469f40
 *   0x1409536dd sub_140396550
 *   0x140953770 sub_1402d3fe0
 *   0x1409537f3 sub_1402d3fe0
 *   0x140953823 sub_1403a9c70
 *   0x140953838 (indirect)
 *   0x14095384e sub_140324820
 *   0x140953867 sub_140324820
 *   0x140953882 sub_140396550
 *   0x1409538cd sub_140469f40
 *   0x1409538ec sub_140396550
 *   0x14095391d sub_140396550
 *   0x14095393b sub_14095c790
 *   0x140953963 sub_140300940
 *   0x140953993 (indirect)
 *   0x1409539b0 (indirect)
 *   0x1409539c1 (indirect)
 *   0x1409539fc sub_140396550
 *   0x140953a11 sub_140324820
 *   0x140953a2c sub_14095c790
 *   0x140953a50 (indirect)
 *   0x140953a6d (indirect)
 *   0x140953a7f sub_140324820
 *   0x140953ab1 sub_140300940
 *   0x140953abd sub_14038f7b0
 *   0x140953ac9 sub_14038f7b0
 *   0x140953aff (indirect)
 *   0x140953b42 sub_140396550
 *   0x140953b57 sub_140324820
 *   0x140953b89 sub_140396550
 *   0x140953b9c sub_140324820
 *   0x140953bb2 sub_140324820
 *   0x140953bcd sub_14095c790
 *   0x140953bf1 sub_140338f40
 *   0x140953bfd sub_14033a0d0
 *   0x140953c11 sub_1403bd850
 *   0x140953c85 sub_1403a6150
 *   0x140953cf3 sub_1402d3fe0
 *   0x140953d70 sub_1402d3fe0
 *   0x140953dcf sub_1403a9c70
 *   0x140953de1 (indirect)
 *   0x140953df1 sub_140324820
 *   0x140953e2e sub_140396550
 *   0x140953e5a sub_140395de0
 *   0x140953e77 sub_140395de0
 *   0x140953e8f (indirect)
 *   0x140953e9f sub_140324820
 *   0x140953eb7 sub_140324820
 *   0x140953eca sub_140324820
 *   0x140953ee0 sub_140324820
 *   0x140953f08 sub_14038f7b0
 *   0x140953f1b (indirect)
 *   0x140953f42 (indirect)
 *   0x140953f70 sub_14094ba80
 *   0x140953fa4 sub_140396550
 *   0x140953fb7 sub_140324820
 *   0x140953fcf sub_140324820
 *   0x140953fe8 sub_140324820
 *   0x140954007 sub_14038f7b0
 *   0x140954026 sub_14038f7b0
 *   0x14095403b sub_140324820
 *   0x140954059 sub_140396550
 *   0x140954068 __security_check_cookie
 * structure: 65 ifs, 1 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141cea500 u"UWorld: NMT_PeerJoin received. Join request from peer Player..."
 *   0x141cea5b0 u"UWorld: NMT_PeerJoin received. Error invalid net id for peer..."
 *   0x141cea630 u"Peer join request was denied."
 *   0x141cea6b0 u"Engine"
 *   0x141cea6c0 u"PeerConnection"
 *   0x141cea6e0 u"Engine"
 *   0x141cea6f0 u"ConnectionFailed_Title"
 *   0x141cea720 u"Peer join not accepted"
 *   0x141cea750 u"UWorld: NMT_PeerJoinResponse received. Peer join request was..."
 *   0x141cea7e0 u"UWorld: NMT_PeerJoinResponse received. Peer join request was..."
 *   0x141cea870 u"Peer join request was denied."
 *   0x141cea8f0 u"Engine"
 *   0x141cea900 u"PeerConnection"
 *   0x141cea920 u"Engine"
 *   0x141cea930 u"ConnectionFailed_Title"
 *   (24 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ced980 g_141ced980 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc0c0 g_1424fc0c0 read 8
 *   0x1424fc318 g_1424fc318 read 8
 *   0x1424fc4d8 g_1424fc4d8 read 8
 * interface:
 *   signature: void sub_140952f20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rdi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140952f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140952f20_39 * */
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64; /* struct s_14094ba80_0 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[116];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[24];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[3910];
    uint64_t f0x10c8_64; /* struct s_140952f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_1) == 4304, "");

struct s_140952f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140952f20_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_0) == 48, "");

struct s_140952f20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_3) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140952f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_32) == 105, "");

struct s_140952f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_33) == 672, "");

struct s_140952f20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_34) == 8, "");

struct s_140952f20_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_35) == 4, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140952f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_36) == 672, "");

struct s_140952f20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_37) == 8, "");

struct s_140952f20_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_38) == 4, "");

struct s_140952f20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_39) == 8, "");

struct s_140952f20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_40) == 672, "");

struct s_140952f20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_41) == 8, "");

struct s_140952f20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_42) == 104, "");

struct s_140952f20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2760];
    uint8_t f0xac8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_43) == 2761, "");

struct s_140952f20_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_44) == 84, "");

struct s_140952f20_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_45) == 12, "");

struct s_140952f20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_46) == 656, "");

struct s_140952f20_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_47) == 12, "");

struct s_140300940_0; /* likely: accessed elsewhere (types.h) */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140952f20_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_48) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140952f20_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_49) == 8, "");

struct s_140952f20_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_50) == 672, "");

struct s_140952f20_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_51) == 12, "");

struct s_140952f20_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_52) == 12, "");

struct s_14094ba80_0; /* likely: accessed elsewhere (types.h) */

struct s_140952f20_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952f20_53) == 12, "");

// 0x140952f20 sub_140952f20 (4449 bytes)
// likely: that there is no result (heuristic)
void sub_140952f20(struct s_140952f20_0 *a1, struct s_140952f20_1 *a2, uint8_t a3, struct s_140952f20_3 *a4)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v13, v14, v16, v17, v18, v19, v20, v24, v25, v26, v30, v31,
        v32, v34, v35, v39, v40, v41, v43, v44, v45, v47, v49, v50, v51, v52, v55, v59, v60, v62, v64,
        v65, v67, v68, v70, v71, v73, v74, v77, v79, v83, v84, v85, v86, v87, v90, v91, v92;
    uint32_t v2, v21, v48, v66, v81;
    struct s_140395780_0 *v5;
    struct s_140952f20_51 *v10;
    struct s_140952f20_52 *v12;
    struct s_140952f20_53 *v15;
    struct s_140952f20_32 *v22, *v23;
    struct s_140952f20_35 *v27;
    void *v28, *v37, *v75, *v76, *v82;
    struct s_140395780_0 *v29;
    struct s_140396550_0 *v33;
    struct s_140952f20_38 *v36;
    struct s_140395780_0 *v38;
    struct s_140952f20_39 *v42, *v46, *v80;
    struct s_140952f20_43 *v53, *v61, *v72;
    struct s_140952f20_44 *v54;
    int32_t v56, v57;
    struct s_140952f20_45 *v58;
    struct s_140952f20_47 *v63;
    struct s_140952f20_48 *v69;
    int64_t v78;
    struct s_140395780_0 *v88;
    struct s_140395780_0 *v89;
    uint8_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint8_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[3];
    uint8_t local_225[5];
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint128_t local_180;
    uint128_t local_170;
    uint128_t local_160;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_f8[48];
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;

    v1 = a3;
    v2 = v1 - 6;
    if (v2 > 35) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld --- Unknown/unexpected peer control message type=%d", v1) /* likely */;
        return;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        local_270 = 0;
        *(uint64_u *)local_268 = 0;
        sub_14038f7b0(a4, &local_270);
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_Failure str=[%s]", *(uint32_u *)local_268 != 0 ? local_270 : (uint64_t)&g_141a682c0) /* likely */;
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v4 = *(uint32_u *)local_268 != 0 ? local_270 : (uint64_t)&g_141a682c0;
        sub_140398300(&local_258, sub_140311750(*(uint64_u *)sub_140395de0(&local_248, u"PeerConnection", u"Engine", 0)), v4) /* likely */;
        v5 = (struct s_140395780_0 *)sub_140395de0(&local_238, u"ConnectionFailed_Title", u"Engine", 0);
        ((fn_t)v3)(*(uint64_u *)&g_1424fb810, 5, v5, &local_258) /* likely */;
        local_230 = 0;
        v6 = local_238;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_238 = 0;
        }
        local_250 = 0;
        v7 = local_258;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_258 = 0;
        }
        local_240 = 0;
        v8 = local_248;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        VCALL(a2, 93)(a2, u"Peer failure") /* likely */;
        *(uint64_u *)local_268 = 0;
        v9 = local_270;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34:
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld --- Unknown/unexpected peer control message type=%d", v1) /* likely */;
        return;
    case 11:
        local_270 = 0;
        *(uint64_u *)local_268 = 0;
        sub_14038f7b0(a4, &local_270);
        v10 = (struct s_140952f20_51 *)VCALL(a2, 79)(a2, &local_248, 0) /* likely */;
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = (struct s_140952f20_52 *)VCALL(a2, 80)(a2, &local_258) /* likely */;
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        v14 = *(uint32_u *)local_268 != 0 ? local_270 : (uint64_t)&g_141a682c0;
        v15 = (struct s_140952f20_53 *)sub_14094ba80(a2->f0xc0_64, &local_238);
        if (v15->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s received NMT_DebugText Text=[%s] Desc=%s DescRemote=%s", v16, v14, v13, v11) /* likely */;
        local_230 = 0;
        v17 = local_238;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_238 = 0;
        }
        local_250 = 0;
        v18 = local_258;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_258 = 0;
        }
        local_240 = 0;
        v19 = local_248;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        *(uint64_u *)local_268 = 0;
        v9 = local_270;
        break;
    case 14:
        *(uint128_u *)local_f8 = 0;
        *(uint128_u *)&local_f8[16] = 0;
        *(uint128_u *)&local_f8[32] = 0;
        *(uint128_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        sub_140469f40(a4, local_f8);
        local_278 = 1;
        v20 = *(uint64_u *)local_f8;
        if (*(uint64_u *)&local_f8[8] != 0 || (v21 = *(uint32_u *)&local_c8[8], (v21 == 0 ? 0 : v21 - 1) != 0) || v20 != 0) {
            a2->f0x140_64 = v20;
            *(uint128_u *)&a2->f0x148_64 = *(uint128_u *)&local_f8[8];
            *(uint128_u *)((void *)a2 + 344) = *(uint128_u *)&local_f8[24];
            a2->f0x168_64 = *(uint64_u *)&local_f8[40];
            sub_1402d3fe0((void *)a2 + 368, local_c8);
            a2->f0x180_8 = *(uint8_t *)&local_c8[16];
            a2->f0x181_8 = *(uint8_t *)&local_c8[17];
            local_278 = 0;
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerJoin received. Join request from peer PlayerId=0x%016I64X accepted.", *(uint64_u *)local_f8) /* likely */;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerJoin received. Error invalid net id for peer.") /* likely */;
        }
        v22 = (struct s_140952f20_32 *)a2->f0x10c8_64;
        if (v22 != NULL && (v22->f0x68_8 & 2) == 0) {
            class_141d66400__ctor((struct class_141d66400 *)local_1d8, v22, 0);
            local_260 = 21;
            VCALL(local_1d8, 1)(local_1d8, &local_260, 1) /* likely */;
            VCALL(local_1d8, 1)(local_1d8, &local_278, 1) /* likely */;
            v23 = (struct s_140952f20_32 *)a2->f0x10c8_64;
            VCALL(v23, 85)(v23, local_1d8, 1) /* likely */;
            *(uint64_u *)local_140 = 0;
            v24 = *(uint64_u *)&local_150[8];
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
        }
        VCALL(a2, 85)(a2, 1, 0) /* likely */;
        if (local_278 != 0) {
            v25 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
            v26 = *(uint64_u *)sub_140395de0(&local_238, u"PeerConnection", u"Engine", 0);
            if (v26 == 0) {
                v26 = (uint64_t)&g_141ced980;
            } else {
                v27 = (struct s_140952f20_35 *)wcschr(v26, 96) /* likely */;
                if (v27 != NULL) {
                    if ((uint64_t)v27 > v26 && *(uint16_u *)((void *)v27 - 2) == 92) {
                        if (v27->f0x2_16 != 0) {
                            v27 = (struct s_140952f20_35 *)wcschr((void *)v27 + 2, 96) /* likely */;
                            if (v27 == NULL) goto L_b21;
                        }
                    }
                    v27->f0x0_16 = 37;
                    v28 = (void *)wcschr(v27, 126) /* likely */;
                    if (v28 != NULL) {
                        *(uint16_u *)v28 = 115;
                    }
                }
            }
        L_b21:
            sub_140398300(&local_270, v26, u"Peer join request was denied.") /* likely */;
            v29 = (struct s_140395780_0 *)sub_140395de0(&local_258, u"ConnectionFailed_Title", u"Engine", 0);
            ((fn_t)v25)(*(uint64_u *)&g_1424fb810, 5, v29, &local_270) /* likely */;
            local_250 = 0;
            v30 = local_258;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_258 = 0;
            }
            *(uint64_u *)local_268 = 0;
            v31 = local_270;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_270 = 0;
            }
            local_230 = 0;
            v32 = local_238;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            VCALL(a2, 93)(a2, u"Peer join not accepted") /* likely */;
        }
        *(uint64_u *)&local_c8[8] = 0;
        v9 = *(uint64_u *)local_c8;
        break;
    case 15:
        local_278 = 1;
        VCALL(a4, 1)(a4, &local_278, 1) /* likely */;
        v33 = *(ptr_u *)&g_1422b1420;
        if (local_278 == 0) {
            sub_140396550(v33, 772, u"UWorld: NMT_PeerJoinResponse received. Peer join request was accepted.") /* likely */;
            a2->f0xc8_32 = 3;
            return;
        }
        sub_140396550(v33, 772, u"UWorld: NMT_PeerJoinResponse received. Peer join request was denied.") /* likely */;
        v34 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v35 = *(uint64_u *)sub_140395de0(&local_238, u"PeerConnection", u"Engine", 0);
        if (v35 == 0) {
            v35 = (uint64_t)&g_141ced980;
        } else {
            v36 = (struct s_140952f20_38 *)wcschr(v35, 96) /* likely */;
            if (v36 != NULL) {
                if ((uint64_t)v36 > v35 && *(uint16_u *)((void *)v36 - 2) == 92) {
                    if (v36->f0x2_16 != 0) {
                        v36 = (struct s_140952f20_38 *)wcschr((void *)v36 + 2, 96) /* likely */;
                        if (v36 == NULL) goto L_b40;
                    }
                }
                v36->f0x0_16 = 37;
                v37 = (void *)wcschr(v36, 126) /* likely */;
                if (v37 != NULL) {
                    *(uint16_u *)v37 = 115;
                }
            }
        }
    L_b40:
        sub_140398300(&local_270, v35, u"Peer join request was denied.") /* likely */;
        v38 = (struct s_140395780_0 *)sub_140395de0(&local_258, u"ConnectionFailed_Title", u"Engine", 0);
        ((fn_t)v34)(*(uint64_u *)&g_1424fb810, 5, v38, &local_270) /* likely */;
        local_250 = 0;
        v39 = local_258;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_258 = 0;
        }
        *(uint64_u *)local_268 = 0;
        v40 = local_270;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_270 = 0;
        }
        local_230 = 0;
        v41 = local_238;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
        }
        v42 = (struct s_140952f20_39 *)a2->f0x78_64;
        if (v42 != NULL) {
            local_258 = (uint64_t)&local_220;
            local_1f0 = 0;
            *(uint128_u *)local_1e8 = 0;
            local_220 = a2->f0x140_64;
            *(uint128_u *)local_218 = *(uint128_u *)&a2->f0x148_64;
            *(uint128_u *)local_208 = *(uint128_u *)((void *)a2 + 344);
            *(uint64_u *)local_1f8 = a2->f0x168_64;
            sub_1402d3fe0(&local_1f0, (void *)a2 + 368);
            *(uint8_t *)&local_1e8[8] = a2->f0x180_8;
            *(uint8_t *)&local_1e8[9] = a2->f0x181_8;
            local_258 = (uint64_t)&local_220;
            *(uint128_u *)local_f8 = 0;
            *(uint128_u *)&local_f8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            *(uint128_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint64_u *)local_f8 = local_220;
            *(uint128_u *)&local_f8[8] = *(uint128_u *)local_218;
            *(uint128_u *)&local_f8[24] = *(uint128_u *)local_208;
            *(uint64_u *)&local_f8[40] = *(uint64_u *)local_1f8;
            sub_1402d3fe0(local_c8, &local_1f0);
            *(uint8_t *)&local_c8[16] = *(uint8_t *)&local_1e8[8];
            *(uint8_t *)&local_c8[17] = *(uint8_t *)&local_1e8[9];
            v43 = *(uint64_u *)(v42->f0x0_64 + 536);
            ((fn_t)v43)(v42, sub_1403a9c70(v42, *(uint64_u *)&g_1424fc4d8, 0), local_f8, 0) /* likely */;
            *(uint64_u *)&local_c8[8] = 0;
            v44 = *(uint64_u *)local_c8;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                *(uint64_u *)local_c8 = 0;
            }
            *(uint64_u *)local_1e8 = 0;
            v45 = local_1f0;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
            }
        }
        VCALL(a2, 85)(a2, 1, 0) /* likely */;
        VCALL(a2, 93)(a2, u"Peer join not accepted") /* likely */;
        return;
    case 16:
        local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
        sub_140469f40(a4, &local_a8);
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerDisconnectHost received. From peer PlayerId=0x%016I64X.", a2->f0x140_64) /* likely */;
        v46 = (struct s_140952f20_39 *)a2->f0x78_64;
        if (v46 == NULL) {
            v47 = (uint64_t)u"UWorld: NMT_PeerDisconnectHost received. NULL connectionactor.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, v47) /* likely */;
        } else {
            if (a2->f0x148_64 == 0 && (v48 = a2->f0x178_32, (v48 == 0 ? 0 : v48 - 1) == 0) && a2->f0x140_64 == 0) {
                v49 = (uint64_t)u"UWorld: NMT_PeerDisconnectHost received. ZeroId for peer.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, v49) /* likely */;
                *(uint64_u *)&local_78[8] = 0;
                v9 = *(uint64_u *)local_78;
                break;
            }
            local_258 = (uint64_t)&local_220;
            local_1f0 = 0;
            *(uint128_u *)local_1e8 = 0;
            local_220 = a2->f0x140_64;
            *(uint128_u *)local_218 = *(uint128_u *)&a2->f0x148_64;
            *(uint128_u *)local_208 = *(uint128_u *)((void *)a2 + 344);
            *(uint64_u *)local_1f8 = a2->f0x168_64;
            sub_1402d3fe0(&local_1f0, (void *)a2 + 368);
            *(uint8_t *)&local_1e8[8] = a2->f0x180_8;
            *(uint8_t *)&local_1e8[9] = a2->f0x181_8;
            local_258 = (uint64_t)&local_220;
            *(uint128_u *)local_f8 = 0;
            *(uint128_u *)&local_f8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            *(uint128_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint64_u *)local_f8 = local_220;
            *(uint128_u *)&local_f8[8] = *(uint128_u *)local_218;
            *(uint128_u *)&local_f8[24] = *(uint128_u *)local_208;
            *(uint64_u *)&local_f8[40] = *(uint64_u *)local_1f8;
            sub_1402d3fe0(local_c8, &local_1f0);
            *(uint8_t *)&local_c8[16] = *(uint8_t *)&local_1e8[8];
            *(uint8_t *)&local_c8[17] = *(uint8_t *)&local_1e8[9];
            v50 = *(uint64_u *)(v46->f0x0_64 + 536);
            ((fn_t)v50)(v46, sub_1403a9c70(v46, *(uint64_u *)&g_1424fc0c0, 0), local_f8, 0) /* likely */;
            *(uint64_u *)&local_c8[8] = 0;
            v51 = *(uint64_u *)local_c8;
            if (v51 != 0) {
                sub_140324820(v51) /* likely */;
                *(uint64_u *)local_c8 = 0;
            }
            *(uint64_u *)local_1e8 = 0;
            v52 = local_1f0;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
            }
        }
        *(uint64_u *)&local_78[8] = 0;
        v9 = *(uint64_u *)local_78;
        break;
    case 17:
        *(uint128_u *)local_f8 = 0;
        *(uint128_u *)&local_f8[16] = 0;
        *(uint128_u *)&local_f8[32] = 0;
        *(uint128_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        sub_140469f40(a4, local_f8);
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerNewHostFound received. From peer PlayerId=0x%016I64X.", a2->f0x140_64) /* likely */;
        v53 = *(ptr_u *)*(uint64_u *)(a1->f0x28_64 + 96);
        if (v53 != NULL) {
            if (v53->f0xac8_8 != 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerNewHostTravelSession ignored. Already found a new host") /* likely */;
                *(uint64_u *)&local_c8[8] = 0;
                v9 = *(uint64_u *)local_c8;
                break;
            }
            sub_14095c790(v53, 3);
        }
        *(uint64_u *)&local_c8[8] = 0;
        v9 = *(uint64_u *)local_c8;
        break;
    case 18:
        local_238 = 0;
        local_230 = 0;
        v54 = (struct s_140952f20_44 *)sub_140300940(a4, &local_238);
        if (v54->f0x50_32 == 0) {
            VCALL(v54, 1)(v54, local_228, 4) /* likely */;
        } else {
            v55 = (uint64_t)local_225;
            v56 = 3;
            do {
                VCALL(v54, 1)(v54, v55, 1) /* likely */;
                v57 = v56 - 1;
                v55 = v55 - 1;
                v56 = v57;
            } while (v56 > -1);
        }
        v58 = (struct s_140952f20_45 *)VCALL(a2, 79)(a2, &local_248, 0) /* likely */;
        if (v58->f0x8_32 == 0) {
            v59 = (uint64_t)&g_141a682c0;
        } else {
            v59 = v58->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerNewHostTravel received. From peer PlayerId=0x%016I64X. addr=%s", a2->f0x140_64, v59) /* likely */;
        local_240 = 0;
        v60 = local_248;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
        }
        v61 = *(ptr_u *)*(uint64_u *)(a1->f0x28_64 + 96);
        if (v61 != NULL) {
            sub_14095c790(v61, 4);
        }
        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 648);
        v63 = (struct s_140952f20_47 *)VCALL(a2, 79)(a2, &local_248, 0) /* likely */;
        if (v63->f0x8_32 == 0) {
            v64 = (uint64_t)&g_141a682c0;
        } else {
            v64 = v63->f0x0_64;
        }
        ((fn_t)v62)(*(uint64_u *)&g_1424fb810, v64, 0) /* likely */;
        local_240 = 0;
        v65 = local_248;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
        local_230 = 0;
        v9 = local_238;
        break;
    case 19:
        local_220 = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0;
        *(uint64_u *)local_1f8 = 0;
        sub_14038f7b0(sub_14038f7b0(sub_140300940(a4, &local_220), &local_218[8]), &local_208[8]);
        v66 = *(uint32_u *)local_218;
        v67 = *(uint32_u *)local_1f8 != 0 ? *(uint64_u *)&local_208[8] : (uint64_t)&g_141a682c0;
        v68 = *(uint32_u *)local_208 != 0 ? *(uint64_u *)&local_218[8] : (uint64_t)&g_141a682c0;
        v69 = (struct s_140952f20_48 *)VCALL(a2, 79)(a2, &local_248, 0) /* likely */;
        if (v69->f0x8_32 == 0) {
            v70 = (uint64_t)&g_141a682c0;
        } else {
            v70 = v69->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerNewHostTravelSession received. From peer PlayerId=0x%016I64X. addr=%s SessionName=%s SearchClassPath=%s PlatformInfoSize=%d", a2->f0x140_64, v70, v68, v67, v66) /* likely */;
        local_240 = 0;
        v71 = local_248;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
        }
        v72 = *(ptr_u *)*(uint64_u *)(a1->f0x28_64 + 96);
        if (v72 != NULL) {
            if (v72->f0xac8_8 == 4) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UWorld: NMT_PeerNewHostTravelSession ignored. Already started traveling to a new host") /* likely */;
                *(uint64_u *)local_1f8 = 0;
                v73 = *(uint64_u *)&local_208[8];
                if (v73 != 0) {
                    sub_140324820(v73) /* likely */;
                    *(uint64_u *)&local_208[8] = 0;
                }
                *(uint64_u *)local_208 = 0;
                v74 = *(uint64_u *)&local_218[8];
                if (v74 != 0) {
                    sub_140324820(v74) /* likely */;
                    *(uint64_u *)&local_218[8] = 0;
                }
                *(uint64_u *)local_218 = 0;
                v9 = local_220;
                break;
            }
            sub_14095c790(v72, 4);
        }
        v75 = (void *)(*(uint32_u *)local_1f8 != 0 ? *(uint64_u *)&local_208[8] : (uint64_t)&g_141a682c0);
        v76 = *(ptr_u *)&g_1423de378;
        if (v76 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v76 = *(ptr_u *)&g_1423de378;
        }
        v77 = sub_1403bd850(v76, 0, v75, 0);
        if (v77 == 0) {
            v78 = 849;
            v79 = (uint64_t)u"UWorld: NMT_PeerNewHostTravelSession received. Search class could not be found.";
        } else {
            v80 = (struct s_140952f20_39 *)a2->f0x78_64;
            if (v80 == NULL) {
                v78 = 772;
                v79 = (uint64_t)u"UWorld: NMT_PeerNewHostTravelSession received. NULL connection actor.";
            } else {
                if (a2->f0x148_64 != 0 || (v81 = a2->f0x178_32, (v81 == 0 ? 0 : v81 - 1) != 0) || a2->f0x140_64 != 0) {
                    v82 = (void *)local_220;
                    v83 = *(uint64_u *)sub_1403a6150(&local_258, *(uint32_u *)local_208 != 0 ? *(uint64_u *)&local_218[8] : (uint64_t)&g_141a682c0, 1);
                    local_270 = (uint64_t)local_f8;
                    *(uint64_u *)local_c8 = 0;
                    *(uint128_u *)&local_c8[8] = 0;
                    *(uint64_u *)local_f8 = a2->f0x140_64;
                    *(uint128_u *)&local_f8[8] = *(uint128_u *)&a2->f0x148_64;
                    *(uint128_u *)&local_f8[24] = *(uint128_u *)((void *)a2 + 344);
                    *(uint64_u *)&local_f8[40] = a2->f0x168_64;
                    sub_1402d3fe0(local_c8, (void *)a2 + 368);
                    *(uint8_t *)&local_c8[16] = a2->f0x180_8;
                    *(uint8_t *)&local_c8[17] = a2->f0x181_8;
                    local_270 = (uint64_t)local_f8;
                    *(uint128_u *)local_1d8 = 0;
                    *(uint128_u *)&local_1d8[16] = 0;
                    *(uint128_u *)&local_1d8[32] = 0;
                    *(uint128_u *)local_1a8 = 0;
                    *(uint64_u *)local_198 = 0;
                    *(uint64_u *)local_1d8 = *(uint64_u *)local_f8;
                    *(uint128_u *)&local_1d8[8] = *(uint128_u *)&local_f8[8];
                    *(uint128_u *)&local_1d8[24] = *(uint128_u *)&local_f8[24];
                    *(uint64_u *)&local_1d8[40] = *(uint64_u *)&local_f8[40];
                    sub_1402d3fe0(local_1a8, local_c8);
                    *(uint8_t *)local_198 = *(uint8_t *)&local_c8[16];
                    *(uint8_t *)&local_198[1] = *(uint8_t *)&local_c8[17];
                    local_190 = v83;
                    local_188 = v77;
                    local_180 = *(uint128_u *)v82;
                    local_170 = *(uint128_u *)(v82 + 16);
                    local_160 = *(uint128_u *)(v82 + 32);
                    *(uint128_u *)local_150 = *(uint128_u *)(v82 + 48);
                    *(uint128_u *)local_140 = *(uint128_u *)(v82 + 64);
                    v84 = *(uint64_u *)(v80->f0x0_64 + 536);
                    ((fn_t)v84)(v80, sub_1403a9c70(v80, *(uint64_u *)&g_1424fc318, 0), local_1d8, 0) /* likely */;
                    *(uint64_u *)&local_1a8[8] = 0;
                    v85 = *(uint64_u *)local_1a8;
                    if (v85 != 0) {
                        sub_140324820(v85) /* likely */;
                        *(uint64_u *)local_1a8 = 0;
                    }
                    *(uint64_u *)&local_c8[8] = 0;
                    v86 = *(uint64_u *)local_c8;
                    goto L_b123;
                }
                v78 = 772;
                v79 = (uint64_t)u"UWorld: NMT_PeerNewHostTravelSession received. ZeroId for peer.";
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, v78, v79) /* likely */;
        v87 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v88 = (struct s_140395780_0 *)sub_140395de0(&local_248, u"ConnectionTimeout", u"Engine", 0);
        v89 = (struct s_140395780_0 *)sub_140395de0(&local_238, u"ConnectionFailed_Title", u"Engine", 0);
        ((fn_t)v87)(*(uint64_u *)&g_1424fb810, 6, v89, v88) /* likely */;
        local_230 = 0;
        v90 = local_238;
        if (v90 == 0) {
            local_240 = 0;
            v86 = local_248;
        } else {
            sub_140324820(v90) /* likely */;
            local_238 = 0;
            local_240 = 0;
            v86 = local_248;
        }
    L_b123:
        if (v86 != 0) {
            sub_140324820(v86) /* likely */;
        }
        *(uint64_u *)local_1f8 = 0;
        v91 = *(uint64_u *)&local_208[8];
        if (v91 != 0) {
            sub_140324820(v91) /* likely */;
            *(uint64_u *)&local_208[8] = 0;
        }
        *(uint64_u *)local_208 = 0;
        v92 = *(uint64_u *)&local_218[8];
        if (v92 != 0) {
            sub_140324820(v92) /* likely */;
            *(uint64_u *)&local_218[8] = 0;
        }
        *(uint64_u *)local_218 = 0;
        v9 = local_220;
        break;
    case 33:
        local_270 = 0;
        *(uint64_u *)local_268 = 0;
        sub_14038f7b0(a4, &local_270);
        *(uint64_u *)local_268 = 0;
        v9 = local_270;
        break;
    case 35:
        local_270 = 0;
        *(uint64_u *)local_268 = 0;
        sub_14038f7b0(a4, &local_270);
        *(uint64_u *)local_268 = 0;
        v9 = local_270;
        break;
    default:
        __unreachable();
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
