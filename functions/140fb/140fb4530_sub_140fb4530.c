/* sub_140fb4530 @ 0x140fb4530
 * 9030 bytes, 564 blocks, 2218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb46b1 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb46f3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb4747 sub_14100bb30
 *   0x140fb475c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb47ab sub_140f9a400
 *   0x140fb47cc sub_140fb1f20
 *   0x140fb47ec sub_140fe2f40
 *   0x140fb4807 (indirect)
 *   0x140fb4813 sub_140f9a400
 *   0x140fb48b6 EnterCriticalSection (import)
 *   0x140fb48c6 LeaveCriticalSection (import)
 *   0x140fb48f7 LeaveCriticalSection (import)
 *   0x140fb4952 (indirect)
 *   0x140fb4972 (indirect)
 *   0x140fb4999 SetEvent (import)
 *   0x140fb49af class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb4a2d EnterCriticalSection (import)
 *   0x140fb4a44 LeaveCriticalSection (import)
 *   0x140fb4a82 LeaveCriticalSection (import)
 *   0x140fb4aa6 sub_140f92930
 *   0x140fb4aab sub_141024740
 *   0x140fb4aca sub_140f9bc90
 *   0x140fb4aeb (indirect)
 *   0x140fb4b04 LeaveCriticalSection (import)
 *   0x140fb4b1c sub_141025aa0
 *   0x140fb4b40 SetEvent (import)
 *   0x140fb4b60 (indirect)
 *   0x140fb4bc4 EnterCriticalSection (import)
 *   0x140fb4bd4 LeaveCriticalSection (import)
 *   0x140fb4c07 LeaveCriticalSection (import)
 *   0x140fb4c3b sub_140f92930
 *   0x140fb4c40 sub_14102cf00
 *   0x140fb4c5d sub_140f9bc90
 *   0x140fb4c84 (indirect)
 *   0x140fb4ca3 SetEvent (import)
 *   0x140fb4cc5 LeaveCriticalSection (import)
 *   0x140fb4cda sub_141022d80
 *   0x140fb4d02 (indirect)
 *   0x140fb4d2e sub_140fb3660
 *   0x140fb4d68 sub_140fdc050
 *   0x140fb4d87 sub_140fb3930
 *   0x140fb4da2 (indirect)
 *   0x140fb4ddf sub_140fdc050
 *   0x140fb4dfe sub_140fb3cc0
 *   0x140fb4e0e sub_140fe2f40
 *   0x140fb4e45 sub_140fdc050
 *   0x140fb4e64 sub_140fb3ee0
 *   0x140fb4e8f class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb4eb6 sub_140ff81e0
 *   0x140fb4ec0 sub_140ff8c70
 *   0x140fb4ef2 sub_140fdc050
 *   0x140fb4f84 EnterCriticalSection (import)
 *   0x140fb4f94 LeaveCriticalSection (import)
 *   0x140fb4fc7 LeaveCriticalSection (import)
 *   0x140fb5053 (indirect)
 *   0x140fb506f (indirect)
 *   0x140fb50a4 SetEvent (import)
 *   0x140fb510a sub_140fb0190
 *   0x140fb5123 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb5185 sub_140fb0190
 *   0x140fb520a sub_140fb0190
 *   0x140fb5223 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb5289 sub_140fb0190
 *   0x140fb52c1 sub_140fa69c0
 *   0x140fb52de class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb534b sub_140fb0190
 *   0x140fb5373 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb538f sub_140fa6f50
 *   0x140fb53b0 sub_140fdc3c0
 *   0x140fb53d5 sub_140fdd510
 *   0x140fb53e7 sub_140fdd690
 *   0x140fb5443 sub_140fdd110
 *   0x140fb5480 sub_140fdcac0
 *   0x140fb54aa sub_140fac1e0
 *   0x140fb54d0 sub_140fb7a00
 *   0x140fb54f4 sub_140fddb60
 *   0x140fb551c void AK::MemoryMgr::Free(int, void*)
 *   0x140fb5546 sub_140fac1e0
 *   0x140fb5570 sub_140fb7a00
 *   0x140fb5590 sub_140fdd8d0
 *   0x140fb55ba sub_140fdc7c0
 *   0x140fb55d0 sub_140fd01e0
 *   0x140fb5617 sub_140facca0
 *   0x140fb562b void AK::MemoryMgr::Free(int, void*)
 *   0x140fb5654 sub_140fdcbc0
 *   0x140fb567b sub_140fdcd00
 *   0x140fb569e sub_140fdce20
 *   0x140fb56d1 sub_140fdd040
 *   0x140fb56fe sub_140fdceb0
 *   0x140fb575e sub_140fb08a0
 *   0x140fb5777 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb57c9 sub_140fb08a0
 *   0x140fb583e sub_140fb08a0
 *   0x140fb5857 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb58aa sub_140fb08a0
 *   0x140fb58c7 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb58dc sub_140fdece0
 *   0x140fb5914 sub_140fde580
 *   0x140fb592a sub_140fde2c0
 *   0x140fb593d sub_140fde750
 *   0x140fb5948 sub_140fdea30
 *   0x140fb595b sub_140fded20
 *   0x140fb5966 sub_140fddf50
 *   0x140fb5983 sub_140fe2f40
 *   0x140fb599e (indirect)
 *   0x140fb59c3 (indirect)
 *   0x140fb59db sub_140fdea50
 *   0x140fb59fd sub_14102d510
 *   0x140fb5a22 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb5a72 sub_14100bb30
 *   0x140fb5a89 (indirect)
 *   0x140fb5a91 class_141f17508::~class_141f17508
 *   0x140fb5ac7 (indirect)
 *   0x140fb5b06 sub_14100bb40
 *   0x140fb5b19 (indirect)
 *   0x140fb5b23 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb5b32 sub_140f9a400
 *   0x140fb5b50 (indirect)
 *   0x140fb5b67 sub_140fb19d0
 *   0x140fb5bab sub_140ff5c30
 *   0x140fb5bcb sub_140ff8fb0
 *   0x140fb5c79 sub_140fb8ab0
 *   0x140fb5d3e sub_140fb2870
 *   0x140fb5d99 sub_140fb19d0
 *   0x140fb5dcc sub_140ff5c30
 *   0x140fb5dee sub_140ff8fb0
 *   0x140fb5e13 (indirect)
 *   0x140fb5e18 sub_140ff6130
 *   0x140fb5e22 sub_140fecf70
 *   0x140fb5e49 (indirect)
 *   0x140fb5e4e sub_140ff60e0
 *   0x140fb5e78 sub_140fac1e0
 *   0x140fb5ea0 sub_140fb7a00
 *   0x140fb5eb9 sub_140fce600
 *   0x140fb5ede sub_140fd19c0
 *   0x140fb5ef8 sub_140fd1bc0
 *   0x140fb5f0a QueryPerformanceCounter (import)
 *   0x140fb5f80 EnterCriticalSection (import)
 *   0x140fb5f90 LeaveCriticalSection (import)
 *   0x140fb5fd0 SetEvent (import)
 *   0x140fb6031 EnterCriticalSection (import)
 *   0x140fb6042 LeaveCriticalSection (import)
 *   0x140fb6069 LeaveCriticalSection (import)
 *   0x140fb6099 sub_141007d80
 *   0x140fb60bc SetEvent (import)
 *   0x140fb60c8 sub_140fd01e0
 *   0x140fb60e1 sub_140fd16e0
 *   0x140fb6151 EnterCriticalSection (import)
 *   0x140fb6162 LeaveCriticalSection (import)
 *   0x140fb6189 LeaveCriticalSection (import)
 *   0x140fb61aa sub_140fbcb30
 *   0x140fb61b8 sub_140fba800
 *   0x140fb61db SetEvent (import)
 *   0x140fb61ec sub_140fd4c80
 *   0x140fb6202 sub_140fd01e0
 *   0x140fb621d sub_140fd2480
 *   0x140fb6228 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb6243 sub_140fd2660
 *   0x140fb624e void AK::MemoryMgr::Free(int, void*)
 *   0x140fb6260 sub_140fd2910
 *   0x140fb627a sub_140fce560
 *   0x140fb6285 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb629b sub_140f93090
 *   0x140fb62b5 sub_140fbcb90
 *   0x140fb62c7 sub_140fbee80
 *   0x140fb6308 sub_14102f5c0
 *   0x140fb6335 sub_140fd2160
 *   0x140fb6365 sub_140fd0dd0
 *   0x140fb63d4 (indirect)
 *   0x140fb6404 sub_140fd27f0
 *   0x140fb6419 sub_140fcfe90
 *   0x140fb64a1 EnterCriticalSection (import)
 *   0x140fb64b2 LeaveCriticalSection (import)
 *   0x140fb64d9 LeaveCriticalSection (import)
 *   0x140fb64fa sub_140fbe160
 *   0x140fb651d SetEvent (import)
 *   0x140fb654f class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fb65d1 EnterCriticalSection (import)
 *   0x140fb65e2 LeaveCriticalSection (import)
 *   0x140fb662b SetEvent (import)
 *   0x140fb6680 EnterCriticalSection (import)
 *   0x140fb6690 LeaveCriticalSection (import)
 *   0x140fb66b8 LeaveCriticalSection (import)
 *   0x140fb671f (indirect)
 *   0x140fb674f (indirect)
 *   0x140fb676a void AK::MemoryMgr::Free(int, void*)
 *   0x140fb6790 SetEvent (import)
 * structure: 283 ifs, 2 switches, 42 loops, 64 gotos, 20 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17508 g_141f17508 arg|stored
 *   0x14238f3c0 g_14238f3c0 read 8
 *   0x14238f3c8 g_14238f3c8 read 8
 *   0x14238f3d0 g_14238f3d0 read 8
 *   0x14238f3f0 g_14238f3f0 read 8
 *   0x142517b95 g_142517b95 write 1
 *   0x142517bac g_142517bac write 4
 *   0x142517bc0 g_142517bc0 read 8
 *   0x142517bc8 g_142517bc8 read 8
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 *   0x142517c38 g_142517c38 read 8
 *   0x142518a00 g_142518a00 read 8
 *   (1 more)
 * interface:
 *   signature: i8@rax sub_140fb4530(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb4530_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct s_140fb4530_58 * */
            uint64_t f0x40_64; /* struct s_140fb4530_58 * */
            uint64_t f0x48_64; /* struct s_140fb4530_58 * */
            uint8_t _pad_0x50[12];
            uint32_t f0x5c_32;
            uint64_t f0x60_64; /* struct s_140fb4530_55 * */
            uint64_t f0x68_64; /* struct s_140fb4530_55 * */
            uint64_t f0x70_64; /* struct s_140fb4530_55 * */
            uint8_t _pad_0x78[12];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[48];
            uint64_t f0xc0_64; /* pointer */
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_140fb4530_32 * */
            uint64_t f0x18_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_0) == 204, "");

struct s_140fb4530_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint16_t f0x1a_16;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint32_t f0x24_32;
            uint64_t f0x28_64; /* struct s_140fb4530_34 * */
            uint8_t _pad_0x30[12];
            uint8_t f0x3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad1_0xe[2];
            uint32_t f0x10_32;
            uint64_t f0x14_64; /* struct s_140fb4530_36 * */
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64; /* struct s_140fb4530_40 * */
            uint32_t f0xc_32;
            uint8_t _pad2_0x10[8];
            uint16_t f0x18_16;
            uint8_t _pad2_0x1a[2];
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad3_0x10[8];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad4_0x0[12];
            uint64_t f0xc_64; /* struct s_140fb4530_40 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_32) == 61, "");

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_33) == 101, "");

struct s_140fb4530_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140fb4530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_34) == 40, "");

struct s_140fb4530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fb4530_35 * */
    uint8_t _pad_0x20[20];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_35) == 53, "");

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x38_32, f0x40_64 */

struct s_140fb4530_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_36) == 4, "");

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_37) == 52, "");

struct s_140fb4530_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_38) == 76, "");

struct s_140fb4530_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_39 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_39) == 24, "");

struct s_140fb4530_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140fb4530_48 * */
    uint8_t _pad_0x28[76];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_40) == 121, "");

struct s_140fb4530_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_41) == 868, "");

struct s_140fb4530_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb4530_42 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_42) == 24, "");

struct s_140fb4530_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_43) == 8, "");

struct s_140fb4530_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_44) == 76, "");

struct s_140fb4530_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb4530_45 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_45) == 24, "");

struct s_140f92930_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_46) == 40, "");

struct s_140fb4530_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_47) == 8, "");

struct s_140fb4130_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb3cc0_3; /* likely: accessed elsewhere (types.h) */

struct s_140fb3ee0_3; /* likely: accessed elsewhere (types.h) */

struct s_140ff7840_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fb4530_48 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_48) == 54, "");

struct s_140fb4530_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_49) == 76, "");

struct s_140fb4530_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_50 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_50) == 24, "");

struct s_140fa69c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa6f50_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc3c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd510_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd110_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcac0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fddb60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdbe40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc7c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_51) == 640, "");

struct s_140fdcbc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcd00_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd040_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdceb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb08a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdece0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_52) == 24, "");

struct s_140fb4530_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_53) == 101, "");

struct s_140fb4530_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_54) == 101, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff8fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb4530_55 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb4530_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_55) == 24, "");

struct s_140fb4530_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_57 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_56) == 56, "");

struct s_140fb4530_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_57) == 54, "");

struct s_140fb4530_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb4530_58 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb4530_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_58) == 24, "");

struct s_140fb4530_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_60 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_59) == 52, "");

struct s_140fb4530_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_60) == 54, "");

struct s_140fb4530_61 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_61) == 164, "");

struct s_140fb4530_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_62 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_62) == 24, "");

struct s_140fd2ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4530_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_63) == 164, "");

struct s_140fb4530_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_64 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_64) == 24, "");

struct s_140fb4530_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_65) == 164, "");

struct s_140fb4530_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_66 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_66) == 24, "");

struct s_140fb4530_67 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_67) == 164, "");

struct s_140fb4530_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4530_68 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4530_68) == 24, "");

// 0x140fb4530 sub_140fb4530 (9030 bytes)
// likely: the result (heuristic)
int8_t sub_140fb4530(struct s_140fb4530_0 *a1, uint8_t a2, void *a3)
{
    uint64_t r9; // = r9 at entry
    int32_t v1, v105, v110, v115, v137, v142, v147, v164, v169, v174, v181, v186, v191, v201, v206, v211,
        v217, v222, v227, v229, v233, v238, v244, v249, v254, v281, v286, v291, v293, v297, v302;
    uint32_t v2, v4, v12, v14, v15, v18, v19, v23, v54, v55, v67, v72, v78, v80, v82, v91, v93, v96, v97,
        v98, v99, v104, v107, v108, v112, v113, v136, v139, v140, v144, v145, v155, v158, v159, v160,
        v161, v166, v167, v171, v172, v175, v177, v179, v183, v184, v188, v189, v194, v197, v199, v203,
        v204, v208, v209, v215, v219, v220, v224, v225, v231, v232, v235, v236, v243, v246, v247, v251,
        v252, v256, v259, v262, v264, v272, v275, v279, v283, v284, v288, v289, v295, v296, v299, v300,
        v312, v316, v317, v319, v320;
    uint8_t v3, v92, v149, v150, v151, v305, v315, v318;
    uint64_t v5, v6, v8, v25, v26, v29, v32, v33, v34, v37, v40, v41, v42, v44, v46, v47, v48, v50, v52,
        v53, v57, v58, v59, v60, v65, v66, v70, v71, v75, v83, v85, v86, v87, v102, v111, v118, v120,
        v121, v123, v124, v126, v128, v129, v130, v131, v132, v133, v143, v162, v170, v187, v207, v223,
        v234, v250, v260, v277, v278, v287, v298, v308, v314;
    struct s_140fb4530_32 *v7, *v9, *v10;
    uint16_t v11, v68, v69, v73, v74, v100, v101, v307, v309, v313;
    struct s_140fb4530_33 *v13;
    struct s_140fb4530_35 *v16;
    struct class_141f17508 *v17;
    struct s_140fb4530_36 *v20, *v21, *v24, *v306;
    struct s_140fb4530_34 *v22;
    uint128_t v27, v30, v35, v38, v62, v63, v64;
    void *v28, *v31, *v36, *v39, *v56, *v89, *v106, *v116, *v138, *v148, *v152, *v153, *v154, *v165, *v176,
        *v182, *v202, *v212, *v213, *v218, *v228, *v230, *v239, *v240, *v245, *v255, *v257, *v258, *v261,
        *v282, *v292, *v294, *v303, *v304, *v310, *v311;
    struct s_140fb08a0_0 *v43;
    struct s_140fb08a0_0 *v45;
    struct s_140fb08a0_0 *v49;
    struct s_140fb08a0_0 *v51;
    struct s_140fdd510_0 *v61;
    struct s_140fb4530_51 *v76;
    struct s_140fdece0_1 *v77;
    struct s_140fb4530_40 *v79, *v81, *v84, *v117, *v156, *v214;
    struct s_140fb4530_52 *v88;
    struct s_140fb4530_54 *v90;
    struct s_140f9a400_0 *v94;
    struct s_140fb4530_53 *v95;
    struct s_140fb4530_65 *v103;
    struct s_140fb4530_66 *v109;
    bool v114, v146, v173, v190, v192, v210, v226, v237, v253, v290, v301;
    struct s_140fb4130_2 *v119;
    struct s_140fb3cc0_3 *v122;
    struct s_140fb3ee0_3 *v125;
    struct s_140ff7840_1 *v127;
    struct s_140fb4530_48 *v134;
    struct s_140fb4530_49 *v135;
    struct s_140fb4530_50 *v141;
    struct s_140fb4530_37 *v157;
    struct s_140fb4530_41 *v163;
    struct s_140fb4530_42 *v168;
    struct s_140fb4530_43 *v178;
    struct s_140fb4530_44 *v180;
    struct s_140fb4530_45 *v185, *v193;
    struct s_140f92930_1 *v195;
    struct s_140fb4530_46 *v196;
    struct s_140fb4530_47 *v198;
    struct s_140fb4530_38 *v200;
    struct s_140fb4530_39 *v205;
    struct s_140fb4530_61 *v216;
    struct s_140fb4530_62 *v221;
    struct s_140fd2ed0_0 *v241;
    struct s_140fb4530_63 *v242;
    struct s_140fb4530_64 *v248;
    struct s_140fb4530_55 *v263, *v271, *v273, *v276;
    struct s_140fb4530_56 *v265, *v274;
    struct s_140fb4530_58 *v266, *v267, *v270;
    struct s_140fb4530_59 *v268;
    struct s_140fb4530_60 *v269;
    struct s_140fb4530_67 *v280;
    struct s_140fb4530_68 *v285;
    uint32_t local_1d8;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_198[16];
    uint8_t local_188[40];
    uint32_t local_160;
    uint8_t local_15c;
    uint64_t local_158;
    uint8_t local_148[4];
    uint32_t local_144;
    uint8_t local_140[1];
    uint8_t local_13f[1];
    uint8_t local_13e[2];
    uint16_t local_13c;
    uint32_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_124[8];
    uint8_t local_11c[8];
    uint8_t local_114[8];
    uint8_t local_10c[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0;
    uint8_t local_cf;
    uint64_t local_c8;
    uint8_t local_c0;
    uint8_t local_bf;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    *(uint8_t *)a3 = 0;
    local_1d8 = local_1d8;
    v1 = a1->f0x18_32 - a1->f0x10_32;
    if (v1 > -1) {
        v2 = v1;
        v3 = a2;
    } else {
        v2 = v1 + a1->f0x30_32;
        v3 = shadow_1;
    }
    if (v2 == 0) {
        return 0;
    }
    if (v3 != 0) {
        if (v2 <= a1->f0x30_32 >> 1) {
            return 0;
        }
    } else if (a1->f0x8c_32 == 0) {
        return 0;
    }
    v4 = a1->f0x8c_32;
    local_128 = v2 >> 1;
    shadow_3 = 0;
    local_138 = 0;
    local_144 = v4;
    v5 = (r9 & 0xffffffffffffff00) | 0;
    v6 = v4;
    for (;;) {
        for (;;) {
            v7 = (struct s_140fb4530_32 *)a1->f0x10_64;
            v8 = a1->f0x28_64;
            v9 = (uint64_t)v7 != a1->f0x18_64 ? v7 : NULL;
            *(ptr_u *)local_130 = v9;
            local_13c = v9->f0x0_16;
            if ((uint64_t)&v7->f0x4_16 <= v8) break;
            v10 = (void *)v7 + ((uint64_t)(a1->f0x30_32 + 3) & 0xfffffffc);
            if ((uint64_t)v10 >= v8) {
                a1->f0x10_64 = a1->f0x20_64;
                v6 = local_144;
            } else {
                a1->f0x10_64 = (uint64_t)v10;
                v6 = local_144;
            }
        }
        v11 = v9->f0x2_16;
        if (v11 <= 64) {
            switch ((uint64_t)v11) {
            case 0:
                if (a1->f0x8c_32 == 0) {
                    return 1;
                }
                local_144 = (uint32_t)v6 - 1;
                v12 = a1->f0x8c_32;
                a1->f0x8c_32 = v12 - 1;
                if (v12 == 1) {
                    shadow_3 = 1;
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                } else if ((uint32_t)v6 == 1) {
                    shadow_3 = 1;
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                } else {
                    shadow_3 = 0;
                    v5 = (v5 & 0xffffffffffffff00) | 0;
                }
                break;
            case 1:
                v13 = (struct s_140fb4530_33 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64);
                v14 = v9->f0x10_32;
                v15 = v9->f0xc_32;
                v16 = *(ptr_u *)(v9->f0x28_64 + 32);
                while (v16 != NULL) {
                    if ((v16->f0x34_8 & 1) == 0) {
                        v17 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
                        if (v17 == NULL) goto continue_b35;
                        v17->f0x24_64 = 0;
                        v17->f0x2c_32 = 0;
                        v17->f0x1c_64 = 0;
                        v17->vt = (void *)&g_141f17508;
                        v17->f0x40_64 = 0;
                    } else {
                        if (v13 == NULL || v13->f0x8_64 == 0) goto continue_b35;
                        v17 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
                        if (v17 == NULL) goto continue_b35;
                        v17->f0x2c_64 = 0;
                        v17->f0x24_64 = 0;
                        v17->f0x1c_64 = 0;
                        v17->vt = (void *)&g_141f17508;
                        v17->f0x38_32 = 0;
                        v17->f0x40_64 = (uint64_t)v13;
                        v18 = v13->f0x60_32;
                        if (v18 > 1) {
                            v13->f0x60_32 = v18 + 1;
                        } else if (v13->f0x64_8 == 0) {
                            v13->f0x60_32 = v18 + 1;
                        } else {
                            v19 = v18 + 1;
                            v13->f0x60_32 = v19;
                            if (v19 > 1 || v13->f0x64_8 == 0) {
                                sub_14100bb30(v13);
                            }
                        }
                    }
                    v17->f0x38_32 = v14;
                    v17->f0x8_64 = (uint64_t)v16;
                    v20 = (struct s_140fb4530_36 *)v17->f0x1c_64;
                    v17->f0x30_32 = v15;
                    v17->f0x24_64 = v9->f0x1c_64;
                    v17->f0x2c_32 = v9->f0x24_32;
                    v21 = (struct s_140fb4530_36 *)v9->f0x14_64;
                    if (v20 != NULL) {
                        sub_140f9a400(v20);
                    }
                    if (v21 != NULL) {
                        v21->f0x0_32 = v21->f0x0_32 + 1;
                    }
                    v17->f0x1c_64 = (uint64_t)v21;
                    sub_140fb1f20(*(uint64_u *)&g_142517c30, v17, 0, 0);
                continue_b35:
                    v16 = (struct s_140fb4530_35 *)v16->f0x18_64;
                }
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v9->f0xc_32);
                v22 = (struct s_140fb4530_34 *)v9->f0x28_64;
                v23 = v22->f0x14_32;
                v22->f0x14_32 = v23 - 1;
                if (v23 == 1) {
                    VCALL(v22, 3)(v22) /* likely */;
                }
                v24 = (struct s_140fb4530_36 *)v9->f0x14_64;
                if (v24 != NULL) {
                    sub_140f9a400(v24);
                }
                a1 = (struct s_140fb4530_0 *)shadow_0;
                v5 = shadow_3;
                break;
            case 2:
                v25 = v9->f0x4_64;
                if (v25 != -1) {
                    v26 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v25);
                    if (v26 == 0) goto L_b150;
                    v27 = v9->f0x10_32;
                    v28 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint64_u *)local_198 = v26;
                    *(uint32_u *)&local_198[8] = v9->f0x14_32;
                    *(uint32_u *)local_11c = v9->f0xc_32;
                    *(uint8_t *)&local_11c[4] = 0;
                    v29 = *(uint64_u *)local_11c;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb0190(v28, v29, local_198, v27, 0, 1, 0);
                    v5 = shadow_3;
                } else {
                    v30 = v9->f0x10_32;
                    v31 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint32_u *)local_124 = v9->f0xc_32;
                    *(uint8_t *)&local_124[4] = 0;
                    v32 = *(uint64_u *)local_124;
                    *(uint64_u *)local_198 = 0;
                    *(uint32_u *)&local_198[8] = 0;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb0190(v31, v32, local_198, v30, 0, 1, 0);
                    v5 = shadow_3;
                }
                break;
            case 3:
                v33 = v9->f0x4_64;
                local_d8 = (uint64_t)&v9->f0x18_8;
                local_d0 = v9->f0x20_8;
                local_cf = 1;
                if (v33 != -1) {
                    v34 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v33);
                    if (v34 == 0) goto L_b150;
                    v35 = v9->f0x10_32;
                    v36 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint64_u *)local_198 = v34;
                    *(uint32_u *)&local_198[8] = v9->f0x14_32;
                    *(uint32_u *)local_10c = v9->f0xc_32;
                    *(uint8_t *)&local_10c[4] = 0;
                    v37 = *(uint64_u *)local_10c;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb0190(v36, v37, local_198, v35, &local_d8, 1, 0);
                    v5 = shadow_3;
                } else {
                    v38 = v9->f0x10_32;
                    v39 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint32_u *)local_114 = v9->f0xc_32;
                    *(uint8_t *)&local_114[4] = 0;
                    v40 = *(uint64_u *)local_114;
                    *(uint64_u *)local_198 = 0;
                    *(uint32_u *)&local_198[8] = 0;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb0190(v39, v40, local_198, v38, &local_d8, 1, 0);
                    v5 = shadow_3;
                }
                break;
            case 4: case 9: case 15: case 46: case 50: case 51: case 63: case 64:
                break;
            case 5:
                v41 = v9->f0x4_64;
                if (v41 != -1) {
                    v42 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v41);
                    if (v42 == 0) goto L_b150;
                    v43 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint64_u *)local_198 = v42;
                    *(uint32_u *)&local_198[8] = v9->f0x10_32;
                    *(uint32_u *)local_f0 = v9->f0xc_32;
                    *(uint8_t *)&local_f0[4] = 0;
                    v44 = *(uint64_u *)local_f0;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb08a0(v43, v44, local_198, 0, 1);
                    v5 = shadow_3;
                } else {
                    v45 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint32_u *)&local_198[8] = v9->f0x10_32;
                    *(uint32_u *)local_f8 = v9->f0xc_32;
                    *(uint8_t *)&local_f8[4] = 0;
                    v46 = *(uint64_u *)local_f8;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    *(uint64_u *)local_198 = 0;
                    sub_140fb08a0(v45, v46, local_198, 0, 1);
                    v5 = shadow_3;
                }
                break;
            case 6:
                v47 = v9->f0x4_64;
                local_c8 = (uint64_t)&v9->f0x14_32;
                local_c0 = v9->f0x1c_8;
                local_bf = 1;
                if (v47 != -1) {
                    v48 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v47);
                    if (v48 == 0) goto L_b150;
                    v49 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint64_u *)local_198 = v48;
                    *(uint32_u *)&local_198[8] = v9->f0x10_32;
                    *(uint32_u *)local_e0 = v9->f0xc_32;
                    *(uint8_t *)&local_e0[4] = 0;
                    v50 = *(uint64_u *)local_e0;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    sub_140fb08a0(v49, v50, local_198, &local_c8, 1);
                    v5 = shadow_3;
                } else {
                    v51 = *(ptr_u *)&g_pGameSyncMgr;
                    *(uint32_u *)&local_198[8] = v9->f0x10_32;
                    *(uint32_u *)local_e8 = v9->f0xc_32;
                    *(uint8_t *)&local_e8[4] = 0;
                    v52 = *(uint64_u *)local_e8;
                    *(uint32_u *)local_188 = 0;
                    *(uint8_t *)&local_188[8] = 255;
                    *(uint8_t *)&local_188[16] = 255;
                    *(uint64_u *)&local_188[24] = 0;
                    *(uint64_u *)local_198 = 0;
                    sub_140fb08a0(v51, v52, local_198, &local_c8, 1);
                    v5 = shadow_3;
                }
                break;
            case 7:
                sub_140fa69c0(*(uint64_u *)&g_142517c38, v9->f0x4_32, v9->f0x8_32, v9->f0xc_16 != 0, v9->f0xe_16 != 0);
                v5 = shadow_3;
                break;
            case 8:
                v53 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64);
                if (v53 == 0) goto L_b150;
                v54 = v9->f0x10_32;
                *(uint64_u *)local_198 = v53;
                v55 = v9->f0xc_32;
                *(uint32_u *)&local_198[8] = 0;
                *(uint32_u *)local_188 = 0;
                *(uint8_t *)&local_188[8] = 255;
                *(uint8_t *)&local_188[16] = 255;
                *(uint64_u *)&local_188[24] = 0;
                *(uint32_u *)local_100 = v55;
                *(uint8_t *)&local_100[4] = 2;
                if (v55 == 0) goto L_b150;
                v56 = *(ptr_u *)&g_pGameSyncMgr;
                *(uint32_u *)local_130 = v54;
                sub_140fb0190(v56, *(uint64_u *)local_100, local_198, *(uint32_u *)local_130, 0, 1, 0);
                v5 = shadow_3;
                break;
            case 10:
                v57 = v9->f0x4_64;
                if (v57 != -1) {
                    v58 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v57);
                    if (v58 == 0) goto L_b150;
                    sub_140fa6f50(*(uint64_u *)&g_142517c38, v9->f0xc_32, v58);
                    v5 = shadow_3;
                } else {
                    v59 = 0;
                    sub_140fa6f50(*(uint64_u *)&g_142517c38, v9->f0xc_32, v59);
                    v5 = shadow_3;
                }
                break;
            case 11:
                sub_140fdc3c0(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, (void *)v9 + 12) /* likely */;
                v5 = shadow_3;
                break;
            case 12:
                v60 = v9->f0x4_64;
                v61 = *(ptr_u *)&g_pRegistryMgr;
                if (v60 != -1) {
                    sub_140fdd690(v61, v60);
                    v5 = shadow_3;
                } else {
                    sub_140fdd510(v61, 0);
                    v5 = shadow_3;
                }
                break;
            case 13:
                v62 = *(uint128_u *)&v9->f0xc_8;
                v63 = *(uint128_u *)&v9->f0x1c_8;
                *(uint8_t *)local_1b0 = v9->f0x3c_8;
                *(uint128_u *)local_198 = v62;
                *(uint32_u *)&local_188[32] = 0x3ff3f;
                v64 = *(uint128_u *)((void *)v9 + 44);
                *(uint8_t *)local_1b8 = 0;
                *(uint128_u *)local_188 = v63;
                *(uint128_u *)&local_188[16] = v64;
                v65 = (uint64_t)local_198;
                v66 = 1;
                sub_140fdd110(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v65, v66, *(uint64_u *)local_1b8, *(uint64_u *)local_1b0);
                v5 = shadow_3;
                break;
            case 14:
                v67 = v9->f0x10_32;
                local_a8 = 0;
                *(uint64_u *)local_a0 = 0;
                if (v67 != 0) {
                    sub_140fac1e0(local_b8, v67);
                }
                if (v9->f0x10_32 != 0) {
                    v68 = 0;
                    do {
                        sub_140fb7a00(local_b8, *(uint64_u *)((void *)v9 + ((uint64_t)v68 << 3) + 20), local_140);
                        v69 = v68 + 1;
                        v68 = v69;
                    } while (v68 < v9->f0x10_32);
                }
                sub_140fddb60(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, local_b8, v9->f0xc_32);
                v70 = local_a8;
                if (v70 == 0) goto L_b150;
                *(uint32_u *)local_a0 = 0;
                v71 = (uint64_t)local_b8;
                goto L_b232;
            case 16:
                v72 = v9->f0x8_32;
                local_88 = 0;
                *(uint64_u *)local_80 = 0;
                if (v72 != 0) {
                    sub_140fac1e0(local_98, v72);
                }
                if (v9->f0x8_32 != 0) {
                    v73 = 0;
                    do {
                        sub_140fb7a00(local_98, *(uint64_u *)((void *)v9 + ((uint64_t)v73 << 3) + 12), local_13f);
                        v74 = v73 + 1;
                        v73 = v74;
                    } while (v73 < v9->f0x8_32);
                }
                sub_140fdd8d0(*(uint64_u *)&g_pRegistryMgr, local_98, v9->f0x4_32);
                v70 = local_88;
                if (v70 == 0) goto L_b150;
                *(uint32_u *)local_80 = 0;
                v71 = (uint64_t)local_98;
                goto L_b232;
            case 17:
                sub_140fdc7c0(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64);
                v5 = shadow_3;
                break;
            case 18:
                if (v9->f0x1a_16 == 0) {
                    v75 = 0;
                } else {
                    v75 = v9->f0xc_64;
                }
                sub_140facca0(v9->f0x4_64, v9->f0x18_16 != 0, v9->f0x14_32, v75);
                if (v9->f0xc_64 == 0) goto L_b150;
                AK__MemoryMgr__Free(0) /* likely */;
                v5 = shadow_3;
                v9->f0xc_64 = 0;
                break;
            case 19:
                sub_140fdcbc0(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, (void *)v9 + 16, v9->f0xc_32);
                v5 = shadow_3;
                break;
            case 20:
                sub_140fdcd00(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v9->f0xc_64, v9->f0x14_32);
                v5 = shadow_3;
                break;
            case 21:
                sub_140fdd040(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v9->f0xc_64, v9->f0x14_32, v9->f0x18_32);
                v5 = shadow_3;
                break;
            case 22:
                sub_140fdceb0(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v9->f0xc_64, (void *)v9 + 24, v9->f0x14_32);
                v5 = shadow_3;
                break;
            case 23:
                v76 = (struct s_140fb4530_51 *)sub_140fd01e0(v9->f0x4_64);
                v5 = shadow_3;
                if (v76 != NULL) {
                    v76->f0x27c_32 = v9->f0xc_32;
                }
                break;
            case 24:
                v77 = (struct s_140fdece0_1 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64);
                if (v77 == NULL) goto L_b150;
                sub_140fdece0(v9->f0x28_64, v77);
                v5 = shadow_3;
                break;
            case 25:
                v78 = v9->f0xc_32;
                if (v78 <= 6) {
                    switch ((int64_t)(int32_t)v78) {
                    case 0:
                        sub_140fde580(v9->f0x4_64, v9->f0x10_32, v9->f0x14_32);
                        break;
                    case 1:
                        sub_140fde2c0(v9->f0x4_64, v9->f0x10_32, v9->f0x14_32);
                        break;
                    case 2:
                        sub_140fde750(v9->f0x4_64, v9->f0x10_32, v9->f0x14_32);
                        break;
                    case 3:
                        *(uint8_t *)(v9->f0x4_64 + 120) = 1;
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, *(uint32_u *)(v9->f0x4_64 + 116));
                        v79 = (struct s_140fb4530_40 *)v9->f0x4_64;
                        v80 = v79->f0x14_32;
                        v79->f0x14_32 = v80 - 1;
                        if (v80 == 1) {
                            VCALL(v79, 3)(v79) /* likely */;
                        }
                        break;
                    case 4:
                        sub_140fded20(v9->f0x4_64, v9->f0x10_32, v9->f0x14_32);
                        break;
                    case 5:
                        sub_140fddf50(v9->f0x4_64);
                        break;
                    case 6:
                        sub_140fdea30(v9->f0x4_64);
                        break;
                    default:
                        __unreachable();
                    }
                    v6 = __clobbered_rdx;
                    v8 = __clobbered_r8;
                    v5 = shadow_3;
                }
                v81 = (struct s_140fb4530_40 *)v9->f0x4_64;
                v82 = v81->f0x14_32;
                v81->f0x14_32 = v82 - 1;
                if (v82 == 1) {
                    VCALL(v81, 3)(v81, v6, v8, v5) /* likely */;
                    v5 = shadow_3;
                }
                break;
            case 26:
                v83 = *(uint64_u *)&g_142517bc0;
                v84 = (struct s_140fb4530_40 *)v9->f0x4_64;
                if (v83 != 0) {
                    ((fn_t)v83)(v84, v6, v8, v5) /* likely */;
                }
                sub_140ff6130(v84);
                sub_140fecf70(v84, 0);
                v5 = shadow_3;
                break;
            case 27:
                v85 = *(uint64_u *)&g_142517bc8;
                v86 = v9->f0x4_64;
                if (v85 == 0) {
                    sub_140ff60e0(v86);
                    v5 = shadow_3;
                } else {
                    ((fn_t)v85)(v86, 0, v8, v5) /* likely */;
                    sub_140ff60e0(v86);
                    v5 = shadow_3;
                }
                break;
            case 28:
                v87 = v9->f0x4_64;
                v88 = (struct s_140fb4530_52 *)sub_14102d510((uint16_t)((uint32_t)(v87 != -1) + 260));
                if (v88 == NULL) goto L_b150;
                if (v87 == -1) {
                    v89 = (void *)v88->f0x0_64;
                    *(ptr_u *)local_198 = (void *)&g_141f17508;
                    *(uint64_u *)&local_188[28] = 0;
                    *(uint64_u *)&local_188[20] = 0;
                    *(uint64_u *)&local_188[12] = 0;
                    local_160 = 0;
                    local_158 = 0;
                    VTCALL(v89, 7)(v88, local_198) /* likely */;
                    v90 = (struct s_140fb4530_54 *)local_158;
                    *(ptr_u *)local_198 = (void *)&g_141f17508;
                    if (v90 != NULL) {
                        v91 = v90->f0x60_32;
                        if (v91 > 1 || v90->f0x64_8 == 0) {
                            v92 = 1;
                        } else {
                            v92 = 0;
                        }
                        v93 = v91 - 1;
                        v90->f0x60_32 = v93;
                        if (v91 == 1 || (v92 != 0 && v93 <= 1 && v90->f0x64_8 != 0)) {
                            sub_14100bb40(v90);
                        }
                        if (v90->f0x60_32 == 0) {
                            VCALL(v90, 0)(v90, 0) /* likely */;
                            AK__MemoryMgr__Free(4) /* likely */;
                        }
                    }
                    v94 = *(ptr_u *)&local_188[12];
                    if (v94 != NULL) {
                        sub_140f9a400(v94);
                    }
                } else {
                    v95 = (struct s_140fb4530_53 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v87);
                    if (v95 != NULL) {
                        *(ptr_u *)local_198 = (void *)&g_141f17508;
                        *(uint64_u *)&local_188[28] = 0;
                        *(uint64_u *)&local_188[20] = 0;
                        *(uint64_u *)&local_188[12] = 0;
                        local_160 = 0;
                        local_158 = (uint64_t)v95;
                        v96 = v95->f0x60_32;
                        if (v96 > 1) {
                            v95->f0x60_32 = v96 + 1;
                        } else if (v95->f0x64_8 == 0) {
                            v95->f0x60_32 = v96 + 1;
                        } else {
                            v97 = v96 + 1;
                            v95->f0x60_32 = v97;
                            if (v97 > 1 || v95->f0x64_8 == 0) {
                                sub_14100bb30(v95);
                            }
                        }
                        VCALL(v88, 7)(v88, local_198) /* likely */;
                        class_141f17508__dtor((struct class_141f17508 *)local_198);
                    }
                }
                v98 = v88->f0x14_32;
                v88->f0x14_32 = v98 - 1;
                if (v98 != 1) goto L_b150;
                VCALL(v88, 3)(v88) /* likely */;
                v5 = shadow_3;
                break;
            case 29:
                v99 = v9->f0x18_32;
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                if (v99 != 0) {
                    sub_140fac1e0(local_78, v99);
                }
                if (v9->f0x18_32 != 0) {
                    v100 = 0;
                    do {
                        sub_140fb7a00(local_78, *(uint64_u *)((void *)v9 + ((uint64_t)v100 << 3) + 28), local_13e);
                        v101 = v100 + 1;
                        v100 = v101;
                    } while (v100 < v9->f0x18_32);
                }
                sub_140fce600((void *)v9 + 4, local_78);
                v70 = local_68;
                if (v70 == 0) goto L_b150;
                *(uint32_u *)local_60 = 0;
                v71 = (uint64_t)local_78;
                goto L_b232;
            case 30:
                sub_140fd19c0(v9->f0x4_64, 1);
                v5 = shadow_3;
                break;
            case 31:
                v102 = sub_140fd1bc0((void *)v9 + 4, v9->f0x14_64);
                goto L_b362;
            case 32:
                v103 = *(ptr_u *)&g_142517bf8;
                v104 = v9->f0x4_32;
                for (;;) {
                    v105 = v103->f0x58_32;
                    if (v105 < 0) {
                        v106 = (void *)v103 + 96;
                        EnterCriticalSection(v106) /* likely */;
                        if ((int32_t)v103->f0x58_32 < 0) break;
                        LeaveCriticalSection(v106) /* likely */;
                    } else {
                        v107 = v103->f0x58_32;
                        v103->f0x58_32 = (uint32_t)v105 == v107 ? (uint32_t)(v105 + 1) : v107;
                        if ((uint32_t)v105 == v107) break;
                    }
                }
                v108 = v103->f0xa0_32;
                if (v108 == 0) {
                    v109 = NULL;
                } else {
                    v109 = *(ptr_u *)(v103->f0x98_64 + ((uint64_t)(v104 % v108) << 3));
                    if (v109 != NULL) {
                        while (v109->f0x10_32 != v104) {
                            v109 = (struct s_140fb4530_66 *)v109->f0x8_64;
                            if (v109 == NULL) break;
                        }
                    }
                    if (v109 != NULL) {
                        v109->f0x14_32 = v109->f0x14_32 + 1;
                    }
                }
                v110 = v103->f0x58_32;
                if (v110 < 0) {
                    LeaveCriticalSection((void *)v103 + 96) /* likely */;
                } else {
                    v111 = (uint32_t)v110;
                    for (;;) {
                        v112 = v111 - 1;
                        v113 = v103->f0x58_32;
                        v114 = (uint32_t)v111 == v113;
                        v103->f0x58_32 = v114 ? v112 : v113;
                        if (v114) break;
                        v115 = v103->f0x58_32;
                        if (v115 <= -1) {
                            LeaveCriticalSection((void *)v103 + 96) /* likely */;
                            goto L_b480;
                        }
                        v111 = (uint32_t)v115;
                    }
                    if (v112 == 0 && (int32_t)v103->f0x88_32 >= 1) {
                        SetEvent(v103->f0x90_64) /* likely */;
                    }
                }
            L_b480:
                v116 = (void *)(v109 == NULL ? 0 : (uint64_t)v109 - 16);
                if (v116 == NULL) goto L_b150;
                sub_140fbe160(v116, v9->f0x8_32);
                v117 = v116 + 16;
                goto L_b148;
            case 33:
                sub_140fb19d0(a1, v9->f0x4_32);
                *(uint32_u *)&local_188[8] = v9->f0xc_32;
                *(uint32_u *)local_188 = v9->f0x4_32;
                *(uint32_u *)&local_188[4] = v9->f0x8_32;
                *(uint16_u *)&local_188[15] = 0;
                *(uint64_u *)&local_188[24] = 0;
                *(uint16_u *)&local_188[12] = 0;
                *(uint8_t *)&local_188[14] = 0;
                *(uint32_u *)local_198 = 0;
                *(uint64_u *)&local_198[8] = 0;
                sub_140ff5c30(local_198);
                sub_140ff8fb0(*(uint64_u *)&g_142518a00, 0, 0, 0xffffffffffffffff, v9->f0x4_32);
                v5 = shadow_3;
                break;
            case 34:
                v118 = v9->f0x4_64;
                if (v118 == -1) {
                    v119 = NULL;
                } else {
                    v120 = *(uint64_u *)&g_pRegistryMgr;
                    *(uint64_u *)local_1b8 = *(uint64_u *)&g_14238f3c0;
                    v119 = (struct s_140fb4130_2 *)sub_140fdc050(v120, v118);
                    if (v119 != NULL) {
                        sub_140fb3930(a1, v9->f0xc_64, (void *)v9 + 4, v119);
                        v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                        goto L_b148;
                    }
                }
                if (v9->f0x4_64 == -1) {
                    sub_140fb3930(a1, v9->f0xc_64, (void *)v9 + 4, v119);
                }
                v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                goto L_b148;
            case 35:
                v121 = v9->f0x4_64;
                *(uint64_u *)local_1b8 = *(uint64_u *)&g_14238f3c8;
                v122 = (struct s_140fb3cc0_3 *)sub_140fdc050(*(uint64_u *)&g_pRegistryMgr, v121);
                if (v122 != NULL || v9->f0x4_64 == -1) {
                    sub_140fb3cc0(a1, v9->f0xc_64, (void *)v9 + 4, v122);
                }
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v9->f0x18_32);
                v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                goto L_b148;
            case 36:
                v123 = v9->f0x4_64;
                v124 = *(uint64_u *)&g_pRegistryMgr;
                *(uint64_u *)local_1b8 = *(uint64_u *)&g_14238f3d0;
                v125 = (struct s_140fb3ee0_3 *)sub_140fdc050(v124, v123);
                if (v125 != NULL || v9->f0x4_64 == -1) {
                    sub_140fb3ee0(a1, v9->f0xc_64, (void *)v9 + 4, v125);
                }
                v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                if (v117 == NULL) goto L_b150;
                goto L_b148;
            case 37:
                v126 = v9->f0x4_64;
                if (v126 == -1) {
                    v127 = NULL;
                } else {
                    v127 = (struct s_140ff7840_1 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v126);
                    if (v127 == NULL) goto L_b150;
                }
                v128 = v9->f0xc_64;
                if (v9->f0x1a_16 == 0) {
                    sub_140ff8c70(v128, v127);
                    v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                    goto L_b148;
                }
                sub_140ff81e0(v128, v127, v9->f0x18_8, v9->f0x19_8);
                v117 = (struct s_140fb4530_40 *)v9->f0xc_64;
                goto L_b148;
            case 38:
                sub_140fdce20(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v9->f0xc_32);
                v5 = shadow_3;
                break;
            case 39:
                v129 = v9->f0xc_32;
                *(uint8_t *)local_1b0 = v9->f0x10_8;
                *(uint8_t *)local_1b8 = v9->f0x11_8;
                v130 = (uint64_t)&v9->f0x14_32;
                sub_140fdd110(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v130, v129, *(uint64_u *)local_1b8, *(uint64_u *)local_1b0);
                v5 = shadow_3;
                break;
            case 40:
                v131 = v9->f0x4_64;
                if (v131 == -1) {
                    v132 = 0;
                } else {
                    v133 = *(uint64_u *)&g_pRegistryMgr;
                    *(uint64_u *)local_1b8 = *(uint64_u *)&g_14238f3f0;
                    v132 = sub_140fdc050(v133, v131);
                    if (v132 != 0) goto L_b168;
                }
                if (v9->f0x4_64 == -1) {
                L_b168:
                    v134 = *(ptr_u *)(v9->f0xc_64 + 32);
                    while (v134 != NULL) {
                        if (v134->f0x34_16 != 1027) goto continue_b195;
                        v135 = *(ptr_u *)&g_142517bf8;
                        v136 = v134->f0x30_32;
                        for (;;) {
                            v137 = v135->f0x0_32;
                            if (v137 < 0) {
                                v138 = (void *)v135 + 8;
                                EnterCriticalSection(v138) /* likely */;
                                if ((int32_t)v135->f0x0_32 < 0) break;
                                LeaveCriticalSection(v138) /* likely */;
                            } else {
                                v139 = v135->f0x0_32;
                                v135->f0x0_32 = (uint32_t)v137 == v139 ? (uint32_t)(v137 + 1) : v139;
                                if ((uint32_t)v137 == v139) break;
                            }
                        }
                        v140 = v135->f0x48_32;
                        if (v140 == 0) {
                            v141 = NULL;
                        } else {
                            v141 = *(ptr_u *)(v135->f0x40_64 + ((uint64_t)(v136 % v140) << 3));
                            if (v141 != NULL) {
                                while (v141->f0x10_32 != v136) {
                                    v141 = (struct s_140fb4530_50 *)v141->f0x8_64;
                                    if (v141 == NULL) goto L_b180;
                                }
                            }
                        L_b180:
                            if (v141 != NULL) {
                                v141->f0x14_32 = v141->f0x14_32 + 1;
                            }
                        }
                        v142 = v135->f0x0_32;
                        if (v142 < 0) {
                            LeaveCriticalSection((void *)v135 + 8) /* likely */;
                        } else {
                            v143 = (uint32_t)v142;
                            for (;;) {
                                v144 = v143 - 1;
                                v145 = v135->f0x0_32;
                                v146 = (uint32_t)v143 == v145;
                                v135->f0x0_32 = v146 ? v144 : v145;
                                if (v146) break;
                                v147 = v135->f0x0_32;
                                if (v147 <= -1) {
                                    LeaveCriticalSection((void *)v135 + 8) /* likely */;
                                    goto L_b191;
                                }
                                v143 = (uint32_t)v147;
                            }
                            if (v144 == 0 && (int32_t)v135->f0x30_32 >= 1) {
                                SetEvent(v135->f0x38_64) /* likely */;
                            }
                        }
                    L_b191:
                        v148 = (void *)(v141 == NULL ? 0 : (uint64_t)v141 - 16);
                        if (v148 != NULL) {
                            v149 = v9->f0x22_8;
                            *(uint32_u *)local_188 = v9->f0x1c_32;
                            v150 = v9->f0x20_8 & 1;
                            *(uint16_u *)&local_188[15] = 0;
                            *(uint64_u *)&local_188[24] = 0;
                            v151 = local_15c & 0xfc;
                            *(uint64_u *)&local_188[32] = 0;
                            *(uint16_u *)&local_188[12] = 0;
                            local_160 = v9->f0x18_32;
                            v152 = *(ptr_u *)v148;
                            local_15c = ((v149 & 1) << 1) | v150 | v151;
                            *(uint8_t *)&local_188[14] = 0;
                            *(uint32_u *)&local_188[8] = 4;
                            *(uint64_u *)&local_198[8] = v132;
                            *(uint32_u *)&local_188[4] = 0;
                            *(uint32_u *)local_198 = 4;
                            VTCALL(v152, 17)(v148, local_198) /* likely */;
                            v153 = v148 + 16;
                            v154 = v148 + 36;
                            v155 = *(uint32_u *)v154;
                            *(uint32_u *)v154 = v155 - 1;
                            if (v155 == 1) {
                                VCALL(v153, 3)(v153) /* likely */;
                            }
                        }
                    continue_b195:
                        v134 = (struct s_140fb4530_48 *)v134->f0x18_64;
                    }
                }
                v156 = (struct s_140fb4530_40 *)v9->f0xc_64;
                goto L_b65;
            case 41:
                v157 = *(ptr_u *)local_130;
                v158 = v9->f0xc_32;
                v159 = v157->f0x30_32;
                v160 = (((v157->f0x28_32 << 12) + v157->f0x2c_32) << 4) + 2;
                v161 = v160 | 0x80000000;
                if (v159 == 0) {
                    v162 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v157->f0x4_64);
                    if (v162 != 0) {
                        v163 = *(ptr_u *)&g_142517bf8;
                        for (;;) {
                            v164 = v163->f0x318_32;
                            if (v164 < 0) {
                                v165 = (void *)v163 + 800;
                                EnterCriticalSection(v165) /* likely */;
                                if ((int32_t)v163->f0x318_32 < 0) break;
                                LeaveCriticalSection(v165) /* likely */;
                            } else {
                                v166 = v163->f0x318_32;
                                v163->f0x318_32 = (uint32_t)v164 == v166 ? (uint32_t)(v164 + 1) : v166;
                                if ((uint32_t)v164 == v166) break;
                            }
                        }
                        v167 = v163->f0x360_32;
                        if (v167 == 0) {
                            v168 = NULL;
                        } else {
                            v168 = *(ptr_u *)(v163->f0x358_64 + ((uint64_t)(v161 % v167) << 3));
                            if (v168 != NULL) {
                                while (v168->f0x10_32 != v161) {
                                    v168 = (struct s_140fb4530_42 *)v168->f0x8_64;
                                    if (v168 == NULL) goto L_b79;
                                }
                            }
                        L_b79:
                            if (v168 != NULL) {
                                v168->f0x14_32 = v168->f0x14_32 + 1;
                            }
                        }
                        v169 = v163->f0x318_32;
                        if (v169 < 0) {
                            LeaveCriticalSection((void *)v163 + 800) /* likely */;
                        } else {
                            v170 = (uint32_t)v169;
                            for (;;) {
                                v171 = v170 - 1;
                                v172 = v163->f0x318_32;
                                v173 = (uint32_t)v170 == v172;
                                v163->f0x318_32 = v173 ? v171 : v172;
                                if (v173) break;
                                v174 = v163->f0x318_32;
                                if (v174 <= -1) {
                                    LeaveCriticalSection((void *)v163 + 800) /* likely */;
                                    goto L_b90;
                                }
                                v170 = (uint32_t)v174;
                            }
                            if (v171 == 0 && (int32_t)v163->f0x348_32 >= 1) {
                                SetEvent(v163->f0x350_64) /* likely */;
                            }
                        }
                    L_b90:
                        if (v168 != NULL) {
                            v175 = v168->f0x14_32;
                            v168->f0x14_32 = v175 - 1;
                            if (v175 == 1) {
                                VCALL(v168, 3)(v168) /* likely */;
                            }
                        } else {
                            v176 = *(ptr_u *)&g_142517bf8;
                            sub_140f92930(&local_58, v176 + 792);
                            v168 = (struct s_140fb4530_42 *)sub_141024740();
                            if (v168 != NULL) {
                                v168->f0x10_32 = v161;
                                if ((uint8_t)sub_140f9bc90(v176 + 856, v168, local_148) == 0) {
                                    v168->f0x10_32 = 0;
                                    v177 = v168->f0x14_32;
                                    v168->f0x14_32 = v177 - 1;
                                    if (v177 == 1) {
                                        VCALL(v168, 3)(v168) /* likely */;
                                    }
                                    v168 = NULL;
                                }
                            }
                            v178 = (struct s_140fb4530_43 *)local_58;
                            v179 = v178->f0x0_32;
                            v178->f0x0_32 = v179 + 1;
                            if (v179 == -1) {
                                v178->f0x4_32 = 0;
                            }
                            LeaveCriticalSection((void *)v178 + 8) /* likely */;
                            if (v168 != NULL) {
                                sub_141025aa0(v168, v160, 0, 0) /* likely */;
                            }
                        }
                        v180 = *(ptr_u *)&g_142517bf8;
                        for (;;) {
                            v181 = v180->f0x0_32;
                            if (v181 < 0) {
                                v182 = (void *)v180 + 8;
                                EnterCriticalSection(v182) /* likely */;
                                if ((int32_t)v180->f0x0_32 < 0) break;
                                LeaveCriticalSection(v182) /* likely */;
                            } else {
                                v183 = v180->f0x0_32;
                                v180->f0x0_32 = (uint32_t)v181 == v183 ? (uint32_t)(v181 + 1) : v183;
                                if ((uint32_t)v181 == v183) break;
                            }
                        }
                        v184 = v180->f0x48_32;
                        if (v184 == 0) {
                            v185 = NULL;
                        } else {
                            v185 = *(ptr_u *)(v180->f0x40_64 + ((uint64_t)(v161 % v184) << 3));
                            if (v185 != NULL) {
                                while (v185->f0x10_32 != v161) {
                                    v185 = (struct s_140fb4530_45 *)v185->f0x8_64;
                                    if (v185 == NULL) goto L_b114;
                                }
                            }
                        L_b114:
                            if (v185 != NULL) {
                                v185->f0x14_32 = v185->f0x14_32 + 1;
                            }
                        }
                        v186 = v180->f0x0_32;
                        if (v186 < 0) {
                            LeaveCriticalSection((void *)v180 + 8) /* likely */;
                        } else {
                            v187 = (uint32_t)v186;
                            for (;;) {
                                v188 = v187 - 1;
                                v189 = v180->f0x0_32;
                                v190 = (uint32_t)v187 == v189;
                                v180->f0x0_32 = v190 ? v188 : v189;
                                if (v190) break;
                                v191 = v180->f0x0_32;
                                if (v191 <= -1) {
                                    LeaveCriticalSection((void *)v180 + 8) /* likely */;
                                    goto L_b125;
                                }
                                v187 = (uint32_t)v191;
                            }
                            if (v188 == 0 && (int32_t)v180->f0x30_32 >= 1) {
                                SetEvent(v180->f0x38_64) /* likely */;
                            }
                        }
                    L_b125:
                        v192 = v185 == NULL;
                        if ((v192 ? 0 : (uint64_t)v185 - 16) != 0) {
                            v193 = (struct s_140fb4530_45 *)(v192 ? 16 : (uint64_t)v185);
                            v194 = v193->f0x14_32;
                            v193->f0x14_32 = v194 - 1;
                            if (v194 == 1) {
                                VCALL(v193, 3)(v193) /* likely */;
                            }
                        } else if (v168 != NULL) {
                            v195 = *(ptr_u *)&g_142517bf8;
                            sub_140f92930(&local_50, v195);
                            v196 = (struct s_140fb4530_46 *)sub_14102cf00();
                            if (v196 != NULL) {
                                v196->f0x20_32 = v161;
                                if ((uint8_t)sub_140f9bc90((void *)v195 + 64, (void *)v196 + 16, local_148) == 0) {
                                    v196->f0x20_32 = 0;
                                    v197 = v196->f0x24_32;
                                    v196->f0x24_32 = v197 - 1;
                                    if (v197 == 1) {
                                        VCALL(&v196->f0x10_64, 3)((void *)v196 + 16) /* likely */;
                                    }
                                    v196 = NULL;
                                }
                            }
                            v198 = (struct s_140fb4530_47 *)local_50;
                            v199 = v198->f0x0_32;
                            v198->f0x0_32 = v199 + 1;
                            if (v199 == -1) {
                                v198->f0x4_32 = 0;
                            }
                            LeaveCriticalSection((void *)v198 + 8) /* likely */;
                            if (v196 != NULL) {
                                sub_141022d80((void *)v196 + 224, v168->f0x10_32);
                            }
                        }
                        *(uint32_u *)&local_188[4] = v158;
                        a1 = (struct s_140fb4530_0 *)shadow_0;
                        *(uint64_u *)&local_198[8] = 0;
                        *(uint32_u *)local_188 = 0;
                        *(uint64_u *)local_198 = 0;
                        sub_140fb3660(__noarg, v161, v162, local_198);
                        v5 = shadow_3;
                        break;
                    }
                    a1 = (struct s_140fb4530_0 *)shadow_0;
                    v5 = shadow_3;
                } else if (v159 == 1) {
                    v200 = *(ptr_u *)&g_142517bf8;
                    for (;;) {
                        v201 = v200->f0x0_32;
                        if (v201 < 0) {
                            v202 = (void *)v200 + 8;
                            EnterCriticalSection(v202) /* likely */;
                            if ((int32_t)v200->f0x0_32 < 0) break;
                            LeaveCriticalSection(v202) /* likely */;
                        } else {
                            v203 = v200->f0x0_32;
                            v200->f0x0_32 = (uint32_t)v201 == v203 ? (uint32_t)(v201 + 1) : v203;
                            if ((uint32_t)v201 == v203) break;
                        }
                    }
                    v204 = v200->f0x48_32;
                    if (v204 == 0) {
                        v205 = NULL;
                    } else {
                        v205 = *(ptr_u *)(v200->f0x40_64 + ((uint64_t)(v161 % v204) << 3));
                        if (v205 != NULL) {
                            while (v205->f0x10_32 != v161) {
                                v205 = (struct s_140fb4530_39 *)v205->f0x8_64;
                                if (v205 == NULL) goto L_b52;
                            }
                        }
                    L_b52:
                        if (v205 != NULL) {
                            v205->f0x14_32 = v205->f0x14_32 + 1;
                        }
                    }
                    v206 = v200->f0x0_32;
                    if (v206 < 0) {
                        LeaveCriticalSection((void *)v200 + 8) /* likely */;
                    } else {
                        v207 = (uint32_t)v206;
                        for (;;) {
                            v208 = v207 - 1;
                            v209 = v200->f0x0_32;
                            v210 = (uint32_t)v207 == v209;
                            v200->f0x0_32 = v210 ? v208 : v209;
                            if (v210) break;
                            v211 = v200->f0x0_32;
                            if (v211 <= -1) {
                                LeaveCriticalSection((void *)v200 + 8) /* likely */;
                                goto L_b63;
                            }
                            v207 = (uint32_t)v211;
                        }
                        if (v208 == 0 && (int32_t)v200->f0x30_32 >= 1) {
                            SetEvent(v200->f0x38_64) /* likely */;
                        }
                    }
                L_b63:
                    v212 = (void *)(v205 == NULL ? 0 : (uint64_t)v205 - 16);
                    if (v212 != NULL) {
                        *(uint32_u *)local_188 = v157->f0xc_32;
                        v213 = *(ptr_u *)v212;
                        *(uint16_u *)&local_188[15] = 0;
                        *(uint64_u *)&local_188[24] = 0;
                        *(uint16_u *)&local_188[12] = 0;
                        *(uint8_t *)&local_188[14] = 0;
                        *(uint32_u *)&local_188[8] = 4;
                        *(uint64_u *)&local_198[8] = 0;
                        *(uint32_u *)&local_188[4] = 0;
                        *(uint32_u *)local_198 = 0;
                        VTCALL(v213, 17)(v212, local_198) /* likely */;
                        v156 = v212 + 16;
                        goto L_b65;
                    }
                    v5 = shadow_3;
                    break;
                }
                break;
            case 42:
                v214 = (struct s_140fb4530_40 *)v9->f0x4_64;
                if (v214 == NULL) {
                    sub_140fd2910();
                    v5 = shadow_3;
                } else {
                    sub_140fd2660(v214);
                    AK__MemoryMgr__Free(0) /* likely */;
                    v5 = shadow_3;
                }
                break;
            case 43:
                sub_140fce560(v9->f0x4_64, v9->f0xc_32);
                AK__MemoryMgr__Free(0) /* likely */;
                v5 = shadow_3;
                break;
            case 44:
                v215 = v9->f0x4_32;
                v216 = *(ptr_u *)&g_142517bf8;
                if (v9->f0x10_32 != 0) {
                    for (;;) {
                        v217 = v216->f0x58_32;
                        if (v217 < 0) {
                            v218 = (void *)v216 + 96;
                            EnterCriticalSection(v218) /* likely */;
                            if ((int32_t)v216->f0x58_32 < 0) break;
                            LeaveCriticalSection(v218) /* likely */;
                        } else {
                            v219 = v216->f0x58_32;
                            v216->f0x58_32 = (uint32_t)v217 == v219 ? (uint32_t)(v217 + 1) : v219;
                            if ((uint32_t)v217 == v219) break;
                        }
                    }
                    v220 = v216->f0xa0_32;
                    if (v220 == 0) {
                        v221 = NULL;
                    } else {
                        v221 = *(ptr_u *)(v216->f0x98_64 + ((uint64_t)(v215 % v220) << 3));
                        if (v221 != NULL) {
                            while (v221->f0x10_32 != v215) {
                                v221 = (struct s_140fb4530_62 *)v221->f0x8_64;
                                if (v221 == NULL) break;
                            }
                        }
                        if (v221 != NULL) {
                            v221->f0x14_32 = v221->f0x14_32 + 1;
                        }
                    }
                    v222 = v216->f0x58_32;
                    if (v222 >= 0) {
                        v223 = (uint32_t)v222;
                        do {
                            v224 = v223 - 1;
                            v225 = v216->f0x58_32;
                            v226 = (uint32_t)v223 == v225;
                            v216->f0x58_32 = v226 ? v224 : v225;
                            if (!v226) goto continue_140fb605e;
                            if (v224 != 0 || (int32_t)v216->f0x88_32 < 1) goto L_b403;
                            SetEvent(v216->f0x90_64) /* likely */;
                            goto L_b403;
                        continue_140fb605e:
                            v227 = v216->f0x58_32;
                            v223 = (uint32_t)v227;
                        } while (v227 > -1);
                    }
                    v228 = (void *)v216 + 96;
                    LeaveCriticalSection(v228) /* likely */;
                } else {
                    for (;;) {
                        v229 = v216->f0x0_32;
                        if (v229 < 0) {
                            v230 = (void *)v216 + 8;
                            EnterCriticalSection(v230) /* likely */;
                            if ((int32_t)v216->f0x0_32 < 0) break;
                            LeaveCriticalSection(v230) /* likely */;
                        } else {
                            v231 = v216->f0x0_32;
                            v216->f0x0_32 = (uint32_t)v229 == v231 ? (uint32_t)(v229 + 1) : v231;
                            if ((uint32_t)v229 == v231) break;
                        }
                    }
                    v232 = v216->f0x48_32;
                    if (v232 == 0) {
                        v221 = NULL;
                    } else {
                        v221 = *(ptr_u *)(v216->f0x40_64 + ((uint64_t)(v215 % v232) << 3));
                        if (v221 != NULL) {
                            while (v221->f0x10_32 != v215) {
                                v221 = (struct s_140fb4530_62 *)v221->f0x8_64;
                                if (v221 == NULL) break;
                            }
                        }
                        if (v221 != NULL) {
                            v221->f0x14_32 = v221->f0x14_32 + 1;
                        }
                    }
                    v233 = v216->f0x0_32;
                    if (v233 >= 0) {
                        v234 = (uint32_t)v233;
                        do {
                            v235 = v234 - 1;
                            v236 = v216->f0x0_32;
                            v237 = (uint32_t)v234 == v236;
                            v216->f0x0_32 = v237 ? v235 : v236;
                            if (!v237) goto continue_140fb5faa;
                            if (v235 != 0 || (int32_t)v216->f0x30_32 < 1) goto L_b403;
                            SetEvent(v216->f0x38_64) /* likely */;
                            goto L_b403;
                        continue_140fb5faa:
                            v238 = v216->f0x0_32;
                            v234 = (uint32_t)v238;
                        } while (v238 > -1);
                    }
                    v239 = (void *)v216 + 8;
                    LeaveCriticalSection(v239) /* likely */;
                }
            L_b403:
                v240 = (void *)(v221 == NULL ? 0 : (uint64_t)v221 - 16);
                if (v240 == NULL) goto L_b150;
                sub_141007d80(v240, (uint8_t)v9->f0x8_32, v9->f0xc_32, 1, 2);
                v117 = v240 + 16;
                goto L_b148;
            case 45:
                v241 = (struct s_140fd2ed0_0 *)sub_140fd01e0(v9->f0x4_64);
                if (v241 == NULL) goto L_b150;
                sub_140fd16e0(v241, (uint8_t)v9->f0xc_32, v9->f0x10_32);
                v5 = shadow_3;
                break;
            case 47:
                v242 = *(ptr_u *)&g_142517bf8;
                v243 = v9->f0x4_32;
                for (;;) {
                    v244 = v242->f0x58_32;
                    if (v244 < 0) {
                        v245 = (void *)v242 + 96;
                        EnterCriticalSection(v245) /* likely */;
                        if ((int32_t)v242->f0x58_32 < 0) break;
                        LeaveCriticalSection(v245) /* likely */;
                    } else {
                        v246 = v242->f0x58_32;
                        v242->f0x58_32 = (uint32_t)v244 == v246 ? (uint32_t)(v244 + 1) : v246;
                        if ((uint32_t)v244 == v246) break;
                    }
                }
                v247 = v242->f0xa0_32;
                if (v247 == 0) {
                    v248 = NULL;
                } else {
                    v248 = *(ptr_u *)(v242->f0x98_64 + ((uint64_t)(v243 % v247) << 3));
                    if (v248 != NULL) {
                        while (v248->f0x10_32 != v243) {
                            v248 = (struct s_140fb4530_64 *)v248->f0x8_64;
                            if (v248 == NULL) break;
                        }
                    }
                    if (v248 != NULL) {
                        v248->f0x14_32 = v248->f0x14_32 + 1;
                    }
                }
                v249 = v242->f0x58_32;
                if (v249 < 0) {
                    LeaveCriticalSection((void *)v242 + 96) /* likely */;
                } else {
                    v250 = (uint32_t)v249;
                    for (;;) {
                        v251 = v250 - 1;
                        v252 = v242->f0x58_32;
                        v253 = (uint32_t)v250 == v252;
                        v242->f0x58_32 = v253 ? v251 : v252;
                        if (v253) break;
                        v254 = v242->f0x58_32;
                        if (v254 <= -1) {
                            LeaveCriticalSection((void *)v242 + 96) /* likely */;
                            goto L_b427;
                        }
                        v250 = (uint32_t)v254;
                    }
                    if (v251 == 0) {
                        if ((int32_t)v242->f0x88_32 >= 1) {
                            SetEvent(v242->f0x90_64) /* likely */;
                        }
                    }
                }
            L_b427:
                v255 = (void *)(v248 == NULL ? 0 : (uint64_t)v248 - 16);
                if (v255 == NULL) goto L_b150;
                v256 = v9->f0x8_32;
                if ((uint8_t)sub_140fbcb30(v255) == 0) {
                    sub_140fba800(v255, v256);
                }
                v117 = v255 + 16;
                goto L_b148;
            case 48:
                sub_140fd4c80(v9->f0x4_64, v9->f0xc_8);
                v5 = shadow_3;
                break;
            case 49:
                v257 = (void *)sub_140fd01e0(v9->f0x14_64);
                if (v257 == NULL) {
                    AK__MemoryMgr__Free(0) /* likely */;
                    v5 = shadow_3;
                } else {
                    sub_140fd2480(v257, v9->f0x4_64, v9->f0xc_32, v9->f0x10_32);
                    AK__MemoryMgr__Free(0) /* likely */;
                    v5 = shadow_3;
                }
                break;
            case 52:
                sub_140f93090(v9->f0x4_32);
                v5 = shadow_3;
                break;
            case 53:
                if (v9->f0x4_16 == 0) {
                    sub_140fbee80();
                    v5 = shadow_3;
                } else {
                    sub_140fbcb90();
                    v5 = shadow_3;
                }
                break;
            case 54:
                sub_14102f5c0(v9->f0x4_32, v9->f0x8_64, v9->f0x10_8, v9->f0x14_32, v9->f0x18_32, v9->f0x1c_64, v9->f0x24_32, 1);
                v5 = shadow_3;
                break;
            case 55:
                if (*(uint8_t *)a3 != 0) {
                    v5 = shadow_3;
                    *(uint8_t *)a3 = 1;
                } else if ((uint32_t)sub_140fd2160(v9->f0x8_16 != 0, v9->f0xa_16 != 0, v9->f0x4_32) == 1) {
                    v5 = shadow_3;
                    *(uint8_t *)a3 = 1;
                } else {
                    v5 = shadow_3;
                    *(uint8_t *)a3 = 0;
                }
                break;
            case 56:
                v102 = sub_140fd0dd0((void *)v9 + 4);
                goto L_b362;
            case 57:
                v258 = (void *)a1->f0xc0_64;
                v259 = v9->f0x4_32;
                v260 = ((uint64_t)a1->f0xc8_32 << 5) + (uint64_t)v258;
                if ((uint64_t)v258 != v260) {
                    while (*(uint32_u *)v258 != v259) {
                        v258 = v258 + 32;
                        if ((uint64_t)v258 == v260) break;
                    }
                }
                v261 = (void *)((uint64_t)v258 == ((uint64_t)a1->f0xc8_32 << 5) + a1->f0xc0_64 ? 0 : (uint64_t)v258 + 8);
                if (v261 != NULL) {
                    ((fn_t)*(uint64_u *)v261)((void *)v9 + 8, (uint32_t)v9->f0x0_16 - 4, v261, v5) /* likely */;
                    v5 = shadow_3;
                }
                break;
            case 58:
                v262 = v9->f0x4_32;
                *(uint64_u *)&local_198[8] = 0;
                *(uint64_u *)local_188 = 0;
                *(uint64_u *)&local_188[8] = 4;
                *(uint8_t *)&local_188[16] = 0;
                *(uint64_u *)&local_188[24] = 0;
                if (v262 == 0) {
                    *(uint32_u *)local_198 = 0;
                    sub_140fb19d0(a1, v9->f0x8_32);
                } else if (v262 == 1) {
                    v263 = (struct s_140fb4530_55 *)a1->f0x60_64;
                    v264 = v9->f0x8_32;
                    *(uint32_u *)local_198 = 1;
                    while (v263 != NULL) {
                        v265 = (struct s_140fb4530_56 *)v263->f0x10_64;
                        if (v265->f0x30_32 != v264) goto continue_140fb5d07;
                        if (*(uint16_u *)(v265->f0x8_64 + 52) != 6176) {
                            v265->f0x34_32 = v265->f0x34_32 + 1;
                        }
                    continue_140fb5d07:
                        v263 = (struct s_140fb4530_55 *)v263->f0x0_64;
                    }
                    v266 = (struct s_140fb4530_58 *)a1->f0x38_64;
                    v267 = NULL;
                    while (v266 != NULL) {
                        v268 = (struct s_140fb4530_59 *)v266->f0x10_64;
                        if (v268->f0x30_32 == v264) {
                            v269 = (struct s_140fb4530_60 *)v268->f0x8_64;
                            if (v269->f0x34_16 != 6176) {
                                sub_140fb2870(a1, v269->f0x30_32, v268, 0);
                                v270 = (struct s_140fb4530_58 *)v266->f0x0_64;
                                if ((uint64_t)v266 != a1->f0x38_64) {
                                    v267->f0x0_64 = (uint64_t)v270;
                                } else {
                                    a1->f0x38_64 = (uint64_t)v270;
                                }
                                if ((uint64_t)v266 == a1->f0x40_64) {
                                    a1->f0x40_64 = (uint64_t)v267;
                                }
                                v266->f0x0_64 = a1->f0x48_64;
                                a1->f0x5c_32 = a1->f0x5c_32 - 1;
                                a1->f0x48_64 = (uint64_t)v266;
                                v266 = v270;
                                continue;
                            }
                        }
                        v267 = v266;
                        v266 = (struct s_140fb4530_58 *)v266->f0x0_64;
                    }
                } else if (v262 == 2) {
                    v271 = (struct s_140fb4530_55 *)a1->f0x60_64;
                    v272 = v9->f0x8_32;
                    *(uint32_u *)local_198 = 2;
                    v273 = NULL;
                    while (v271 != NULL) {
                        v274 = (struct s_140fb4530_56 *)v271->f0x10_64;
                        if (v274->f0x30_32 == v272) {
                            v275 = v274->f0x34_32;
                            if (v275 == 0) {
                                sub_140fb8ab0(a1, v274);
                                v276 = (struct s_140fb4530_55 *)v271->f0x0_64;
                                if ((uint64_t)v271 != a1->f0x60_64) {
                                    v273->f0x0_64 = (uint64_t)v276;
                                } else {
                                    a1->f0x60_64 = (uint64_t)v276;
                                }
                                if ((uint64_t)v271 == a1->f0x68_64) {
                                    a1->f0x68_64 = (uint64_t)v273;
                                }
                                v271->f0x0_64 = a1->f0x70_64;
                                a1->f0x84_32 = a1->f0x84_32 - 1;
                                a1->f0x70_64 = (uint64_t)v271;
                                v271 = v276;
                                continue;
                            }
                            v274->f0x34_32 = v275 - 1;
                        }
                        v273 = v271;
                        v271 = (struct s_140fb4530_55 *)v271->f0x0_64;
                    }
                } else if (v262 == 3) {
                    *(uint32_u *)local_198 = 3;
                    sub_140fb19d0(a1, v9->f0x8_32);
                } else if (v262 == 4) {
                    *(uint32_u *)local_198 = 5;
                }
                *(uint32_u *)&local_188[8] = v9->f0x10_32;
                *(uint32_u *)local_188 = v9->f0x8_32;
                *(uint32_u *)&local_188[4] = v9->f0xc_32;
                *(uint16_u *)&local_188[12] = 0;
                *(uint8_t *)&local_188[14] = 0;
                *(uint64_u *)&local_198[8] = 0;
                sub_140ff5c30(local_198);
                sub_140ff8fb0(*(uint64_u *)&g_142518a00, *(uint32_u *)local_198, 0, 0xffffffffffffffff, *(uint32_u *)local_188);
                v5 = shadow_3;
                break;
            case 59:
                sub_140fdea50(v9->f0x4_64, (void *)v9 + 4);
                v117 = (struct s_140fb4530_40 *)v9->f0x4_64;
                goto L_b148;
            case 60:
                if (v9->f0x4_16 == 0) {
                    *(uint32_u *)&g_142517bac = v9->f0x8_32;
                } else {
                    *(uint8_t *)&g_142517b95 = v9->f0x6_16 != 0;
                    if (v9->f0x6_16 == 0) {
                        sub_140fcfe90();
                        v5 = shadow_3;
                        *(uint8_t *)a3 = 1;
                    } else {
                        sub_140fd27f0(0, (v6 & 0xffffffffffffff00) | 1) /* likely */;
                        v5 = shadow_3;
                        *(uint8_t *)a3 = 1;
                    }
                }
                break;
            case 61:
                if (v9->f0x11_8 != 0) {
                    if (v9->f0x14_64 != 0) {
                        v277 = v9->f0x4_64;
                        if (v277 == -1) {
                            v278 = 0;
                        } else {
                            v278 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v277);
                            if (v278 != 0) goto L_b490;
                        }
                        if (v9->f0x4_64 == -1) {
                        L_b490:
                            v279 = v9->f0xc_32;
                            v280 = *(ptr_u *)&g_142517bf8;
                            if (v9->f0x10_8 == 0) {
                                for (;;) {
                                    v281 = v280->f0x0_32;
                                    if (v281 < 0) {
                                        v282 = (void *)v280 + 8;
                                        EnterCriticalSection(v282) /* likely */;
                                        if ((int32_t)v280->f0x0_32 < 0) break;
                                        LeaveCriticalSection(v282) /* likely */;
                                    } else {
                                        v283 = v280->f0x0_32;
                                        v280->f0x0_32 = (uint32_t)v281 == v283 ? (uint32_t)(v281 + 1) : v283;
                                        if ((uint32_t)v281 == v283) break;
                                    }
                                }
                                v284 = v280->f0x48_32;
                                if (v284 == 0) {
                                    v285 = NULL;
                                } else {
                                    v285 = *(ptr_u *)(v280->f0x40_64 + ((uint64_t)(v279 % v284) << 3));
                                    if (v285 != NULL) {
                                        while (v285->f0x10_32 != v279) {
                                            v285 = (struct s_140fb4530_68 *)v285->f0x8_64;
                                            if (v285 == NULL) break;
                                        }
                                    }
                                    if (v285 != NULL) {
                                        v285->f0x14_32 = v285->f0x14_32 + 1;
                                    }
                                }
                                v286 = v280->f0x0_32;
                                if (v286 >= 0) {
                                    v287 = (uint32_t)v286;
                                    do {
                                        v288 = v287 - 1;
                                        v289 = v280->f0x0_32;
                                        v290 = (uint32_t)v287 == v289;
                                        v280->f0x0_32 = v290 ? v288 : v289;
                                        if (!v290) goto continue_140fb66ae;
                                        if (v288 != 0 || (int32_t)v280->f0x30_32 < 1) goto L_b529;
                                        SetEvent(v280->f0x38_64) /* likely */;
                                        goto L_b529;
                                    continue_140fb66ae:
                                        v291 = v280->f0x0_32;
                                        v287 = (uint32_t)v291;
                                    } while (v291 > -1);
                                }
                                v292 = (void *)v280 + 8;
                                LeaveCriticalSection(v292) /* likely */;
                            } else {
                                for (;;) {
                                    v293 = v280->f0x58_32;
                                    if (v293 < 0) {
                                        v294 = (void *)v280 + 96;
                                        EnterCriticalSection(v294) /* likely */;
                                        if ((int32_t)v280->f0x58_32 < 0) break;
                                        LeaveCriticalSection(v294) /* likely */;
                                    } else {
                                        v295 = v280->f0x58_32;
                                        v280->f0x58_32 = (uint32_t)v293 == v295 ? (uint32_t)(v293 + 1) : v295;
                                        if ((uint32_t)v293 == v295) break;
                                    }
                                }
                                v296 = v280->f0xa0_32;
                                if (v296 == 0) {
                                    v285 = NULL;
                                } else {
                                    v285 = *(ptr_u *)(v280->f0x98_64 + ((uint64_t)(v279 % v296) << 3));
                                    if (v285 != NULL) {
                                        while (v285->f0x10_32 != v279) {
                                            v285 = (struct s_140fb4530_68 *)v285->f0x8_64;
                                            if (v285 == NULL) break;
                                        }
                                    }
                                    if (v285 != NULL) {
                                        v285->f0x14_32 = v285->f0x14_32 + 1;
                                    }
                                }
                                v297 = v280->f0x58_32;
                                if (v297 >= 0) {
                                    v298 = (uint32_t)v297;
                                    do {
                                        v299 = v298 - 1;
                                        v300 = v280->f0x58_32;
                                        v301 = (uint32_t)v298 == v300;
                                        v280->f0x58_32 = v301 ? v299 : v300;
                                        if (!v301) goto continue_140fb65fe;
                                        if (v299 != 0 || (int32_t)v280->f0x88_32 < 1) goto L_b529;
                                        SetEvent(v280->f0x90_64) /* likely */;
                                        goto L_b529;
                                    continue_140fb65fe:
                                        v302 = v280->f0x58_32;
                                        v298 = (uint32_t)v302;
                                    } while (v302 > -1);
                                }
                                v303 = (void *)v280 + 96;
                                LeaveCriticalSection(v303) /* likely */;
                            }
                        L_b529:
                            v304 = (void *)(v285 == NULL ? 0 : (uint64_t)v285 - 16);
                            if (v304 != NULL) {
                                v305 = v9->f0x11_8;
                                v306 = (struct s_140fb4530_36 *)v9->f0x14_64;
                                if (v305 != 0) {
                                    v307 = 0;
                                    do {
                                        v308 = v307;
                                        VCALL(v304, 43)(v304, *(uint8_t *)((void *)v306 + ((uint64_t)v305 << 2) + v308), v278, 1, *(uint32_u *)((void *)v306 + (v308 << 2)), 4, 0) /* likely */;
                                        v309 = v307 + 1;
                                        v307 = v309;
                                    } while (v307 < (uint16_t)v9->f0x11_8);
                                    a1 = (struct s_140fb4530_0 *)shadow_0;
                                }
                                v310 = v304 + 16;
                                v311 = v304 + 36;
                                v312 = *(uint32_u *)v311;
                                *(uint32_u *)v311 = v312 - 1;
                                if (v312 == 1) {
                                    VCALL(v310, 3)(v310) /* likely */;
                                }
                            }
                        }
                    }
                }
                if (v9->f0x14_64 == 0) goto L_b150;
                AK__MemoryMgr__Free(0) /* likely */;
                v5 = shadow_3;
                break;
            case 62:
                sub_140fdcac0(*(uint64_u *)&g_pRegistryMgr, v9->f0x4_64, v9->f0xc_64);
                v5 = shadow_3;
                break;
            default:
                __unreachable();
            }
        }
    L_b546:
        v313 = local_13c;
        v314 = (((uint64_t)v313 + 3) & 0xfffffffc) + a1->f0x10_64;
        if (v314 >= a1->f0x28_64) {
            v314 = a1->f0x20_64;
        }
        v315 = shadow_1;
        a1->f0x10_64 = v314;
        if (v315 != 0) {
            v316 = local_138 + v313;
            v317 = local_128;
            local_138 = v316;
            v318 = (uint8_t)v5 | (v316 >= v317);
            shadow_3 = v318;
            v5 = (v5 & 0xffffffffffffff00) | v318;
        }
        *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
        if ((uint8_t)v5 != 0) break;
        goto continue_140fb6804;
    L_b65:
        v319 = v156->f0x14_32;
        v156->f0x14_32 = v319 - 1;
        if (v319 != 1) {
            v5 = shadow_3;
            goto L_b546;
        }
        VCALL(v156, 3)(v156) /* likely */;
        v5 = shadow_3;
        goto L_b546;
    L_b148:
        v320 = v117->f0x14_32;
        v117->f0x14_32 = v320 - 1;
        if (v320 == 1) {
            VCALL(v117, 3)(v117) /* likely */;
            goto L_b150;
        L_b362:
            if ((uint32_t)v102 == 1) {
                QueryPerformanceCounter((void *)a1 + 160) /* likely */;
            }
            v5 = shadow_3;
            *(uint8_t *)a3 = 1;
            goto L_b546;
        L_b232:
            if (v71 != v70) {
                AK__MemoryMgr__Free(4) /* likely */;
                v5 = shadow_3;
                goto L_b546;
            }
        }
    L_b150:
        v5 = shadow_3;
        goto L_b546;
    continue_140fb6804:
        v6 = local_144;
        a3 = (void *)shadow_2;
    }
    return 1;
}
