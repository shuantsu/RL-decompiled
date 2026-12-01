/* sub_140d72ca0 @ 0x140d72ca0
 * 2764 bytes, 113 blocks, 641 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3fd0
 * calls:
 *   0x140d72cbd __chkstk
 *   0x140d72f78 sub_14038e7a0
 *   0x140d72f92 sub_140324e50
 *   0x140d72fba sub_14038f780
 *   0x140d72fd4 sub_14038e7a0
 *   0x140d72fee sub_140324e50
 *   0x140d73016 sub_14038f780
 *   0x140d7308e SHGetFolderPathW (import)
 *   0x140d730a5 wcslen (import)
 *   0x140d730d1 sub_140324c10
 *   0x140d730f2 memcpy (import)
 *   0x140d73117 sub_1402d2f70
 *   0x140d73137 sub_1402d7bd0
 *   0x140d73157 sub_140324c10
 *   0x140d731a4 sub_140324820
 *   0x140d731ba sub_14038e7a0
 *   0x140d731d4 sub_140324e50
 *   0x140d731fc sub_14038f780
 *   0x140d7321a sub_14038eaa0
 *   0x140d7323a sub_140396550
 *   0x140d73262 sub_14038f780
 *   0x140d732a1 GetCurrentDirectoryW (import)
 *   0x140d732b8 wcslen (import)
 *   0x140d732e4 sub_140324c10
 *   0x140d73305 memcpy (import)
 *   0x140d7332a sub_1402d2f70
 *   0x140d73348 sub_1402d7bd0
 *   0x140d73368 sub_140324c10
 *   0x140d733d4 sub_140324820
 *   0x140d733eb sub_14038e7a0
 *   0x140d73405 sub_140324e50
 *   0x140d7342d sub_14038f780
 *   0x140d7345a virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d73473 EOS_IntegratedPlatform_CreateIntegratedPlatformOptionsContainer (import)
 *   0x140d73487 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d734d9 EOS_IntegratedPlatformOptionsContainer_Add (import)
 *   0x140d734e8 sub_140324820
 *   0x140d734f2 EOS_Platform_Create (import)
 *   0x140d7350c EOS_Platform_Create (import)
 *   0x140d73531 sub_140396550
 *   0x140d73547 EOS_IntegratedPlatformOptionsContainer_Release (import)
 *   0x140d73559 sub_140e36540
 *   0x140d73588 lstrlenW (import)
 *   0x140d735af sub_14038f5c0
 *   0x140d735bf memset (import)
 *   0x140d735e6 WideCharToMultiByte (import)
 *   0x140d73602 EOS_Platform_SetOverrideLocaleCode (import)
 *   0x140d7362a sub_14038f780
 *   0x140d7363e sub_140324820
 *   0x140d73675 sub_140d63f50
 *   0x140d7367f sub_14038f5c0
 *   0x140d73695 sub_140d89980
 *   0x140d736ae sub_140d63e70
 *   0x140d736b8 sub_14038f5c0
 *   0x140d736ce sub_140d89920
 *   0x140d736ea sub_1406e4490
 *   0x140d73702 sub_1403963c0
 *   0x140d73723 EOS_Platform_SetNetworkStatus (import)
 *   0x140d7373a sub_140324820
 *   0x140d7374c __security_check_cookie
 * structure: 58 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * strings:
 *   0x141e2279c "STEAM"
 *   0x141e23378 u"EOS Platform CacheDirectory=%s"
 *   0x141e23438 u"Failed to init EOS platform"
 *   0x141e29ab0 u"FEOSManager::UpdateNetworkStatus OnlineSubsystem is null."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ef30 g_14250ef30 write|addr|stored|indexed 1
 *   0x14250f700 g_14250f700 read 8
 *   0x14250fda8 g_14250fda8 read|write 8
 * interface:
 *   signature: i32@rax sub_140d72ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d72ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_1) == 12, "");

struct s_140d72ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_0) == 12, "");

struct s_140d72ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_32) == 136, "");

struct s_140d72ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_33) == 136, "");

struct s_140d72ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_34) == 136, "");

struct s_140d72ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_35) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d72ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_36) == 136, "");

struct s_140d72ca0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_37) == 12, "");

struct s_140d72ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_140d63f50_0 * */
    uint64_t f0x50_64; /* struct s_140d63e70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_38) == 88, "");

struct s_140d63f50_0; /* likely: accessed elsewhere (types.h) */

struct s_140d89980_0; /* likely: accessed elsewhere (types.h) */

struct s_140d63e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140d89920_0; /* likely: accessed elsewhere (types.h) */

struct s_140d72ca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_39) == 92, "");

struct s_140d72ca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72ca0_40) == 626, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d72ca0 sub_140d72ca0 (2764 bytes)
// likely: the result (heuristic)
int32_t sub_140d72ca0(struct s_140d72ca0_0 *a1, struct s_140d72ca0_1 *a2)
{
    uint32_t v1, v2, v6, v10, v17, v26, v32, v33, v43, v50, v54, v60, v72, v73;
    uint64_t v3, v4, v7, v8, v11, v18, v19, v21, v22, v23, v30, v38, v39, v40, v47, v52, v53, v55, v57,
        v58, v59, v62;
    int32_t v5, v9, v12, v20, v25, v27, v28, v42, v44, v45;
    void *v13, *v14, *v15, *v16, *v29, *v31, *v34, *v35, *v37, *v46, *v48, *v49, *v51, *v61;
    bool v24, v41;
    struct s_140d72ca0_35 *v36;
    struct s_140d72ca0_37 *v56;
    struct s_140d72ca0_38 *v63;
    struct s_140d63f50_0 *v64, *v66;
    struct s_140d89980_0 *v65;
    struct s_140d63e70_0 *v67, *v69;
    struct s_140d89920_0 *v68;
    struct s_140d72ca0_39 *v70;
    struct s_140d72ca0_40 *v71;
    uint8_t local_10d8[8];
    uint32_t local_10d0;
    uint32_t local_10cc;
    uint32_t local_10c8;
    uint64_t local_10c0;
    uint32_t local_10b8;
    uint32_t local_10b4;
    uint64_t local_10b0;
    uint32_t local_10a8;
    uint32_t local_10a4;
    uint64_t local_10a0;
    uint64_t local_1098;
    uint64_t local_1090;
    uint8_t local_1088[8];
    uint64_t local_1080;
    uint64_t local_1078;
    uint32_t local_1070;
    uint64_t local_106c;
    uint32_t local_1064;
    uint32_t local_1060;
    uint64_t local_1058;
    uint32_t local_1050;
    uint64_t local_104c;
    uint32_t local_1044;
    uint32_t local_1040;
    uint32_t local_103c;
    uint128_t local_1038;
    uint32_t local_1028;
    uint64_t local_1020;
    uint32_t local_1018;
    uint64_t local_1010;
    uint8_t local_1008[16];
    uint8_t local_ff8[16];
    uint8_t local_fe8[16];
    uint8_t local_fd8[16];
    uint128_t local_fc8;
    uint8_t local_fb8[16];
    uint8_t local_fa8[16];
    uint8_t local_f98[16];
    uint128_t local_f88;
    uint8_t local_f78[256];
    uint8_t local_e78[256];
    uint8_t local_d78[256];
    uint8_t local_c78[256];
    uint8_t local_b78[80];
    uint128_t local_b28;
    uint128_t local_b18;
    uint32_t local_b08;
    uint32_t local_b04;
    uint8_t local_b00[4];
    uint16_t local_afc;
    uint8_t local_afa;
    uint128_t local_af8;
    uint128_t local_ae8;
    uint32_t local_ad8;
    uint128_t local_ad0;
    uint128_t local_ac0;
    uint32_t local_ab0;
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint128_t local_a78;
    uint32_t local_a68;
    uint32_t local_a58;
    uint8_t local_a54[132];
    uint64_t local_9d0;
    uint8_t local_9c8[128];
    uint64_t local_948;
    uint8_t local_938[128];
    uint64_t local_8b8;
    uint8_t local_8a8[128];
    uint64_t local_828;
    uint8_t local_818[128];
    uint64_t local_798;
    uint8_t local_788[256];
    uint64_t local_688;
    uint8_t local_678[256];
    uint8_t local_578[256];
    uint16_t local_478;
    uint16_t local_268;

    __chkstk();
    if (*(uint64_u *)&g_14250fda8 == 0) {
        if (*(uint32_u *)&g_1423b8e30 == 0) {
            v1 = 0;
        } else if (*(uint32_u *)&g_1423b8e2c == 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        local_10c8 = v1;
        *(uint128_u *)local_1008 = 0;
        *(uint128_u *)local_ff8 = 0;
        *(uint128_u *)local_fe8 = 0;
        *(uint128_u *)local_fd8 = 0;
        local_fc8 = 0;
        *(uint128_u *)local_fb8 = 0;
        *(uint128_u *)local_fa8 = 0;
        *(uint128_u *)local_f98 = 0;
        local_f88 = 0;
        *(uint32_u *)local_1008 = 15;
        *(ptr_u *)local_ff8 = (void *)g_14250ef30;
        *(ptr_u *)&local_ff8[8] = local_d78;
        *(ptr_u *)local_fb8 = local_c78;
        *(ptr_u *)local_fe8 = local_f78;
        *(ptr_u *)&local_fe8[8] = local_e78;
        *(ptr_u *)&local_fd8[8] = local_b78;
        local_af8 = u128(0xf09fdb8ef189d78d, 0xf7f4dacaa7b79b85);
        local_ae8 = u128(0x84fa928fa3a28eba, 0x9185b692abfb8fba);
        local_ad8 = 0xc6cde2fd;
        local_b28 = u128(0xe14a2103d2155c3e, 0xa00c6e48a511643b);
        local_b18 = u128(0xed4d6c29c3496504, 0xc23a4e00c4232121);
        local_b08 = 0xbf415a28;
        local_b04 = 0xc20e693f;
        *(uint32_u *)local_b00 = 0x70163b04;
        local_afc = 0x790a;
        local_afa = 148;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint64_t)&local_1018 + v3;
            *(uint8_t *)(v4 + 160) = *(uint8_t *)((void *)&local_1018 + (v2 & 3) + 1344) ^ *(uint8_t *)(v4 + 1312);
            v5 = v2 + 1;
            v3 = v3 + 1;
            v2 = v5;
        } while ((uint64_t)&local_af8 + v3 != (uint64_t)&local_ad8);
        *(uint8_t *)((void *)&local_1018 + v5 + 160) = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (uint64_t)&local_1018 + v7;
            *(uint8_t *)(v8 + 416) = *(uint8_t *)((void *)&local_1018 + (v6 & 3) + 1307) ^ *(uint8_t *)(v8 + 1264);
            v9 = v6 + 1;
            v7 = v7 + 1;
            v6 = v9;
        } while ((uint64_t)&local_b28 + v7 != (uint64_t)&local_b00[3]);
        *(uint8_t *)((void *)&local_1018 + v9 + 416) = 0;
        local_ad0 = u128(0x109fd3cf43ccd1c8, 0x119d879810cad09e);
        local_ac0 = u128(0x419cd3ce439adecb, 0x46cb839a4290de9a);
        local_ab0 = 0x73a8e6fb;
        local_aa8 = u128(0x549c4dd020ef3ca6, 0x25ee3da6269b4ca1);
        local_a98 = u128(0x26e94ad7239e36dd, 0x24e94bd724ec49a5);
        local_a88 = u128(0x2c923ad053993ca5, 0x539c36a2579c49a1);
        local_a78 = u128(0x23ef3fd224ec3bdc, 0x22ee36a7219e4ea5);
        local_a68 = 0x15aa0fe4;
        v10 = 0;
        v11 = 0;
        do {
            *(uint8_t *)(g_14250ef30 + v11) = *(uint8_t *)((void *)&local_1018 + (v10 & 3) + 1384) ^ *(uint8_t *)((void *)&local_1018 + v11 + 1352);
            v12 = v10 + 1;
            v11 = v11 + 1;
            v10 = v12;
        } while ((uint64_t)&local_ad0 + v11 != (uint64_t)&local_ab0);
        *(uint8_t *)(g_14250ef30 + v12) = 0;
        if (a1->f0x8_32 == 0) {
            v13 = (void *)&g_141a682c0;
        } else {
            v13 = (void *)a1->f0x0_64;
        }
        sub_140324e50(local_d78, *(uint64_u *)(sub_14038e7a0(local_9c8, v13) + 128), 256) /* likely */;
        v14 = (void *)local_948;
        if (v14 != NULL) {
            *(uint8_t *)v14 = 0;
            if (local_948 != (uint64_t)local_9c8) {
                sub_14038f780();
            }
        }
        if (a2->f0x8_32 == 0) {
            v15 = (void *)&g_141a682c0;
        } else {
            v15 = (void *)a2->f0x0_64;
        }
        sub_140324e50(local_c78, *(uint64_u *)(sub_14038e7a0(local_938, v15) + 128), 256) /* likely */;
        v16 = (void *)local_8b8;
        if (v16 != NULL) {
            *(uint8_t *)v16 = 0;
            if (local_8b8 != (uint64_t)local_938) {
                sub_14038f780();
            }
        }
        v17 = 0;
        v18 = 0;
        do {
            v19 = (uint64_t)&local_1018 + v18;
            *(uint8_t *)(v19 + 1184) = *(uint8_t *)((void *)&local_1018 + (v17 & 3) + 1456) ^ *(uint8_t *)(v19 + 1392);
            v20 = v17 + 1;
            v18 = v18 + 1;
            v17 = v20;
        } while ((uint64_t)&local_aa8 + v18 != (uint64_t)&local_a68);
        *(uint8_t *)((void *)&local_1018 + v20 + 1184) = 0;
        *(uint64_u *)&local_1008[8] = 0;
        *(uint32_u *)local_fd8 = v1;
        *(uint64_u *)local_fa8 = 0;
        local_1090 = 0;
        *(uint64_u *)local_1088 = 0;
        SHGetFolderPathW(0, 28, 0, 0, &local_478) /* likely */;
        if (local_478 == 0) {
            v21 = 0;
        } else {
            v21 = (uint32_t)(wcslen(&local_478) /* likely */ + 1);
        }
        *(uint64_u *)local_10d8 = 0;
        local_10d0 = v21;
        local_10cc = v21;
        if ((int32_t)v21 < 1) {
            v22 = 0;
            v23 = 0;
        } else {
            v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            *(uint64_u *)local_10d8 = v22;
            v23 = v22;
        }
        v24 = (uint32_t)v21 == 0;
        if (!v24) {
            memcpy(v22, &local_478, (int64_t)(int32_t)v21 << 1) /* likely */;
        }
        if (v24) {
            v25 = v21;
        } else {
            v25 = v21 - 1;
        }
        v26 = (int32_t)-(int32_t)((uint32_t)v21 != 0) + 16;
        sub_1402d2f70(&local_10c0, local_10d8, v26);
        v27 = local_10b8 + v26;
        local_10b8 = v27;
        v28 = local_10b4;
        if (v27 <= v28) {
            v29 = (void *)local_10c0;
        } else {
            v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
            local_10b4 = v30;
            v29 = (void *)local_10c0;
            if (v29 != NULL || (int32_t)v30 >= 1) {
                v29 = (void *)sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                local_10c0 = (uint64_t)v29;
            }
        }
        v31 = v29 + ((int64_t)v25 << 1);
        *(uint64_u *)v31 = 0x63006f0052005c;
        *(uint64_u *)(v31 + 8) = 0x2000740065006b;
        *(uint64_u *)(v31 + 16) = 0x6700610065004c;
        *(uint64_u *)(v31 + 24) = 0x5c00650075;
        v32 = local_10b8;
        v33 = local_10b4;
        v34 = (void *)local_10c0;
        local_1090 = (uint64_t)v34;
        *(uint32_u *)local_1088 = v32;
        *(uint32_u *)&local_1088[4] = v33;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        sub_140324e50(local_678, *(uint64_u *)(sub_14038e7a0(local_8a8, v32 != 0 ? (uint64_t)v34 : (uint64_t)&g_141a682c0) + 128), 256) /* likely */;
        v35 = (void *)local_828;
        if (v35 != NULL) {
            *(uint8_t *)v35 = 0;
            if (local_828 != (uint64_t)local_8a8) {
                sub_14038f780();
            }
        }
        *(ptr_u *)local_fa8 = local_678;
        v36 = (struct s_140d72ca0_35 *)sub_14038eaa0(local_788, local_678);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOS Platform CacheDirectory=%s", v36->f0x100_64) /* likely */;
        v37 = (void *)local_688;
        if (v37 != NULL) {
            *(uint16_u *)v37 = 0;
            if (local_688 != (uint64_t)local_788) {
                sub_14038f780();
            }
        }
        *(uint64_u *)&local_fb8[8] = *(uint32_u *)&g_1423b8e00 != 0;
        if (local_10c8 == 0) {
            local_1080 = 3;
            local_106c = 0;
            local_1064 = 0;
            local_1070 = 1;
            GetCurrentDirectoryW(260, &local_268) /* likely */;
            if (local_268 == 0) {
                v38 = 0;
            } else {
                v38 = (uint32_t)(wcslen(&local_268) /* likely */ + 1);
            }
            local_10b0 = 0;
            local_10a8 = v38;
            local_10a4 = v38;
            if ((int32_t)v38 < 1) {
                v39 = 0;
                v40 = 0;
            } else {
                v39 = sub_140324c10(0, (uint32_t)(v38 << 1), 8) /* likely */;
                local_10b0 = v39;
                v40 = v39;
            }
            v41 = (uint32_t)v38 == 0;
            if (!v41) {
                memcpy(v39, &local_268, (int64_t)(int32_t)v38 << 1) /* likely */;
            }
            if (v41) {
                v42 = v38;
            } else {
                v42 = v38 - 1;
            }
            v43 = (int32_t)-(int32_t)((uint32_t)v38 != 0) + 21;
            sub_1402d2f70(local_10d8, &local_10b0, v43);
            v44 = local_10d0 + v43;
            local_10d0 = v44;
            v45 = local_10cc;
            if (v44 <= v45) {
                v46 = *(ptr_u *)local_10d8;
            } else {
                v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 2);
                local_10cc = v47;
                v46 = *(ptr_u *)local_10d8;
                if (v46 != NULL || (int32_t)v47 >= 1) {
                    v46 = (void *)sub_140324c10(v46, (uint32_t)(v47 << 1), 8) /* likely */;
                    *(ptr_u *)local_10d8 = v46;
                }
            }
            v48 = v46 + ((int64_t)v42 << 1);
            *(uint64_u *)v48 = 0x7500610078005c;
            *(uint64_u *)(v48 + 8) = 0x32006f00690064;
            *(uint64_u *)(v48 + 16) = 0x6500720039005f;
            *(uint64_u *)(v48 + 24) = 0x74007300690064;
            *(uint64_u *)(v48 + 32) = 0x6c006c0064002e;
            *(uint16_u *)(v48 + 40) = 0;
            v49 = *(ptr_u *)local_10d8;
            local_10b0 = (uint64_t)v49;
            v50 = local_10d0;
            local_10a8 = v50;
            local_10a4 = local_10cc;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
            }
            sub_140324e50(local_578, *(uint64_u *)(sub_14038e7a0(local_818, v50 != 0 ? (uint64_t)v49 : (uint64_t)&g_141a682c0) + 128), 256) /* likely */;
            v51 = (void *)local_798;
            if (v51 != NULL) {
                *(uint8_t *)v51 = 0;
                if (local_798 != (uint64_t)local_818) {
                    sub_14038f780();
                }
            }
            local_10a0 = 1;
            local_1098 = (uint64_t)local_578;
            local_1078 = (uint64_t)&local_10a0;
            *(ptr_u *)local_f98 = &local_1080;
            if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                *(uint32_u *)local_10d8 = 1;
                if ((uint32_t)EOS_IntegratedPlatform_CreateIntegratedPlatformOptionsContainer(local_10d8, &local_f98[8]) /* likely */ == 0) {
                    local_1028 = 1;
                    local_1018 = 82;
                    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                        local_104c = 0;
                        local_1044 = 0;
                        local_1038 = 0;
                        local_1050 = 3;
                        local_1040 = 1;
                        local_103c = 42;
                        local_1020 = (uint64_t)"STEAM";
                        local_1010 = (uint64_t)&local_1050;
                        local_1060 = 1;
                        local_1058 = (uint64_t)&local_1028;
                        EOS_IntegratedPlatformOptionsContainer_Add(*(uint64_u *)&local_f98[8], &local_1060) /* likely */;
                    }
                }
            }
            if (v49 != NULL) {
                sub_140324820(v49) /* likely */;
            }
        }
        v52 = EOS_Platform_Create(local_1008) /* likely */;
        *(uint64_u *)&g_14250fda8 = v52;
        if (v52 == 0) {
            *(uint64_u *)local_fa8 = 0;
            v53 = EOS_Platform_Create(local_1008) /* likely */;
            *(uint64_u *)&g_14250fda8 = v53;
            if (v53 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to init EOS platform") /* likely */;
                v54 = 0;
                goto L_b109;
            }
        }
        v55 = *(uint64_u *)&local_f98[8];
        if (v55 != 0) {
            EOS_IntegratedPlatformOptionsContainer_Release(v55) /* likely */;
            *(uint64_u *)&local_f98[8] = 0;
        }
        v56 = (struct s_140d72ca0_37 *)sub_140e36540(&local_10a0);
        if (v56->f0x8_32 == 0) {
            local_a58 = 0;
            v57 = (uint64_t)&g_141a682c0;
        } else {
            v57 = v56->f0x0_64;
            local_a58 = 0;
            if (v57 == 0) {
                local_9d0 = 0;
                v58 = 0;
                goto L_b85;
            }
        }
        v59 = lstrlenW(v57) /* likely */;
        v60 = (v59 << 1) + 2;
        if (v60 < 129) {
            v58 = (uint64_t)local_a54;
        } else {
            v58 = sub_14038f5c0(v60) /* likely */;
        }
        memset(v58, 0, v60) /* likely */;
        WideCharToMultiByte(local_a58, 0, v57, (uint32_t)v59, v58, v60, 0, 0) /* likely */;
        local_9d0 = v58;
        v34 = (void *)local_10c0;
    L_b85:
        EOS_Platform_SetOverrideLocaleCode(*(uint64_u *)&g_14250fda8, v58) /* likely */;
        v61 = (void *)local_9d0;
        if (v61 != NULL) {
            *(uint8_t *)v61 = 0;
            if (local_9d0 != (uint64_t)local_a54) {
                sub_14038f780();
            }
        }
        local_1098 = 0;
        v62 = local_10a0;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
        }
        if (local_10c8 != 0) {
            v54 = 1;
        } else {
            v63 = *(ptr_u *)&g_14250f700;
            if (v63 == NULL) {
                v54 = 1;
            } else {
                v63->f0x18_64 = *(uint64_u *)&g_14250fda8;
                v64 = (struct s_140d63f50_0 *)v63->f0x48_64;
                if (v64 != NULL) {
                    sub_140d63f50(v64, 1);
                }
                v65 = (struct s_140d89980_0 *)sub_14038f5c0(208) /* likely */;
                *(ptr_u *)local_10d8 = v65;
                if (v65 == NULL) {
                    v66 = NULL;
                } else {
                    v66 = (struct s_140d63f50_0 *)sub_140d89980(v65, v63->f0x18_64) /* likely */;
                }
                v63->f0x48_64 = (uint64_t)v66;
                v67 = (struct s_140d63e70_0 *)v63->f0x50_64;
                if (v67 != NULL) {
                    sub_140d63e70(v67, 1);
                }
                v68 = (struct s_140d89920_0 *)sub_14038f5c0(112) /* likely */;
                *(ptr_u *)local_10d8 = v68;
                if (v68 == NULL) {
                    v69 = NULL;
                } else {
                    v69 = (struct s_140d63e70_0 *)sub_140d89920(v68, v63->f0x18_64) /* likely */;
                }
                v63->f0x50_64 = (uint64_t)v69;
                v70 = *(ptr_u *)&g_14250f700;
                if (v70->f0x18_64 == 0) {
                    v54 = 1;
                } else {
                    v71 = (struct s_140d72ca0_40 *)sub_1406e4490();
                    if (v71 != NULL) {
                        v72 = v71->f0x271_8 == 1 ? (uint32_t)2 : 0;
                        if (v72 == v70->f0x58_32) {
                            v54 = 1;
                        } else if ((uint32_t)EOS_Platform_SetNetworkStatus(v70->f0x18_64, v72) /* likely */ != 0) {
                            v54 = 1;
                        } else {
                            v70->f0x58_32 = v72;
                            v54 = 1;
                        }
                    } else {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FEOSManager::UpdateNetworkStatus OnlineSubsystem is null.") /* likely */;
                        v54 = 1;
                    }
                }
            }
        }
    L_b109:
        if (v34 != NULL) {
            sub_140324820(v34) /* likely */;
        }
        v73 = v54;
    } else {
        v73 = 1;
    }
    return v73;
}
