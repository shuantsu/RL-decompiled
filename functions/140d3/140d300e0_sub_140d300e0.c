/* sub_140d300e0 @ 0x140d300e0
 * 3240 bytes, 119 blocks, 698 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2eb0
 * calls:
 *   0x140d30139 sub_1403963c0
 *   0x140d30145 SteamInternal_ContextInit (import)
 *   0x140d30175 sub_140396550
 *   0x140d30188 SteamInternal_ContextInit (import)
 *   0x140d301b8 sub_140396550
 *   0x140d301cb SteamInternal_ContextInit (import)
 *   0x140d301fb sub_140396550
 *   0x140d3020e SteamInternal_ContextInit (import)
 *   0x140d3023e sub_140396550
 *   0x140d30251 SteamInternal_ContextInit (import)
 *   0x140d30281 sub_140396550
 *   0x140d30294 SteamInternal_ContextInit (import)
 *   0x140d302c4 sub_140396550
 *   0x140d302d7 SteamInternal_ContextInit (import)
 *   0x140d30307 sub_140396550
 *   0x140d3031a SteamInternal_ContextInit (import)
 *   0x140d3034a sub_140396550
 *   0x140d3035d SteamInternal_ContextInit (import)
 *   0x140d3038d sub_140396550
 *   0x140d303a0 SteamInternal_ContextInit (import)
 *   0x140d303d0 sub_140396550
 *   0x140d303e3 SteamInternal_ContextInit (import)
 *   0x140d30413 sub_140396550
 *   0x140d3042e (indirect)
 *   0x140d30455 (indirect)
 *   0x140d3046f (indirect)
 *   0x140d30493 sub_14038f5c0
 *   0x140d304a5 class_141e19490::class_141e19490
 *   0x140d304e2 (indirect)
 *   0x140d30527 atexit
 *   0x140d3054a sub_14039caf0
 *   0x140d30560 wcslen (import)
 *   0x140d3058c sub_140324c10
 *   0x140d305a6 memcpy (import)
 *   0x140d305b6 sub_140348070
 *   0x140d305c6 sub_140324820
 *   0x140d305ec sub_140397c00
 *   0x140d3060c sub_140324820
 *   0x140d30643 sub_140324820
 *   0x140d30658 sub_140324820
 *   0x140d30678 _wcsicmp (import)
 *   0x140d30690 sub_1403963c0
 *   0x140d3069e sub_1403963c0
 *   0x140d306b6 sub_140396550
 *   0x140d306ce sub_140396550
 *   0x140d306eb sub_140467610
 *   0x140d306fb sub_140c46840
 *   0x140d3072f (indirect)
 *   0x140d30752 (indirect)
 *   0x140d3076b sub_140396550
 *   0x140d3077a (indirect)
 *   0x140d307dc sub_140396550
 *   0x140d307fb sub_140396550
 *   0x140d3080a (indirect)
 *   0x140d30823 sub_140396550
 *   0x140d30832 (indirect)
 *   0x140d3084c sub_140396550
 *   0x140d3085b (indirect)
 *   0x140d30875 sub_140396550
 *   0x140d30884 (indirect)
 *   0x140d3089e sub_140396550
 *   0x140d308ad (indirect)
 *   0x140d308bb lstrlenA (import)
 *   0x140d308e8 sub_14038f5c0
 *   0x140d30903 MultiByteToWideChar (import)
 *   0x140d30937 sub_140396550
 *   0x140d3095d sub_14038f780
 *   0x140d3096c (indirect)
 *   0x140d30985 sub_140396550
 *   0x140d309aa sub_140396550
 *   0x140d309be (indirect)
 *   0x140d309da sub_140396550
 *   0x140d309e9 (indirect)
 *   0x140d30a0f (indirect)
 *   0x140d30a1b sub_14038eaa0
 *   0x140d30a36 wcslen (import)
 *   0x140d30a60 sub_140324c10
 *   0x140d30a7c memcpy (import)
 *   0x140d30ab9 sub_140324c10
 *   0x140d30adb memcpy (import)
 *   0x140d30ae9 sub_140324820
 *   0x140d30b12 sub_14038f780
 *   0x140d30b2d (indirect)
 *   0x140d30bac sub_140396550
 *   0x140d30be2 sub_140b60830
 *   0x140d30bee sub_140b63ad0
 *   0x140d30bfa sub_1403ada40
 *   0x140d30c28 sub_1403b9410
 *   0x140d30c50 sub_1402d7bd0
 *   0x140d30c78 sub_140324c10
 *   0x140d30cca (indirect)
 *   0x140d30cdc sub_140467610
 *   0x140d30cec sub_140c46840
 *   0x140d30d08 sub_140467610
 *   0x140d30d18 sub_140c46840
 *   0x140d30d2e (indirect)
 *   0x140d30d3f sub_14038f5c0
 *   0x140d30d4e sub_140d2de40
 *   0x140d30d62 __security_check_cookie
 * structure: 57 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e0bda0 u"Initializing Steamworks"
 *   0x141e0bdd0 u"SteamUtils"
 *   0x141e0bde8 u"Steamworks: %s() failed!"
 *   0x141e0be20 u"SteamUser"
 *   0x141e0be38 u"Steamworks: %s() failed!"
 *   0x141e0be70 u"SteamFriends"
 *   0x141e0be90 u"Steamworks: %s() failed!"
 *   0x141e0bec8 u"SteamRemoteStorage"
 *   0x141e0bef0 u"Steamworks: %s() failed!"
 *   0x141e0bf28 u"SteamUserStats"
 *   0x141e0bf48 u"Steamworks: %s() failed!"
 *   0x141e0bf80 u"SteamMatchmakingServers"
 *   0x141e0bfb0 u"Steamworks: %s() failed!"
 *   0x141e0bfe8 u"SteamApps"
 *   0x141e0c000 u"Steamworks: %s() failed!"
 *   (32 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382370 g_142382370 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x142509820 g_142509820 read|write 8
 *   0x14250dd08 g_14250dd08 read|write 8
 *   0x14250dd10 g_14250dd10 write 8
 *   0x14250dd18 g_14250dd18 read|write 4
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd28 g_14250dd28 read|write 8
 *   0x14250dd30 g_14250dd30 read|write 8
 *   0x14250dd38 g_14250dd38 read|write 8
 *   0x14250dd40 g_14250dd40 read|write 8
 *   (13 more)
 * class: class_141e163b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140d300e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_32, f0x1f4_32, f0x271_8, f0x418_8, f0x419_8, f0x438_64, f0x440_32, f0x444_32, f0x448_64, f0x450_64, f0x458_64, f0x460_64, f0x468_64, f0x470_64, f0x478_64, … (22 in all) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d300e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_32) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d300e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_33) == 16, "");

struct s_140d300e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_34) == 24, "");

struct s_140d300e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_35) == 80, "");

struct s_140d300e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_36) == 48, "");

struct s_140d300e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_37) == 64, "");

struct s_140d300e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_38) == 56, "");

struct s_140d300e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_39) == 72, "");

struct s_140d300e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_40) == 40, "");

struct s_140d300e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_41) == 104, "");

struct s_140d300e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_42) == 88, "");

struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140d300e0_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_43) == 16, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d300e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_44) == 109, "");

struct s_140d300e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d300e0_45) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

// 0x140d300e0 sub_140d300e0 (3240 bytes)
// likely: the result (heuristic)
int32_t sub_140d300e0(struct class_141e163b8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v22, v25, v27, v29, v31, v33, v35, v36, v41,
        v43, v47, v49, v50, v51, v55, v56, v59, v63, v64, v66, v71, v72, v73, v75, v76, v77, v78;
    void *v12, *v13, *v14, *v16, *v19, *v20, *v21, *v23, *v26, *v28, *v30, *v32, *v34, *v39, *v40, *v42,
        *v44, *v45, *v46, *v53, *v54, *v65, *v70;
    uint32_t v15, v24, v37, v38, v67, v68, v69;
    struct class_141e19490 *v17;
    struct class_141e19490 *v18;
    bool v48;
    int32_t v52, v60, v61, v62;
    struct class_141b5e8a8 *v57;
    struct class_141b5d3a0 *v58;
    struct s_140d300e0_43 *v74;
    struct s_1403963c0_0 *v79;
    uint8_t local_2a8;
    uint8_t local_2a7;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint64_t local_288;
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (*(uint32_u *)&g_14250dd18 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Initializing Steamworks") /* likely */;
        v1 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 24);
        *(uint64_u *)&g_14250dd28 = v1;
        if (v1 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamUtils") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v2 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 8);
        *(uint64_u *)&g_14250dd30 = v2;
        if (v2 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamUser") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v3 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 16);
        *(uint64_u *)&g_14250dd38 = v3;
        if (v3 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamFriends") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v4 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 72);
        *(uint64_u *)&g_14250dd40 = v4;
        if (v4 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamRemoteStorage") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v5 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 40);
        *(uint64_u *)&g_14250dd48 = v5;
        if (v5 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamUserStats") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v6 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 56);
        *(uint64_u *)&g_14250dd50 = v6;
        if (v6 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamMatchmakingServers") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v7 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 48);
        *(uint64_u *)&g_14250dd60 = v7;
        if (v7 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamApps") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v8 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 64);
        *(uint64_u *)&g_14250dd78 = v8;
        if (v8 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamNetworking") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v9 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 32);
        *(uint64_u *)&g_14250dd70 = v9;
        if (v9 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamMatchmaking") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v10 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250dd98 = v10;
        if (v10 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamController") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
        v11 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 80);
        *(uint64_u *)&g_14250dda0 = v11;
        if (v11 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Steamworks: %s() failed!", u"SteamScreenshots") /* likely */;
            *(uint32_u *)&g_14250dd18 = 0;
        }
    }
    v12 = *(ptr_u *)&g_14250dd28;
    if (v12 == NULL) {
        v13 = *(ptr_u *)&g_14250dd88;
        if (v13 != NULL) {
            *(uint32_u *)&g_14250dda8 = (uint32_t)VCALL(v13, 9)(v13) /* likely */;
            v14 = *(ptr_u *)&g_14250dd88;
            VCALL(v14, 16)(v14, sub_140d54e20) /* likely */;
        }
    } else {
        v15 = (uint32_t)VCALL(v12, 9)(v12) /* likely */;
        *(uint32_u *)&g_14250dda8 = v15;
        this->f0x6f0_32 = v15;
        v16 = *(ptr_u *)&g_14250dd28;
        VCALL(v16, 16)(v16, sub_140d54e20) /* likely */;
    }
    this->f0x418_8 = 0;
    if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
        v17 = (struct class_141e19490 *)sub_14038f5c0(1304) /* likely */;
        local_2a0 = (uint64_t)v17;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = (struct class_141e19490 *)class_141e19490__ctor(v17);
        }
        *(ptr_u *)&g_14250dd08 = v18;
        v19 = *(ptr_u *)&g_1424f2858;
        VCALL(v19, 0)(v19, v18, u"SteamOnlineThread", 1, 1, 0, 0) /* likely */;
        *(ptr_u *)(*(uint64_u *)&g_14250dd08 + 192) = this;
        if (*(uint32_u *)&g_14250dd18 != 0) {
            *(uint64_u *)local_278 = 0;
            *(uint64_u *)local_270 = 0;
            v20 = *(ptr_u *)&g_14250dd40;
            if (v20 != NULL) {
                if ((uint8_t)VCALL(v20, 20)(v20, local_278, local_270) /* likely */ != 0) goto L_b63;
            }
            *(uint64_u *)local_270 = 0xffffffffffffffff;
            *(uint64_u *)local_278 = 0xffffffffffffffff;
        L_b63:
            v21 = *(ptr_u *)&g_14250dd30;
            v22 = VCALL(v21, 2)(v21, &local_2a0) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam ID: %I64u", *(uint64_u *)v22) /* likely */;
            v23 = *(ptr_u *)&g_14250dd28;
            v24 = (uint32_t)VCALL(v23, 2)(v23) /* likely */;
            if (v24 == 0) {
                v25 = (uint64_t)u"INVALID";
            } else if (v24 == 1) {
                v25 = (uint64_t)u"PUBLIC";
            } else if (v24 == 2) {
                v25 = (uint64_t)u"BETA";
            } else if (v24 == 3) {
                v25 = (uint64_t)u"INTERNAL";
            } else if (v24 == 4) {
                v25 = (uint64_t)u"DEV";
            } else {
                v25 = (uint64_t)u"\?\?\?";
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam universe: %s", v25) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam appid: %u", *(uint32_u *)&g_14250dda8) /* likely */;
            v26 = *(ptr_u *)&g_14250dd60;
            v27 = VCALL(v26, 0)(v26) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam IsSubscribed: %i", (uint8_t)v27) /* likely */;
            v28 = *(ptr_u *)&g_14250dd60;
            v29 = VCALL(v28, 1)(v28) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam IsLowViolence: %i", (uint8_t)v29) /* likely */;
            v30 = *(ptr_u *)&g_14250dd60;
            v31 = VCALL(v30, 2)(v30) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam IsCybercafe: %i", (uint8_t)v31) /* likely */;
            v32 = *(ptr_u *)&g_14250dd60;
            v33 = VCALL(v32, 3)(v32) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam IsVACBanned: %i", (uint8_t)v33) /* likely */;
            v34 = *(ptr_u *)&g_14250dd28;
            v35 = VCALL(v34, 4)(v34) /* likely */;
            if (v35 == 0) {
                local_158 = 0;
                v36 = 0;
            } else {
                v37 = (uint32_t)lstrlenA(v35) /* likely */;
                v38 = v37 + 1;
                if (v38 < 129) {
                    v36 = (uint64_t)local_258;
                } else {
                    v36 = sub_14038f5c0(mulhi_u64((uint64_t)v38 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v38 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v35, v37, v36, v38) /* likely */;
                *(uint16_u *)(v36 + ((uint64_t)v37 << 1)) = 0;
                local_158 = v36;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam IP country: %s", v36) /* likely */;
            v39 = (void *)local_158;
            if (v39 != NULL) {
                *(uint16_u *)v39 = 0;
                if (local_158 != (uint64_t)local_258) {
                    sub_14038f780();
                }
            }
            v40 = *(ptr_u *)&g_14250dd28;
            v41 = VCALL(v40, 3)(v40) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam official server time: %u", (uint32_t)v41) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam Cloud quota: %d / %d", *(uint32_u *)local_270, *(uint32_u *)local_278) /* likely */;
            v42 = *(ptr_u *)&g_14250dd60;
            v43 = VCALL(v42, 20)(v42, &local_2a0) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam original app owner: %I64u", *(uint64_u *)v43) /* likely */;
            v44 = *(ptr_u *)&g_14250dd30;
            if ((uint8_t)VCALL(v44, 1)(v44) /* likely */ != 0) {
                if ((*(uint8_t *)(*(uint64_u *)&g_1423d20c8 + 108) & 1) != 0) {
                    v45 = *(ptr_u *)&g_14250dd38;
                    v46 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v45, 0)(v45) /* likely */) + 256);
                    if (v46 == NULL || *(uint16_u *)v46 == 0) {
                        v47 = 0;
                    } else {
                        v47 = (uint32_t)(wcslen(v46) /* likely */ + 1);
                    }
                    local_268 = 0;
                    local_260 = v47;
                    local_25c = v47;
                    v48 = (int32_t)v47 < 1;
                    if (v48) {
                        v49 = 0;
                        v50 = 0;
                    } else {
                        v49 = sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
                        local_268 = v49;
                        v50 = v49;
                    }
                    if ((uint32_t)v47 != 0) {
                        memcpy(v49, v46, (int64_t)(int32_t)v47 << 1) /* likely */;
                    }
                    if ((void *)&this->f0x438_64 != &local_268) {
                        this->f0x444_32 = v47;
                        this->f0x440_32 = v47;
                        v51 = this->f0x438_64;
                        if (v51 != 0 || !v48) {
                            v51 = sub_140324c10(v51, (uint32_t)(v47 << 1), 8) /* likely */;
                            this->f0x438_64 = v51;
                        }
                        v52 = this->f0x440_32;
                        if (v52 != 0) {
                            memcpy(v51, (uint32_t)v47 != 0 ? v50 : (uint64_t)&g_141a682c0, (int64_t)v52 << 1) /* likely */;
                        }
                    }
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                    }
                    v53 = (void *)local_48;
                    if (v53 != NULL) {
                        *(uint16_u *)v53 = 0;
                        if (local_48 != (uint64_t)local_148) {
                            sub_14038f780();
                        }
                    }
                    this->f0x490_32 = 0;
                    v54 = *(ptr_u *)&g_14250dd30;
                    v55 = *(uint64_u *)VCALL(v54, 2)(v54, &local_2a0) /* likely */;
                    this->f0x450_64 = 0;
                    this->f0x458_64 = 0;
                    this->f0x460_64 = 0;
                    this->f0x468_64 = 0;
                    this->f0x470_64 = 0;
                    this->f0x478_64 = 0;
                    this->f0x480_64 = 0;
                    this->f0x488_64 = 0;
                    this->f0x448_64 = v55;
                    this->f0x488_8 = *(uint8_t *)&g_1425097b8;
                    this->f0x419_8 = 2;
                    if (this->f0x440_32 == 0) {
                        v56 = (uint64_t)&g_141a682c0;
                    } else {
                        v56 = this->f0x438_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Logged in as '%s'", v56) /* likely */;
                    local_2a8 = 1;
                    this->f0x271_8 = 1;
                    if (this->f0x1f0_32 == 0) {
                        local_2a0 = 0;
                        v57 = *(ptr_u *)&g_142509820;
                        if (v57 == NULL) {
                            *(uint64_u *)&g_142509820 = sub_140b60830(u"Engine");
                            sub_140b63ad0();
                            v57 = *(ptr_u *)&g_142509820;
                        }
                        v58 = (struct class_141b5d3a0 *)sub_1403ada40();
                        v59 = sub_1403b9410(v57, v58, local_2a0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        v60 = this->f0x1f0_32;
                        v61 = v60 + 1;
                        this->f0x1f0_32 = v61;
                        v62 = this->f0x1f4_32;
                        if (v61 > v62) {
                            v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 8);
                            this->f0x1f4_32 = v63;
                            v64 = this->f0x1e8_64;
                            if (v64 != 0 || (int32_t)v63 >= 1) {
                                this->f0x1e8_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                            }
                        }
                        *(uint64_u *)(this->f0x1e8_64 + ((int64_t)v60 << 3)) = v59;
                        *(uint128_u *)local_298 = 0;
                        *(uint64_u *)local_298 = *(uint64_u *)this->f0x1e8_64;
                        *(uint8_t *)&local_298[8] = 0;
                        local_2a0 = 0;
                        this->vt->vf69(this, 0, (void *)this + 760, local_298, 0) /* likely */;
                    }
                    sub_140c46840(this, sub_140467610(local_298, (void *)this + 1424), &local_2a8) /* likely */;
                    local_2a7 = this->f0x490_8;
                    sub_140c46840(this, sub_140467610(local_298, (void *)this + 1344), &local_2a7) /* likely */;
                }
            }
            v65 = *(ptr_u *)&g_14250dd78;
            if (v65 != NULL) {
                VCALL(v65, 7)(v65, 0) /* likely */;
            }
            if (*(uint32_u *)&g_14250dd18 == 0) {
                return 1;
            }
            v66 = sub_14038f5c0(1) /* likely */;
            *(uint64_u *)&g_14250dd10 = v66;
            sub_140d2de40(v66);
            return 1;
        }
    }
    v67 = *(uint32_u *)&g_14250e578;
    if (((uint8_t)v67 & 1) == 0) {
        *(uint32_u *)&g_14250e578 = v67 | 1;
        *(uint64_u *)&g_14250e568 = 0;
        *(uint64_u *)&g_14250e570 = 0;
        atexit(sub_141a48530);
    }
    v68 = *(uint32_u *)&g_14250e570;
    if ((v68 == 0 ? 0 : v68 - 1) != 0) {
        v69 = v68;
    } else {
        v70 = (void *)sub_14039caf0();
        if (v70 == NULL || *(uint16_u *)v70 == 0) {
            v71 = 0;
        } else {
            v71 = (uint32_t)(wcslen(v70) /* likely */ + 1);
        }
        local_288 = 0;
        *(uint32_u *)local_280 = v71;
        *(uint32_u *)&local_280[4] = v71;
        if ((int32_t)v71 < 1) {
            v72 = 0;
        } else {
            v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
            local_288 = v72;
        }
        if ((uint32_t)v71 != 0) {
            memcpy(v72, v70, (int64_t)(int32_t)v71 << 1) /* likely */;
        }
        sub_140348070(&local_288, local_298);
        v73 = local_288;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
        }
        local_2a0 = *(uint32_u *)&local_298[8] != 0 ? *(uint64_u *)local_298 : (uint64_t)&g_141a682c0;
        v74 = (struct s_140d300e0_43 *)sub_140397c00(&local_288, &local_2a0, 0);
        if ((void *)v74 != &g_14250e568) {
            v75 = *(uint64_u *)&g_14250e568;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
            }
            *(uint64_u *)&g_14250e568 = v74->f0x0_64;
            v74->f0x0_64 = 0;
            *(uint32_u *)&g_14250e570 = v74->f0x8_32;
            *(uint32_u *)&g_14250e574 = v74->f0xc_32;
            v74->f0x8_64 = 0;
        }
        *(uint64_u *)local_280 = 0;
        v76 = local_288;
        if (v76 != 0) {
            sub_140324820(v76) /* likely */;
        }
        *(uint64_u *)&local_298[8] = 0;
        v77 = *(uint64_u *)local_298;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
        }
        v69 = *(uint32_u *)&g_14250e570;
    }
    v78 = _wcsicmp(v69 != 0 ? *(uint64_u *)&g_14250e568 : (uint64_t)&g_141a682c0, u"SERVER") /* likely */;
    v79 = *(ptr_u *)&g_1422b1420;
    if ((uint32_t)v78 != 0) {
        sub_1403963c0(v79, u"Steam Client API is unavailable") /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"This usually means you're not running the Steam client, your Steam client is incompatible, or you don't have a proper steam_appid.txt") /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"We will continue without OnlineSubsystem support.") /* likely */;
    } else {
        sub_1403963c0(v79, u"Steam Client API is unavailable (not required for servers)") /* likely */;
    }
    local_2a8 = 4;
    this->f0x271_8 = 4;
    sub_140c46840(this, sub_140467610(local_298, (void *)this + 1424), &local_2a8) /* likely */;
    return 1;
}
