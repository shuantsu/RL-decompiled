/* sub_140d2d780 @ 0x140d2d780
 * 821 bytes, 23 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d792 SteamAPI_GetHSteamUser (import)
 *   0x140d2d79a SteamAPI_GetHSteamPipe (import)
 *   0x140d2d7b1 SteamInternal_CreateInterface (import)
 *   0x140d2d7d9 (indirect)
 *   0x140d2d7fb (indirect)
 *   0x140d2d81a (indirect)
 *   0x140d2d83c (indirect)
 *   0x140d2d85e (indirect)
 *   0x140d2d880 (indirect)
 *   0x140d2d8a2 (indirect)
 *   0x140d2d8c4 (indirect)
 *   0x140d2d8e9 (indirect)
 *   0x140d2d90e (indirect)
 *   0x140d2d933 (indirect)
 *   0x140d2d958 (indirect)
 *   0x140d2d97d (indirect)
 *   0x140d2d9a2 (indirect)
 *   0x140d2d9c7 (indirect)
 *   0x140d2d9ec (indirect)
 *   0x140d2da14 (indirect)
 *   0x140d2da38 (indirect)
 *   0x140d2da5c (indirect)
 *   0x140d2da80 (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e14b48 "SteamClient017"
 *   0x141e14b58 "SteamUser019"
 *   0x141e14b68 "SteamFriends015"
 *   0x141e14b78 "SteamUtils009"
 *   0x141e14b88 "SteamMatchMaking009"
 *   0x141e14ba0 "SteamMatchMakingServers002"
 *   0x141e14bc0 "STEAMUSERSTATS_INTERFACE_VERSION011"
 *   0x141e14be8 "STEAMAPPS_INTERFACE_VERSION008"
 *   0x141e14c08 "SteamNetworking005"
 *   0x141e14c20 "STEAMREMOTESTORAGE_INTERFACE_VERSION014"
 *   0x141e14c48 "STEAMSCREENSHOTS_INTERFACE_VERSION003"
 *   0x141e14c70 "STEAMHTTP_INTERFACE_VERSION002"
 *   0x141e14c90 "SteamController006"
 *   0x141e14ca8 "STEAMUGC_INTERFACE_VERSION010"
 *   0x141e14cc8 "STEAMAPPLIST_INTERFACE_VERSION001"
 *   0x141e14cf0 "STEAMMUSIC_INTERFACE_VERSION001"
 *   (5 more)
 * interface:
 *   signature: i8@rax sub_140d2d780(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2d780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d2d780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d780_0) == 168, "");

// 0x140d2d780 sub_140d2d780 (821 bytes)
// likely: the result (heuristic)
int8_t sub_140d2d780(struct s_140d2d780_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43;
    uint32_t v2;
    void *v3, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34,
        *v36, *v38, *v40, *v42;

    v1 = SteamAPI_GetHSteamUser() /* likely */;
    v2 = (uint32_t)SteamAPI_GetHSteamPipe() /* likely */;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)SteamInternal_CreateInterface("SteamClient017") /* likely */;
    a1->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)v1;
    v5 = VCALL(v3, 5)(v3, v4, v2, "SteamUser019") /* likely */;
    a1->f0x8_64 = v5;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = VCALL(v6, 8)(v6, v4, v2, "SteamFriends015") /* likely */;
    a1->f0x10_64 = v7;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = VCALL(v8, 9)(v8, v2, "SteamUtils009") /* likely */;
    a1->f0x18_64 = v9;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = VCALL(v10, 10)(v10, v4, v2, "SteamMatchMaking009") /* likely */;
    a1->f0x20_64 = v11;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)a1->f0x0_64;
    v13 = VCALL(v12, 11)(v12, v4, v2, "SteamMatchMakingServers002") /* likely */;
    a1->f0x38_64 = v13;
    if (v13 == 0) {
        return 0;
    }
    v14 = (void *)a1->f0x0_64;
    v15 = VCALL(v14, 13)(v14, v4, v2, "STEAMUSERSTATS_INTERFACE_VERSION011") /* likely */;
    a1->f0x28_64 = v15;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = VCALL(v16, 15)(v16, v4, v2, "STEAMAPPS_INTERFACE_VERSION008") /* likely */;
    a1->f0x30_64 = v17;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)a1->f0x0_64;
    v19 = VCALL(v18, 16)(v18, v4, v2, "SteamNetworking005") /* likely */;
    a1->f0x40_64 = v19;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)a1->f0x0_64;
    v21 = VCALL(v20, 17)(v20, v4, v2, "STEAMREMOTESTORAGE_INTERFACE_VERSION014") /* likely */;
    a1->f0x48_64 = v21;
    if (v21 == 0) {
        return 0;
    }
    v22 = (void *)a1->f0x0_64;
    v23 = VCALL(v22, 18)(v22, v4, v2, "STEAMSCREENSHOTS_INTERFACE_VERSION003") /* likely */;
    a1->f0x50_64 = v23;
    if (v23 == 0) {
        return 0;
    }
    v24 = (void *)a1->f0x0_64;
    v25 = VCALL(v24, 23)(v24, v4, v2, "STEAMHTTP_INTERFACE_VERSION002") /* likely */;
    a1->f0x58_64 = v25;
    if (v25 == 0) {
        return 0;
    }
    v26 = (void *)a1->f0x0_64;
    v27 = VCALL(v26, 25)(v26, v4, v2, "SteamController006") /* likely */;
    a1->f0x60_64 = v27;
    if (v27 == 0) {
        return 0;
    }
    v28 = (void *)a1->f0x0_64;
    v29 = VCALL(v28, 26)(v28, v4, v2, "STEAMUGC_INTERFACE_VERSION010") /* likely */;
    a1->f0x68_64 = v29;
    if (v29 == 0) {
        return 0;
    }
    v30 = (void *)a1->f0x0_64;
    v31 = VCALL(v30, 27)(v30, v4, v2, "STEAMAPPLIST_INTERFACE_VERSION001") /* likely */;
    a1->f0x70_64 = v31;
    if (v31 == 0) {
        return 0;
    }
    v32 = (void *)a1->f0x0_64;
    v33 = VCALL(v32, 28)(v32, v4, v2, "STEAMMUSIC_INTERFACE_VERSION001") /* likely */;
    a1->f0x78_64 = v33;
    if (v33 == 0) {
        return 0;
    }
    v34 = (void *)a1->f0x0_64;
    v35 = VCALL(v34, 29)(v34, v4, v2, "STEAMMUSICREMOTE_INTERFACE_VERSION001") /* likely */;
    a1->f0x80_64 = v35;
    if (v35 == 0) {
        return 0;
    }
    v36 = (void *)a1->f0x0_64;
    v37 = VCALL(v36, 30)(v36, v4, v2, "STEAMHTMLSURFACE_INTERFACE_VERSION_004") /* likely */;
    a1->f0x88_64 = v37;
    if (v37 != 0) {
        v38 = (void *)a1->f0x0_64;
        v39 = VCALL(v38, 34)(v38, v4, v2, "STEAMINVENTORY_INTERFACE_V002") /* likely */;
        a1->f0x90_64 = v39;
        if (v39 != 0) {
            v40 = (void *)a1->f0x0_64;
            v41 = VCALL(v40, 35)(v40, v4, v2, "STEAMVIDEO_INTERFACE_V002") /* likely */;
            a1->f0x98_64 = v41;
            if (v41 != 0) {
                v42 = (void *)a1->f0x0_64;
                v43 = VCALL(v42, 36)(v42, v4, v2, "STEAMPARENTALSETTINGS_INTERFACE_VERSION001") /* likely */;
                a1->f0xa0_64 = v43;
                return v43 != 0;
            }
        }
    }
    return 0;
}
