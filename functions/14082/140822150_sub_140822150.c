/* sub_140822150 @ 0x140822150
 * 9546 bytes, 287 blocks, 2085 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce480, unwind sub_1419ce4a0, unwind sub_1419ce4d0, unwind sub_1419ce530, unwind sub_1419ce560
 * calls:
 *   0x140822218 sub_140300220
 *   0x140822244 sub_1403029c0
 *   0x14082225a sub_140300220
 *   0x140822276 sub_140300650
 *   0x140822293 sub_140300650
 *   0x1408222b4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408222c7 sub_14135f550
 *   0x1408222cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408222d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140822310 sub_14094ca00
 *   0x14082231f sub_14094ba60
 *   0x14082232e sub_14094ce20
 *   0x140822396 sub_140a4b580
 *   0x1408223a1 sub_14038f5c0
 *   0x140822552 class_141b5d378::class_141b5d378
 *   0x14082257a sub_1402d7bd0
 *   0x1408225a2 sub_140324c10
 *   0x1408225e2 sub_140324820
 *   0x1408225f5 sub_1402d3ad0
 *   0x140822615 sub_140324820
 *   0x140822625 sub_140a71ec0
 *   0x14082262a sub_14054d3e0
 *   0x140822644 sub_140a4e210
 *   0x14082266b sub_14058a9e0
 *   0x1408226ab sub_140cf3520
 *   0x1408226b0 sub_1403ada40
 *   0x1408226cb sub_1409d6180
 *   0x1408226d7 sub_1409da920
 *   0x1408226f0 sub_1403bd850
 *   0x140822719 sub_1403a6150
 *   0x140822721 sub_1403ada40
 *   0x14082273c sub_1409d6180
 *   0x140822748 sub_1409da920
 *   0x14082275a sub_1403ada40
 *   0x14082278b sub_1403b9410
 *   0x14082279a sub_1403a75f0
 *   0x14082283a sub_14094ca00
 *   0x140822849 sub_14094ba60
 *   0x140822858 sub_14094ce20
 *   0x1408228c2 sub_140a4b580
 *   0x1408229f1 sub_14081e380
 *   0x140822af2 sub_140632f80
 *   0x140822b14 sub_1407625b0
 *   0x140822b2a (indirect)
 *   0x140822b44 (indirect)
 *   0x140822b7a sub_140375a70
 *   0x140822e95 sub_140626fd0
 *   0x140822eb0 sub_14094d1d0
 *   0x140822eca sub_140730cc0
 *   0x140822ee7 sub_140626d10
 *   0x140822f12 sub_140da4bb0
 *   0x140822f58 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140822f7f sub_1409e1220
 *   0x140822fd3 sub_1409df340
 *   0x140822ff7 sub_1403a9c70
 *   0x140823009 (indirect)
 *   0x14082300e sub_1409df0f0
 *   0x14082306b sub_140630450
 *   0x140823098 (indirect)
 *   0x1408230d6 sub_14095c7f0
 *   0x14082311d sub_14038f5c0
 *   0x140823180 sub_140324c10
 *   0x1408231a1 memcpy (import)
 *   0x1408232bd sub_140a71ec0
 *   0x1408232e3 sub_140300220
 *   0x140823318 sub_1403029c0
 *   0x14082332e sub_140300220
 *   0x14082334e sub_140300650
 *   0x14082336f sub_140300650
 *   0x140823399 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408233ae (indirect)
 *   0x1408233b0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408233d4 sub_140324820
 *   0x1408233e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140823414 (indirect)
 *   0x140823423 (indirect)
 *   0x1408234cf sub_140583e80
 *   0x140823567 (indirect)
 *   0x1408235c2 sub_1409cf9b0
 *   0x1408235cd (indirect)
 *   0x1408235da (indirect)
 *   0x1408235ed (indirect)
 *   0x140823644 sub_1409cf9b0
 *   0x1408236ab sub_1409cf9b0
 *   0x1408236ba (indirect)
 *   0x1408236cc (indirect)
 *   0x140823737 (indirect)
 *   0x14082374a (indirect)
 *   0x14082379b sub_1409cf9b0
 *   0x1408237a5 sub_1409d30f0
 *   0x1408237e3 sub_140a71ec0
 *   0x1408237ef sub_1409d30f0
 *   0x140823816 sub_1409cb9b0
 *   0x140823863 sub_140cf44e0
 *   0x140823877 sub_140cf44e0
 *   0x14082394a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140823955 (indirect)
 *   0x140823965 (indirect)
 *   0x140823979 sub_1409e1220
 *   0x140823983 sub_1409d30f0
 *   0x1408239a5 sub_1403a9c70
 *   0x1408239b8 (indirect)
 *   0x140823a0b (indirect)
 *   0x140823a1e (indirect)
 *   0x140823a5e sub_1403a9c70
 *   0x140823a73 (indirect)
 *   0x140823ad5 sub_140583e80
 *   0x140823add void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140823b04 sub_1409e1220
 *   0x140823b62 sub_1409df340
 *   0x140823ba4 sub_1403a9c70
 *   0x140823bb5 (indirect)
 *   0x140823bbe (indirect)
 *   0x140823be4 (indirect)
 *   0x140823c2b sub_1403a9c70
 *   0x140823c3d (indirect)
 *   0x140823c56 sub_1409df0f0
 *   0x140823c68 sub_14093bd90
 *   0x140823c9c sub_1403a9c70
 *   0x140823caf (indirect)
 *   0x140823cb9 (indirect)
 *   0x140823cc6 (indirect)
 *   0x140823d13 sub_14093bd90
 *   0x140823d22 sub_140935570
 *   0x140823d9d sub_14094d1d0
 *   0x140823dc1 sub_1405b75e0
 *   0x140823dcd sub_1405bb330
 *   0x140823e0b sub_1406565a0
 *   0x140823e44 sub_1406b4790
 *   0x140823e7d sub_1409d30f0
 *   0x140823eaf sub_1406421f0
 *   0x140823f18 sub_140324c10
 *   0x140823f6c sub_140324c10
 *   0x140823f8c memcpy (import)
 *   0x140823fc7 sub_140324820
 *   0x140823fdc sub_140324820
 *   0x140824014 sub_140324c10
 *   0x14082406e sub_140324c10
 *   0x1408240c4 _wcsicmp (import)
 *   0x1408240f1 sub_140324c10
 *   0x14082411f memcpy (import)
 *   0x14082412a sub_1403a47b0
 *   0x140824140 sub_1402d40b0
 *   0x140824171 sub_140324820
 *   0x140824188 (indirect)
 *   0x140824193 (indirect)
 *   0x1408241b1 sub_14028edf0
 *   0x1408241bf sub_140324820
 *   0x1408241cd sub_140324820
 *   0x140824222 sub_140324c10
 *   0x140824245 memcpy (import)
 *   0x14082425c sub_140324820
 *   0x140824283 sub_140300220
 *   0x1408242b8 sub_1403029c0
 *   0x1408242ce sub_140300220
 *   0x1408242ea sub_140300650
 *   0x140824307 sub_140300650
 *   0x140824328 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082432d sub_1406b6f30
 *   0x140824332 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140824366 sub_140300220
 *   0x14082439b sub_1403029c0
 *   0x1408243b1 sub_140300220
 *   0x1408243cd sub_140300650
 *   0x1408243ea sub_140300650
 *   0x14082440b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082441e sub_14135f570
 *   0x140824423 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140824459 sub_140300220
 *   0x14082448e sub_1403029c0
 *   0x1408244a4 sub_140300220
 *   0x1408244c0 sub_140300650
 *   0x1408244dd sub_140300650
 *   0x1408244fe void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140824503 sub_140526080
 *   0x140824508 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082453c sub_140300220
 *   0x140824573 sub_1403029c0
 *   0x140824589 sub_140300220
 *   0x1408245a5 sub_140300650
 *   0x1408245c2 sub_140300650
 *   0x1408245e3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408245e8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408245ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408245fd (indirect)
 *   0x140824613 sub_140324820
 *   0x140824626 sub_1402d3ad0
 *   0x140824633 sub_140a4e210
 *   0x140824642 __security_check_cookie
 * structure: 141 ifs, 0 switches, 9 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 28 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca5600 u"CanvasObject"
 *   0x141ca5620 u"CanvasObject"
 *   0x141ca5658 u"MovieFrame"
 *   0x141ca5670 u"HighresScreenshot"
 *   0x141ca7ea0 u"FGFxBeginFrame"
 *   0x141ca7ed8 u"FFreeCapturedRenderTarget"
 *   0x141ca7f28 u"RenderDynamicThumbnails"
 *   0x141ca7f70 u"FGFxEndFrame"
 *   0x141ca7fe0 u"RenderHDR"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ca5694 g_141ca5694 arg
 *   0x141ca5698 g_141ca5698 addr|arg
 *   0x141ca7df0 g_141ca7df0 stored
 *   0x141ca7e50 g_141ca7e50 stored
 *   0x141ca7e88 g_141ca7e88 stored
 *   0x141ca7ec0 g_141ca7ec0 stored
 *   0x141ca7f10 g_141ca7f10 stored
 *   0x141ca7f58 g_141ca7f58 stored
 *   0x141ca7f90 g_141ca7f90 stored
 *   0x141ca7fc8 g_141ca7fc8 stored
 *   0x1422b118c g_1422b118c write 4
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422b1540 g_1422b1540 stored
 *   0x1422b4bf0 g_1422b4bf0 stored
 *   (46 more)
 * interface:
 *   signature: void sub_140822150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140822150_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_2) == 16, "");

struct s_140822150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_1) == 8, "");

struct s_140822150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_0) == 172, "");

struct s_140822150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_32) == 12, "");

struct s_140822150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1386 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_33) == 16, "");

struct class_141ca7e88; /* likely: a class, its layout is in types.h */

struct s_140822150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14135f550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_34) == 272, "");

struct s_14135f550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba60_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_35) == 120, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_14058a9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140822150_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_36) == 1912, "");

struct s_140822150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_37) == 392, "");

struct s_140cf3520_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140822150_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_140822150_2 * */
    uint64_t f0xa0_64; /* struct s_140822150_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_38) == 168, "");

struct s_140822150_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_39) == 8, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140822150_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_40) == 52, "");

struct s_140822150_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140822150_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_41) == 128, "");

struct s_140822150_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_42) == 300, "");

struct s_140822150_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_43) == 1108, "");

struct s_140822150_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_44) == 120, "");

struct s_140822150_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_45) == 1900, "");

struct s_140822150_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140822150_55 * */
    uint8_t _pad_0x80[128];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[36];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_46) == 308, "");

struct s_140822150_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_140822150_48 * */
            uint8_t _pad_0x18[80];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[96];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[108];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[592];
            uint32_t f0x3c0_32;
            uint32_t f0x3c4_32;
            uint32_t f0x3c8_32;
            uint8_t _pad_0x3cc[380];
            uint32_t f0x548_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_47) == 1356, "");

struct s_140822150_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_48) == 44, "");

struct s_140822150_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_49) == 169, "");

struct s_140822150_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_50) == 1132, "");

struct s_140822150_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_51) == 1888, "");

struct s_140626d10_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_52) == 1888, "");

struct s_140822150_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_53) == 1900, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da4bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_54) == 169, "");

struct s_140822150_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_55) == 8, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ca7e50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140822150_56 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1385 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_56) == 16, "");

struct s_140822150_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1387 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_57) == 16, "");

struct class_141ca7ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140822150_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_58) == 1108, "");

struct s_140822150_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_59) == 128, "");

struct s_140822150_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_60) == 169, "");

struct s_140cf44e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_61) == 1900, "");

struct s_140822150_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140822150_64 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_62) == 128, "");

struct s_140822150_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_63) == 128, "");

struct s_140822150_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_64) == 8, "");

struct s_140822150_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140822150_66 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_65) == 128, "");

struct s_140822150_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1264];
    uint64_t f0x4f8_64; /* struct s_140822150_67 * */
    uint8_t _pad_0x500[240];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_66) == 1532, "");

struct s_140822150_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[696];
    uint64_t f0x2c0_64; /* struct s_140822150_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_67) == 712, "");

struct s_140822150_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_68) == 8, "");

struct s_140822150_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_69) == 56, "");

struct s_140935570_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140822150_71 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_70) == 1608, "");

struct s_140822150_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140822150_72 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140822150_71 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_71) == 672, "");

struct s_140822150_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140822150_72 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_72) == 136, "");

struct s_140822150_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_73) == 1105, "");

struct s_140822150_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_74) == 1105, "");

struct s_140822150_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[10];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_75) == 36, "");

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_76) == 1108, "");

struct s_140822150_77 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_77) == 12, "");

struct s_140822150_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1388 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_78) == 16, "");

struct class_141ca7f10; /* likely: a class, its layout is in types.h */

struct s_140822150_79 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_79) == 12, "");

struct s_140822150_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1389 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_80) == 16, "");

struct class_141ca7f58; /* likely: a class, its layout is in types.h */

struct s_140822150_81 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14135f570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_81) == 272, "");

struct s_14135f570_0; /* likely: accessed elsewhere (types.h) */

struct s_140822150_82 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_82) == 36, "");

struct s_140822150_83 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_83) == 12, "");

struct s_140822150_84 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1390 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_84) == 16, "");

struct class_141ca7f90; /* likely: a class, its layout is in types.h */

struct s_140822150_85 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_85) == 12, "");

struct s_140822150_86 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1391 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822150_86) == 16, "");

struct class_141ca7fc8; /* likely: a class, its layout is in types.h */

struct class_141e2c4f8; /* likely: a class, its layout is in types.h */

// 0x140822150 sub_140822150 (9546 bytes)
// likely: that there is no result (heuristic)
void sub_140822150(struct s_140822150_0 *a1, struct s_140822150_1 *a2, struct s_140822150_2 *a3)
{
    struct s_140822150_32 *v1;
    uint32_t v2, v9, v15, v17, v37, v43, v44, v47, v50, v51, v92, v93, v94, v95, v96, v99, v100, v103,
        v106, v107, v108, v109, v110, v111, v117, v118, v127, v132, v135, v136, v146, v150, v174, v196,
        v198, v199, v201, v206, v215, v218, v222, v225;
    struct class_141ca7e88 *v3;
    uint128_t v4, v5, v6, v38, v39, v40, v48, v56, v66, v120, v121, v122, v124, v125, v126;
    struct class_141b5d378 *v7;
    struct class_141b5d378 *v8;
    int32_t v10, v11, v12, v20, v21, v32, v36, v91, v97, v104, v112, v113, v129, v144, v147, v152, v153,
        v154, v155, v170, v173, v182, v184, v185, v186, v192, v205, v212;
    void *v13, *v25, *v31, *v52, *v54, *v90, *v157, *v159, *v176, *v178, *v180, *v187, *v190;
    uint64_t v14, v16, v18, v19, v24, v27, v42, v55, v85, v88, v101, v102, v130, v134, v137, v140, v141,
        v142, v145, v148, v149, v158, v160, v161, v162, v165, v169, v172, v177, v188, v195, v197, v200,
        v202, v203, v204, v207, v208, v209, v210, v211, v213, v228;
    struct s_140822150_37 *v22;
    struct s_140cf3520_0 *v23;
    struct s_140822150_38 *v26;
    struct class_141b5d3a0 *v28;
    struct class_141b5e8a8 *v29;
    struct s_140822150_40 *v30;
    struct s_140822150_41 *v33;
    struct s_140822150_42 *v34;
    uint16_t v35;
    struct s_140822150_45 *v41;
    struct s_140822150_46 *v45;
    struct s_140822150_47 *v46;
    struct s_140822150_50 *v49;
    struct s_140626d10_0 *v53;
    float v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v89, v114, v115, v116, v119, v123, v181, v183;
    bool v84, v98, v193;
    struct s_140da4bb0_0 *v86;
    struct s_140822150_55 *v87;
    struct s_140822150_59 *v105;
    struct class_141ca7e50 *v128;
    struct s_140822150_56 *v131;
    struct class_141ca7ec0 *v133;
    struct s_140cf44e0_0 *v138;
    struct s_140822150_61 *v139;
    struct s_140822150_62 *v143;
    struct s_140822150_63 *v151;
    struct s_140822150_64 *v156;
    struct s_140822150_67 *v163, *v164;
    struct s_140822150_66 *v166, *v167, *v168;
    struct s_140822150_68 *v171;
    struct s_140822150_69 *v175;
    int64_t v179;
    struct s_140822150_71 *v189;
    struct s_140822150_72 *v191;
    struct s_140822150_75 *v194;
    struct s_140822150_77 *v214;
    struct class_141ca7f10 *v216;
    struct s_140822150_79 *v217;
    struct class_141ca7f58 *v219;
    struct s_140822150_82 *v220;
    struct s_140822150_83 *v221;
    struct class_141ca7f90 *v223;
    struct s_140822150_85 *v224;
    struct class_141ca7fc8 *v226;
    struct class_141e2c4f8 *v227;
    uint8_t local_568[8];
    uint8_t local_560[8];
    uint8_t local_558[8];
    uint8_t local_550[8];
    uint8_t local_548[8];
    uint64_t local_540;
    uint64_t local_538;
    uint32_t local_530;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint32_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint32_t local_498;
    uint32_t local_494;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_488;
    uint32_t local_484;
    uint32_t local_480;
    uint8_t local_478[8];
    uint8_t local_470[8];
    uint8_t local_468[16];
    uint64_t local_458;
    uint8_t local_450[8];
    uint8_t local_448[8];
    uint32_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_418;
    uint8_t local_410[8];
    uint64_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3d8[8];
    uint8_t local_3d0[8];
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint64_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint32_t local_340;
    uint8_t local_338[8];
    uint64_t local_330;
    uint8_t local_328[16];
    uint64_t local_318;
    uint8_t local_310[8];
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[16];
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint128_t local_2b0;
    uint128_t local_2a0;
    uint32_t local_290;
    uint8_t local_288[16];
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint64_t local_228;
    uint32_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_200;
    uint128_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[32];
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;

    local_430 = (uint64_t)a3;
    local_3b8 = (uint64_t)a2;
    local_408 = (uint64_t)a1;
    local_480 = 0;
    local_440 = 0;
    if (*(uint32_u *)&g_1422dc124 != 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_438 = (uint64_t)&g_141ca7e88;
            local_498 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_14135f550(*(uint64_u *)(*(uint64_u *)&g_14250b8e8 + 264));
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_288, &g_1424f6f60, 8);
            v1 = *(ptr_u *)&local_288[8];
            v2 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v1;
            if (v2 > 7) {
                if (v1 != NULL) {
                    v1->f0x0_64 = (uint64_t)&g_141ca7e88;
                }
            } else {
                if (v1 != NULL) {
                    v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v1->f0x8_32 = v2;
                }
                sub_1403029c0(local_288);
                v3 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 8) + 8);
                if (v3 != NULL) {
                    v3->vt = (void *)&g_141ca7e88;
                }
                sub_140300650(local_3f8);
            }
            sub_140300650(local_288);
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(uint32_u *)&g_1424febf8 != 0) {
        *(uint32_u *)&g_1424febfc = 1;
        v4 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v5);
        v6 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        *(uint128_u *)local_3f8 = *(uint128_u *)((void *)a1 + 72);
        sub_140a4b580(&local_188, a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), local_3f8, (uint32_t)v6, (uint32_t)v5, (uint32_t)v4, 0, 0, 0, 1, 1, 0x3f800000, 0, 0);
        v7 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
        local_438 = (uint64_t)v7;
        if (v7 == NULL) {
            v8 = NULL;
            v9 = 0;
        } else {
            *(uint64_u *)local_278 = 0;
            local_270 = 0;
            *(uint128_u *)local_3f8 = 0;
            local_484 = local_484 | 0x1f;
            local_458 = (uint64_t)&local_318;
            local_318 = 0;
            *(uint64_u *)local_310 = 0;
            *(uint64_u *)local_2f8 = 0;
            *(uint64_u *)&local_2f8[8] = 0;
            *(uint64_u *)local_2e8 = 0;
            *(uint64_u *)local_2d8 = 0;
            local_2d0 = 0;
            local_480 = 3;
            local_440 = 3;
            local_398 = 0x35800000;
            local_388 = 0x3580000000000000;
            local_378 = u128(0x35800000, 0x0);
            *(uint64_u *)local_368 = 0x3f0000003f000000;
            *(uint64_u *)&local_368[8] = 0x3f8000003f000000;
            local_418 = 0;
            *(uint32_u *)local_410 = 0;
            local_4a8 = 0;
            local_4b0 = (uint64_t)local_288;
            local_4b8 = 0;
            local_4c0 = (uint64_t)local_3f8;
            local_4c8 = 1;
            local_4d0 = (uint64_t)&local_418;
            local_4d8 = 0;
            local_4e0 = 0x3f800000;
            local_4e8 = (uint64_t)&local_484;
            v8 = (struct class_141b5d378 *)class_141b5d378__ctor(v7, &local_188, 0, 0xffffffff, 0, 0, 0, 0, 0, 0, 0, 0, 0x3f800000, 0x3f800000, &local_398, &g_1422b4bf0, &g_1422b1540, &g_1422b1540, &g_1422b1520, &local_318, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
            v9 = 3;
        }
        v10 = local_180;
        v11 = v10 + 1;
        local_180 = v11;
        v12 = local_17c;
        if (v11 <= v12) {
            v13 = (void *)local_188;
        } else {
            v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
            local_17c = v14;
            v13 = (void *)local_188;
            if (v13 != NULL || (int32_t)v14 >= 1) {
                v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 3), 8) /* likely */;
                local_188 = (uint64_t)v13;
            }
        }
        *(ptr_u *)(v13 + ((int64_t)v10 << 3)) = v8;
        if (((uint8_t)v9 & 2) != 0) {
            v15 = v9 & 0xfffffffd;
            local_480 = v15;
            local_440 = v15;
            local_2d0 = 0;
            v16 = *(uint64_u *)local_2d8;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)local_2d8 = 0;
            }
            sub_1402d3ad0(&local_318);
            v9 = v15;
        }
        if (((uint8_t)v9 & 1) != 0) {
            v17 = v9 & 0xfffffffe;
            local_480 = v17;
            local_440 = v17;
            v18 = *(uint64_u *)local_278;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
        }
        sub_140a71ec0(a3, &local_188);
        sub_14054d3e0();
        *(uint32_u *)&g_1424febf8 = 0;
        *(uint32_u *)&g_1424febfc = 0;
        sub_140a4e210(&local_188);
    }
    if (*(int32_u *)&g_1424f7bb0 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            sub_14058a9e0(*(uint64_u *)(v19 + *(uint64_u *)&g_1424f7ba8));
            v21 = v20 + 1;
            v19 = v19 + 8;
            v20 = v21;
        } while (v20 < *(int32_u *)&g_1424f7bb0);
    }
    v22 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    local_438 = (uint64_t)v22;
    v23 = *(ptr_u *)&g_14250b8e8;
    if (v23 != NULL && v22 != NULL && v22->f0x180_64 != 0) {
        sub_140cf3520(v23);
    }
    v24 = sub_1403ada40();
    v25 = *(ptr_u *)&g_142500948;
    if (v25 == NULL) {
        *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
        sub_1409da920();
        v25 = *(ptr_u *)&g_142500948;
    }
    v26 = (struct s_140822150_38 *)sub_1403bd850(v25, v24, u"CanvasObject", 0);
    local_3a8 = (uint64_t)v26;
    if (v26 == NULL) {
        v27 = *(uint64_u *)sub_1403a6150(&local_3b0, u"CanvasObject", 1);
        v28 = (struct class_141b5d3a0 *)sub_1403ada40();
        v29 = *(ptr_u *)&g_142500948;
        if (v29 == NULL) {
            *(uint64_u *)&g_142500948 = sub_1409d6180(u"Engine");
            sub_1409da920();
            v29 = *(ptr_u *)&g_142500948;
        }
        if ((uint64_t)v28 == 0xffffffffffffffff) {
            v28 = (struct class_141b5d3a0 *)sub_1403ada40();
        }
        v26 = (struct s_140822150_38 *)sub_1403b9410(v29, v28, v27, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        local_3a8 = (uint64_t)v26;
        sub_1403a75f0(v26);
    }
    v26->f0x98_64 = (uint64_t)a3;
    local_484 = 0;
    local_498 = 0;
    v30 = *(ptr_u *)&g_14250b8e8;
    if (v30 != NULL) {
        if ((int32_t)v30->f0x30_32 >= 1) {
            v31 = (void *)v30->f0x28_64;
            v32 = 0;
            do {
                v33 = *(ptr_u *)v31;
                if (v33 == NULL) goto continue_1408227f4;
                v34 = (struct s_140822150_42 *)v33->f0x78_64;
                if (v34 == NULL) goto continue_1408227f4;
                v35 = v34->f0x128_32;
                if ((v35 >> 9) & 1) {
                    local_484 = 1;
                    break;
                }
                if ((v35 >> 10) & 1) {
                    local_498 = 1;
                    break;
                }
            continue_1408227f4:
                v36 = v32 + 1;
                v31 = v31 + 8;
                v32 = v36;
            } while (v32 < (int32_t)v30->f0x30_32);
        }
    }
    local_330 = (uint64_t)&g_141ca7df0;
    v37 = (*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) >> 22) & 1;
    v38 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v39);
    v40 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    *(uint128_u *)local_3f8 = *(uint128_u *)((void *)a1 + 72);
    sub_140a4b580(&local_218, a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), local_3f8, (uint32_t)v40, (uint32_t)v39, (uint32_t)v38, 1, 1, 0, v37, 1, 0x3f800000, 0, 0);
    *(uint32_u *)local_1b0 = *(uint32_u *)&g_1422c3f24;
    *(uint128_u *)&local_1b0[4] = *(uint128_u *)&g_1422c3f28;
    *(uint32_u *)&local_1b0[20] = *(uint32_u *)&g_1422c42b8;
    *(uint32_u *)&local_1b0[24] = *(uint32_u *)&g_1422c42b4;
    *(uint32_u *)&local_1b0[28] = *(uint32_u *)&g_1422c42bc;
    local_190 = *(uint32_u *)&g_1422c42c0;
    local_458 = (uint64_t)&local_268;
    local_268 = 0;
    *(uint64_u *)local_260 = 0;
    local_248 = 0;
    local_240 = 0;
    *(uint64_u *)local_238 = 0;
    local_228 = 0;
    local_220 = 0;
    local_488 = 0;
    v41 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v41->f0x768_32 >= 1) {
        local_428 = 0;
        v42 = 0;
        v43 = 0;
        v44 = 0;
        do {
            v45 = *(ptr_u *)(v42 + v41->f0x760_64);
            if (v45->f0x78_64 == 0 || v43 != 0) goto continue_b88;
            v46 = (struct s_140822150_47 *)sub_14081e380(v45, &local_218, &local_418, local_468, a2, &local_330);
            v47 = (v45->f0x100_32 >> 4) & 1;
            local_494 = v47;
            if (v46 == NULL) {
                v43 = v47;
            } else {
                *(uint64_u *)local_328 = 0;
                *(uint64_u *)&local_328[8] = *(uint32_u *)(v46->f0x10_64 + 40) & 8;
                v48 = *(uint128_u *)local_328;
                if ((uint64_t)(v48 | v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    if ((*(uint8_t *)(local_408 + 168) & 4) != 0) {
                        v49 = *(ptr_u *)&g_1424fb810;
                        v50 = v49->f0x468_32;
                        v51 = v49->f0x464_32;
                        v46->f0x150_32 = v49->f0x460_32;
                        v46->f0x154_32 = v51;
                        v46->f0x158_32 = v50;
                        v46->f0x15c_32 = 0;
                        v46->f0x160_32 = 0x3dcccccd;
                        v46->f0x164_32 = 0x3dcccccd;
                        v46->f0x168_64 = 0x3dcccccd;
                    }
                } else {
                    v46->f0x150_64 = 0;
                    v46->f0x158_64 = 0;
                    v46->f0x160_64 = 0;
                    v46->f0x168_64 = 0;
                }
                v45->f0x128_64 = local_418;
                v45->f0x130_32 = *(uint32_u *)local_410;
                if (*(uint32_u *)&g_1424fec10 != 0) {
                    sub_140632f80(a2, v46, 0) /* likely */;
                }
                *(uint32_u *)local_3f8 = v44;
                *(ptr_u *)&local_3f8[8] = v46;
                sub_1407625b0(&local_268, local_338, local_3f8, 0);
                v52 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                v53 = (struct s_140626d10_0 *)VCALL(v52, 85)(v52) /* likely */;
                v54 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                v55 = VCALL(v54, 86)(v54) /* likely */;
                local_458 = v55;
                if (v53 != NULL || v55 != 0) {
                    v56 = sub_140375a70(0, *(uint128_u *)((void *)v46 + 176), *(uint128_u *)((void *)v46 + 192), *(uint128_u *)((void *)v46 + 208));
                    v57 = as_f32((uint32_t)__clobbered_xmm2) * 0.0f;
                    v58 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
                    v59 = as_f32((uint32_t)__clobbered_xmm1);
                    local_48c = as_u32(as_f32((uint32_t)v56) * 0.0f + v59 * 1000.0f + v57 + v58);
                    v60 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * 0.0f;
                    v61 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
                    v62 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 5, 5));
                    v63 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
                    local_490 = as_u32(v62 * 0.0f + v63 * 1000.0f + v60 + v61);
                    v64 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * 0.0f;
                    v65 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
                    v66 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                    v67 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
                    v68 = as_f32((uint32_t)v66) * 0.0f + v67 * 1000.0f + v64 + v65;
                    *(uint32_u *)local_450 = local_48c;
                    *(uint32_u *)&local_450[4] = local_490;
                    v69 = as_f32((uint32_t)v56) * 1000.0f + v59 * 0.0f + v57 + v58;
                    v70 = v62 * 1000.0f + v63 * 0.0f + v60 + v61;
                    v71 = as_f32((uint32_t)v66) * 1000.0f + v67 * 0.0f + v64 + v65;
                    *(float_u *)local_3d8 = v69;
                    *(float_u *)&local_3d8[4] = v70;
                    *(float_u *)local_3d0 = v71;
                    v72 = as_f32(local_490);
                    v73 = as_f32(local_48c);
                    v74 = v69 * v72 - v70 * v73;
                    v75 = v71 * v73 - v69 * v68;
                    v76 = v70 * v68 - v71 * v72;
                    local_3c8 = as_u32(v76);
                    local_3c4 = as_u32(v75);
                    local_3c0 = as_u32(v74);
                    v77 = as_f32((uint32_t)(insert128(v66, as_u32(v68), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    *(float_u *)local_448 = v77;
                    v78 = v72 * v72 + v73 * v73 + v77 * v77;
                    if (v78 > 1e-8f) {
                        v79 = 1.0f / f32_sqrt(v78);
                        *(float_u *)local_450 = v79 * v73;
                        *(float_u *)&local_450[4] = v79 * v72;
                        *(float_u *)local_448 = v77 * v79;
                    }
                    v80 = v70 * v70 + v69 * v69 + v71 * v71;
                    if (v80 > 1e-8f) {
                        v81 = 1.0f / f32_sqrt(v80);
                        *(float_u *)local_3d8 = v81 * v69;
                        *(float_u *)&local_3d8[4] = v81 * v70;
                        *(float_u *)local_3d0 = v81 * v71;
                    }
                    v82 = v75 * v75 + v76 * v76 + v74 * v74;
                    if (v82 > 1e-8f) {
                        v83 = 1.0f / f32_sqrt(v82);
                        local_3c8 = as_u32(v83 * v76);
                        local_3c4 = as_u32(v83 * v75);
                        local_3c0 = as_u32(v83 * v74);
                    }
                    v84 = v53 == NULL;
                    if (!v84) {
                        sub_140626fd0(v53, v44, *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1896), &local_418, local_450, local_3d8, &local_3c8, v46->f0x548_32 == 0);
                    }
                    if (local_488 == 0) {
                        local_488 = 1;
                        v85 = sub_140730cc0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), &local_418, local_288, &local_398);
                        if (!v84) {
                            sub_140626d10(v53, (uint32_t)v85, local_288, &local_398);
                        }
                    }
                    v86 = (struct s_140da4bb0_0 *)local_458;
                    if (v86 != NULL) {
                        sub_140da4bb0(v86, __noarg, &local_418, local_450, local_3d8, &local_3c8);
                    }
                }
                if ((*(uint8_t *)(local_408 + 168) & 0x20) == 0 && local_484 == 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v26->f0x90_32 = f32_to_i32_trunc(v46->f0x78_f32);
                    v26->f0x94_32 = f32_to_i32_trunc(v46->f0x7c_f32);
                    v26->f0xa0_64 = (uint64_t)v46;
                    sub_1409e1220(v26);
                    local_398 = 0x3f800000;
                    local_388 = 0x3f80000000000000;
                    local_378 = u128(0x3f800000, 0x0);
                    *(uint32_u *)local_368 = v46->f0x68_32;
                    *(uint32_u *)&local_368[4] = v46->f0x6c_32;
                    *(uint32_u *)&local_368[8] = 0;
                    *(uint32_u *)&local_368[12] = 0x3f800000;
                    sub_1409df340(a3, &local_398);
                    v87 = (struct s_140822150_55 *)v45->f0x78_64;
                    local_458 = (uint64_t)v26;
                    v88 = *(uint64_u *)(v87->f0x0_64 + 536);
                    ((fn_t)v88)(v87, sub_1403a9c70(v87, *(uint64_u *)&g_1424fc408, 0), &local_458, 0) /* likely */;
                    sub_1409df0f0(a3);
                }
                v89 = v46->f0x78_f32;
                *(uint32_u *)local_478 = v46->f0x3c0_32;
                *(uint32_u *)&local_478[4] = v46->f0x3c4_32;
                *(uint32_u *)local_470 = v46->f0x3c8_32;
                sub_140630450(*(uint64_u *)&g_1424fb470, local_478, v89, v89 * v46->f0xe0_f32, 0x3f800000, 0, 0);
                v90 = *(ptr_u *)(v46->f0x10_64 + 24);
                if (v90 != NULL) {
                    if (*(float_u *)&g_1422c4234 > 0.0f) {
                        VCALL(v90, 45)(v90, *(uint64_u *)&g_1424fb470, v46) /* likely */;
                    }
                }
                v42 = local_428;
                v43 = local_494;
            }
            v41 = *(ptr_u *)&g_1424fb810;
        continue_b88:
            v91 = v44 + 1;
            v42 = v42 + 8;
            local_428 = v42;
            v44 = v91;
        } while ((int32_t)v44 < (int32_t)v41->f0x768_32);
        a1 = (struct s_140822150_0 *)local_408;
    }
    sub_14095c7f0(*(uint64_u *)&g_1424ffc98, &local_218);
    v92 = a1->f0xa8_32;
    v93 = *(uint32_u *)&local_238[4];
    v94 = *(uint32_u *)local_260;
    if (((uint8_t)v92 & 0x20) != 0 || local_498 == 0 || (int32_t)(v94 - v93) < 1) {
        if (*(uint32_u *)&g_1424f69d4 == 0 || (*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x400000) == 0) {
            v95 = (uint32_t)VCALL(a2, 2)(a2, v93, v92) /* likely */;
            v96 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
            v97 = local_210;
            if (v97 < 1) {
                v98 = v97 == 0;
                v99 = 0;
                v100 = 0;
                v101 = 0;
            } else {
                v102 = 0;
                v100 = 0;
                v99 = 0;
                v103 = 0;
                v104 = 0;
                do {
                    v105 = *(ptr_u *)(local_218 + v102);
                    local_498 = 0;
                    local_488 = 0;
                    local_48c = 0;
                    local_490 = 0;
                    sub_140583e80(&g_1422c3e00, &local_498, &local_488, &local_48c, &local_490, (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v105->f0x68_f32)), (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v105->f0x6c_f32)), (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v105->f0x78_f32)), (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v105->f0x7c_f32)));
                    v106 = local_498;
                    v95 = v106 <= v95 ? v106 : v95;
                    v107 = local_488;
                    v96 = v107 <= v96 ? v107 : v96;
                    v108 = v106 + local_48c;
                    v100 = v108 >= v100 ? v108 : v100;
                    v109 = local_490;
                    v110 = v109 + v107;
                    v99 = v110 >= v99 ? v110 : v99;
                    v111 = v103 + v109 * local_48c;
                    v112 = v104 + 1;
                    v113 = local_210;
                    v102 = v102 + 8;
                    v103 = v111;
                    v104 = v112;
                } while (v104 < v113);
                local_494 = v111;
                v98 = v113 == 0;
                v101 = local_494;
                a2 = (struct s_140822150_1 *)local_3b8;
                a3 = (struct s_140822150_2 *)local_430;
                v26 = (struct s_140822150_38 *)local_3a8;
            }
            if (!v98) {
                if ((uint32_t)v101 == (v99 - v96) * (v100 - v95) && (*(uint8_t *)(local_408 + 168) & 0x20) == 0) {
                    if (v95 != 0) {
                        v114 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 3)(a2, v101, 0) /* likely */;
                        sub_1409cf9b0(a3, 0.0, 0.0, (float)(int64_t)(uint64_t)v95, v114, 0, 0, 0x3f800000, 0x3f800000, &g_1422b1540, 0, 0);
                    }
                    if (v100 < (uint32_t)VCALL(a2, 2)(a2) /* likely */) {
                        v115 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 3)(a2) /* likely */;
                        v116 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 2)(a2) /* likely */;
                        sub_1409cf9b0(a3, (float)(int64_t)(uint64_t)v100, 0.0, v116, v115, 0, 0, 0x3f800000, 0x3f800000, &g_1422b1540, 0, 0);
                    }
                    if (v96 != 0) {
                        sub_1409cf9b0(a3, (float)(int64_t)(uint64_t)v95, 0.0, (float)(int64_t)(uint64_t)v100, (float)(int64_t)(uint64_t)v96, 0, 0, 0x3f800000, 0x3f800000, &g_1422b1540, 0, 0);
                    }
                    if (v99 >= (uint32_t)VCALL(a2, 3)(a2) /* likely */) {
                        sub_1409d30f0(a3, 0);
                        a1 = (struct s_140822150_0 *)local_408;
                        v117 = *(uint32_u *)local_260;
                        v118 = *(uint32_u *)&local_238[4];
                        goto L_b136;
                    }
                    v119 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 3)(a2) /* likely */;
                    local_530 = 0;
                    local_538 = 0;
                    local_540 = (uint64_t)&g_1422b1540;
                    *(uint32_u *)local_548 = 0x3f800000;
                    *(uint32_u *)local_550 = 0x3f800000;
                    *(uint32_u *)local_558 = 0;
                    *(uint32_u *)local_560 = 0;
                    *(float_u *)local_568 = v119;
                    v120 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v95);
                    v121 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v99);
                    v122 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v100);
                    sub_1409cf9b0(a3, v120, v121, v122, *(uint64_u *)local_568, *(uint64_u *)local_560, *(uint64_u *)local_558, *(uint64_u *)local_550, *(uint64_u *)local_548, local_540, local_538, local_530);
                    sub_1409d30f0(a3, 0);
                    a1 = (struct s_140822150_0 *)local_408;
                    v117 = *(uint32_u *)local_260;
                    v118 = *(uint32_u *)&local_238[4];
                    goto L_b136;
                }
            }
            v123 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 3)(a2, v101, 0) /* likely */;
            v124 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)VCALL(a2, 2)(a2) /* likely */);
            local_530 = 0;
            local_538 = 0;
            local_540 = (uint64_t)&g_1422b1540;
            *(uint32_u *)local_548 = 0x3f800000;
            *(uint32_u *)local_550 = 0x3f800000;
            *(uint32_u *)local_558 = 0;
            *(uint32_u *)local_560 = 0;
            *(float_u *)local_568 = v123;
            v125 = 0;
            v126 = 0;
            sub_1409cf9b0(a3, v125, v126, v124, *(uint64_u *)local_568, *(uint64_u *)local_560, *(uint64_u *)local_558, *(uint64_u *)local_550, *(uint64_u *)local_548, local_540, local_538, local_530);
            sub_1409d30f0(a3, 0);
            a1 = (struct s_140822150_0 *)local_408;
            v117 = *(uint32_u *)local_260;
            v118 = *(uint32_u *)&local_238[4];
        } else {
            v117 = v94;
            v118 = v93;
        }
    L_b136:
        v127 = a1->f0xa8_32 & 0xffffffbf;
        a1->f0xa8_32 = v127;
        if (((uint8_t)v127 & 0x20) != 0 || local_484 != 0 || (int32_t)(v117 - v118) < 1) {
            sub_1409d30f0(a3, 0);
            if (*(uint32_u *)&g_1422c2098 != 0) {
                *(uint64_u *)local_288 = 0;
                *(uint64_u *)&local_288[8] = 0x3f80000000000000;
                sub_1409cb9b0(a3, local_288);
            }
        } else {
            sub_140a71ec0(a3, &local_218);
        }
    } else {
        if (((uint8_t)v92 & 0x40) == 0) {
            v128 = (struct class_141ca7e50 *)sub_14038f5c0(16) /* likely */;
            local_458 = (uint64_t)v128;
            if (v128 != NULL) {
                v128->f0x8_64 = 0;
                v128->vt = (void *)&g_141ca7e50;
            }
            local_458 = (uint64_t)&local_318;
            local_318 = 0;
            *(uint32_u *)&local_310[4] = 0;
            v129 = local_210;
            *(uint32_u *)local_310 = 0;
            if (v129 >= 1) {
                *(uint32_u *)&local_310[4] = v129;
                v130 = sub_140324c10(0, (uint32_t)(v129 << 3), 8) /* likely */;
                local_318 = v130;
                memcpy(v130, local_218, (int64_t)(int32_t)local_210 << 3) /* likely */;
                *(uint32_u *)local_310 = local_210;
            }
            local_300 = local_200;
            *(uint128_u *)local_2f8 = local_1f8;
            *(uint32_u *)local_2e8 = local_1e8;
            *(uint32_u *)&local_2e8[4] = local_1e4;
            local_2e0 = local_1e0;
            local_2dc = local_1dc;
            *(uint32_u *)local_2d8 = local_1d8;
            *(uint32_u *)&local_2d8[4] = local_1d4;
            local_2d0 = local_1d0;
            local_2cc = local_1cc;
            local_2c8 = local_1c8;
            local_2c0 = local_1c0;
            local_2bc = local_1bc;
            local_2b8 = local_1b8;
            local_2b4 = local_1b4;
            local_2b0 = *(uint128_u *)local_1b0;
            local_2a0 = *(uint128_u *)&local_1b0[16];
            local_290 = local_190;
            local_2c4 = 1;
            local_308 = (uint64_t)v128;
            sub_140a71ec0(a3, &local_318);
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                *(ptr_u *)local_288 = (void *)&g_141ca7ec0;
                *(ptr_u *)&local_288[8] = v128;
                local_498 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                if (v128 != NULL) {
                    v128->vt->vf0_deleting_dtor(v128, 1) /* likely */;
                }
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(local_288, &g_1424f6f60, 16);
                v131 = *(ptr_u *)&local_288[8];
                v132 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v131;
                if (v132 > 15) {
                    if (v131 != NULL) {
                        v131->f0x0_64 = (uint64_t)&g_141ca7ec0;
                        v131->f0x8_64 = (uint64_t)v128;
                    }
                } else {
                    if (v131 != NULL) {
                        v131->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v131->f0x8_32 = v132;
                    }
                    sub_1403029c0(local_288);
                    v133 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 16) + 8);
                    if (v133 != NULL) {
                        v133->vt = (void *)&g_141ca7ec0;
                        v133->f0x8_64 = (uint64_t)v128;
                    }
                    sub_140300650(local_3f8);
                }
                sub_140300650(local_288);
            }
            a1->f0xa8_32 = a1->f0xa8_32 | 0x40;
            *(uint64_u *)local_310 = 0;
            v134 = local_318;
            if (v134 != 0) {
                sub_140324820(v134) /* likely */;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v135 = *(uint32_u *)&g_1422dc124;
    v136 = *(uint32_u *)&g_1422dc128;
    if (*(uint32_u *)&g_1422dc120 != 0 || (v135 != 0 && v136 != 0)) {
        if (local_438 == 0) {
            v137 = v136;
        } else {
            v138 = *(ptr_u *)&g_14250b8e8;
            if (v138 == NULL || v135 == 0 || v136 == 0) {
                v137 = v136;
            } else {
                sub_140cf44e0(v138, 0, 2);
                sub_140cf44e0(*(uint64_u *)&g_14250b8e8, 0, 4);
                v137 = __clobbered_rdx;
            }
        }
        local_494 = 0;
        v139 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v139->f0x768_32 < 1) {
            v140 = 0;
        } else {
            local_428 = 0;
            v141 = 0;
            v142 = 0;
            do {
                v143 = *(ptr_u *)(v141 + v139->f0x760_64);
                local_458 = (uint64_t)v143;
                if (v143->f0x78_64 == 0) {
                    a3 = (struct s_140822150_2 *)local_430;
                } else {
                    v144 = local_220;
                    if (v144 == 0) {
                        a3 = (struct s_140822150_2 *)local_430;
                    } else {
                        v137 = ((int64_t)v144 - 1) & (int32_t)v142;
                        v145 = local_228;
                        v146 = *(uint32_u *)(((v145 != 0 ? 0 : (uint64_t)local_230) | v145) + (v137 << 2));
                        if (v146 == -1) {
                            a3 = (struct s_140822150_2 *)local_430;
                        } else {
                            v147 = v146;
                            for (;;) {
                                v148 = v147;
                                v137 = v148 * 3;
                                v149 = local_268 + v148 * 24;
                                if (*(uint32_u *)v149 == (uint32_t)v142) break;
                                v150 = *(uint32_u *)(v149 + 16);
                                if (v150 == -1) {
                                    a3 = (struct s_140822150_2 *)local_430;
                                    goto continue_b159;
                                }
                                v147 = v150;
                            }
                            if (v149 == 0) {
                                a3 = (struct s_140822150_2 *)local_430;
                            } else {
                                v151 = *(ptr_u *)(v149 + 8);
                                local_438 = (uint64_t)v151;
                                if (v151 == NULL) {
                                    a3 = (struct s_140822150_2 *)local_430;
                                } else {
                                    local_48c = 0;
                                    local_490 = 0;
                                    local_498 = 0;
                                    local_488 = 0;
                                    v152 = f32_to_i32_trunc(v151->f0x68_f32);
                                    v153 = f32_to_i32_trunc(v151->f0x6c_f32);
                                    v154 = f32_to_i32_trunc(v151->f0x78_f32);
                                    v155 = f32_to_i32_trunc(v151->f0x7c_f32);
                                    v156 = (struct s_140822150_64 *)v143->f0x78_64;
                                    v157 = (void *)local_3b8;
                                    v158 = VCALL(v157, 3)(v157, v137, v142, v139) /* likely */;
                                    v159 = (void *)local_3b8;
                                    v160 = VCALL(v159, 2)(v159) /* likely */;
                                    *(uint32_u *)local_288 = v152;
                                    *(uint32_u *)&local_288[4] = v153;
                                    *(uint32_u *)&local_288[8] = v154;
                                    *(uint32_u *)&local_288[12] = v155;
                                    *(uint32_u *)local_278 = v160;
                                    *(uint32_u *)&local_278[4] = v158;
                                    v161 = *(uint64_u *)(v156->f0x0_64 + 536);
                                    ((fn_t)v161)(v156, sub_1403a9c70(v156, *(uint64_u *)&g_1424fb8a0, 0), local_288, 0) /* likely */;
                                    sub_140583e80(&g_1422c3e00, &local_48c, &local_490, &local_498, &local_488, (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)local_288), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&local_288[4]), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&local_288[8]), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&local_288[12]));
                                    AK__TempAlloc__DumpTempAllocsToFile();
                                    v26->f0x90_32 = local_498;
                                    v26->f0x94_32 = local_488;
                                    v26->f0xa0_64 = local_438;
                                    sub_1409e1220(v26);
                                    local_398 = 0x3f800000;
                                    local_388 = 0x3f80000000000000;
                                    local_378 = u128(0x3f800000, 0x0);
                                    *(uint32_u *)local_368 = v_sitof32x4((uint128_t)local_48c);
                                    *(uint32_u *)&local_368[4] = v_sitof32x4((uint128_t)local_490);
                                    *(uint32_u *)&local_368[8] = 0;
                                    *(uint32_u *)&local_368[12] = 0x3f800000;
                                    a3 = (struct s_140822150_2 *)local_430;
                                    sub_1409df340(a3, &local_398);
                                    v162 = local_458 + 120;
                                    v163 = *(ptr_u *)(*(uint64_u *)v162 + 1272);
                                    if (v163 != NULL) {
                                        v163->f0x2c0_64 = (uint64_t)v26;
                                        v164 = *(ptr_u *)(*(uint64_u *)v162 + 1272);
                                        v165 = *(uint64_u *)(v164->f0x0_64 + 536);
                                        ((fn_t)v165)(v164, sub_1403a9c70(v164, *(uint64_u *)&g_1424fc3b0, 0), 0, 0) /* likely */;
                                        v166 = *(ptr_u *)v162;
                                        if ((uint32_t)VCALL(v166, 14)(v166) /* likely */ == 0) {
                                            *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v162 + 1272) + 704) = 0;
                                        }
                                    }
                                    v167 = *(ptr_u *)v162;
                                    if ((uint32_t)VCALL(v167, 14)(v167) /* likely */ == 0) {
                                        v168 = *(ptr_u *)v162;
                                        if ((int32_t)v168->f0x5f8_32 >= 1) {
                                            v169 = 0;
                                            v170 = 0;
                                            do {
                                                v171 = *(ptr_u *)(v169 + v168->f0x5f0_64);
                                                if (v171 != NULL) {
                                                    local_438 = (uint64_t)v26;
                                                    v172 = *(uint64_u *)(v171->f0x0_64 + 536);
                                                    ((fn_t)v172)(v171, sub_1403a9c70(v171, *(uint64_u *)&g_1424fc3b0, 0), &local_438, 0) /* likely */;
                                                }
                                                v173 = v170 + 1;
                                                v168 = *(ptr_u *)v162;
                                                v169 = v169 + 8;
                                                v170 = v173;
                                            } while (v170 < (int32_t)v168->f0x5f8_32);
                                        }
                                    }
                                    sub_1409df0f0(a3);
                                    v174 = local_494;
                                    if (v174 != 0) {
                                        v142 = v174;
                                        v141 = local_428;
                                        v139 = *(ptr_u *)&g_1424fb810;
                                        v137 = __clobbered_rdx;
                                        a1 = (struct s_140822150_0 *)local_408;
                                    } else {
                                        v175 = (struct s_140822150_69 *)sub_14093bd90();
                                        if ((int32_t)(v175->f0x8_32 - v175->f0x34_32) < 1) {
                                            v142 = local_494;
                                            v141 = local_428;
                                            v139 = *(ptr_u *)&g_1424fb810;
                                            v137 = __clobbered_rdx;
                                            a1 = (struct s_140822150_0 *)local_408;
                                        } else {
                                            a1 = (struct s_140822150_0 *)local_408;
                                            *(uint64_u *)local_468 = 0;
                                            *(uint64_u *)&local_468[8] = 0x3f8000003f800000;
                                            v176 = (void *)a1 - 96;
                                            v177 = *(uint64_u *)(*(uint64_u *)v176 + 536);
                                            ((fn_t)v177)(v176, sub_1403a9c70(v176, *(uint64_u *)&g_1424fbdf8, 0), local_468, 0) /* likely */;
                                            v178 = (void *)a3->f0x8_64;
                                            v179 = (uint32_t)VCALL(v178, 2)(v178) /* likely */;
                                            v180 = (void *)a3->f0x8_64;
                                            v181 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v180, 3)(v180) /* likely */;
                                            v182 = f32_to_i32_trunc(v181 * *(float_u *)&local_468[12]);
                                            v183 = (float)v179;
                                            v184 = f32_to_i32_trunc(v183 * *(float_u *)&local_468[8]);
                                            v185 = f32_to_i32_trunc(v181 * *(float_u *)&local_468[4]);
                                            *(uint32_u *)local_478 = f32_to_i32_trunc(v183 * *(float_u *)local_468);
                                            *(uint32_u *)&local_478[4] = v185;
                                            *(uint32_u *)local_470 = v184;
                                            *(uint32_u *)&local_470[4] = v182;
                                            sub_140935570(sub_14093bd90(), a3, local_478);
                                            v142 = local_494;
                                            v141 = local_428;
                                            v139 = *(ptr_u *)&g_1424fb810;
                                            v137 = __clobbered_rdx;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            continue_b159:
                v186 = (uint32_t)v142 + 1;
                local_494 = v186;
                v141 = v141 + 8;
                local_428 = v141;
                v142 = (uint32_t)v186;
            } while (v186 < (int32_t)v139->f0x768_32);
            a2 = (struct s_140822150_1 *)local_3b8;
            v140 = (uint32_t)v186;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        v26->f0x90_32 = (uint32_t)VCALL(a2, 2)(a2, v137, v140, v139) /* likely */;
        v26->f0x94_32 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
        v26->f0xa0_64 = 0;
        sub_1409e1220(v26);
        sub_1409d30f0(a3, 0);
        local_438 = (uint64_t)v26;
        v187 = (void *)a1 - 96;
        v188 = *(uint64_u *)(*(uint64_u *)v187 + 536);
        ((fn_t)v188)(v187, sub_1403a9c70(v187, *(uint64_u *)&g_1424fc3b0, 0), &local_438, 0) /* likely */;
    }
    local_348 = *(uint64_u *)&g_1423e7980;
    local_340 = *(uint32_u *)&g_1423e7988;
    local_358 = *(uint64_u *)&g_1423e7920;
    local_350 = *(uint32_u *)&g_1423e7928;
    v189 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v189 != NULL) {
        if (*(uint64_u *)&g_1424f7c98 == 0) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
        }
        v190 = *(ptr_u *)&g_1424f7c98;
        if (v190 == NULL) {
            sub_1406565a0(v189, &local_348, &local_358);
        } else {
            v191 = (struct s_140822150_72 *)v189->f0x50_64;
            if (v191 == NULL) goto continue_b190;
            while (v191 != v190) {
                v191 = (struct s_140822150_72 *)v191->f0x80_64;
                if (v191 == NULL) goto continue_b190;
            }
            sub_1406565a0(v189, &local_348, &local_358);
        }
    continue_b190:
        v189 = (struct s_140822150_71 *)v189->f0x298_64;
    }
    sub_1406b4790(a2, a3, v26, (void *)a1 + 272, &local_348, &local_358);
    if (*(uint32_u *)&g_1423b8ee4 != 0 || *(uint32_u *)&g_1424febbc != 0 || *(uint32_u *)&g_1423b8ee8 != 0 || (*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x10) != 0) {
        sub_1409d30f0(a3, 0);
        local_418 = 0;
        *(uint64_u *)local_410 = 0;
        *(uint64_u *)local_468 = 6;
        *(uint32_u *)&local_468[8] = 1;
        *(uint32_u *)&local_468[12] = 0x467a0000;
        if ((uint32_t)sub_1406421f0(a2, &local_418, local_468) != 0) {
            *(uint64_u *)local_468 = 0;
            *(uint32_u *)&local_468[8] = 0;
            *(uint32_u *)&local_468[12] = 0;
            if (*(uint32_u *)&g_1424febbc != 0 || (*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x10) != 0) {
                v192 = *(uint32_u *)&g_1424fec68;
                v193 = v192 == 0;
                if ((v193 ? 0 : v192 - 1) != 0) {
                    *(uint64_u *)local_478 = 0;
                    *(uint32_u *)local_470 = v192;
                    *(uint32_u *)&local_470[4] = v192;
                    if (v192 < 1) {
                        v194 = NULL;
                    } else {
                        v194 = (struct s_140822150_75 *)sub_140324c10(0, (uint32_t)(v192 << 1), 8) /* likely */;
                        *(ptr_u *)local_478 = v194;
                    }
                    if (!v193) {
                        memcpy(v194, *(uint64_u *)&g_1424fec60, (int64_t)v192 << 1) /* likely */;
                    }
                    v195 = (uint64_t)local_478;
                    v196 = local_480 | 8;
                } else {
                    *(uint64_u *)local_450 = 0;
                    *(uint32_u *)local_448 = 11;
                    *(uint32_u *)&local_448[4] = 11;
                    v194 = (struct s_140822150_75 *)sub_140324c10(0, 22, 8) /* likely */;
                    *(ptr_u *)local_450 = v194;
                    *(uint64_u *)v194 = 0x65007200630053;
                    *(uint64_u *)((void *)v194 + 8) = 0x680053006e0065;
                    v194->f0x10_32 = 0x74006f;
                    v194->f0x14_16 = 0;
                    v195 = (uint64_t)local_450;
                    v196 = local_480 | 4;
                }
                *(ptr_u *)local_468 = v194;
                *(uint64_u *)v195 = 0;
                v197 = v195 + 8;
                v198 = *(uint32_u *)v197;
                *(uint32_u *)&local_468[8] = v198;
                *(uint32_u *)&local_468[12] = *(uint32_u *)(v195 + 12);
                *(uint64_u *)v197 = 0;
                if (((uint8_t)v196 & 8) != 0) {
                    v199 = v196 & 0xfffffff7;
                    local_440 = v199;
                    v200 = *(uint64_u *)local_478;
                    if (v200 == 0) {
                        v196 = v199;
                    } else {
                        sub_140324820(v200) /* likely */;
                        v196 = v199;
                    }
                }
                if (((uint8_t)v196 & 4) == 0) {
                    v201 = v198;
                } else {
                    v202 = *(uint64_u *)local_450;
                    if (v202 == 0) {
                        v201 = v198;
                    } else {
                        sub_140324820(v202) /* likely */;
                        v201 = v198;
                    }
                }
            } else {
                v194 = NULL;
                v201 = 0;
            }
            if (*(uint32_u *)&g_1423b8ee4 != 0 && (void *)v194 != u"MovieFrame") {
                *(uint32_u *)&local_468[12] = 11;
                *(uint32_u *)&local_468[8] = 11;
                v194 = (struct s_140822150_75 *)sub_140324c10(v194, 22, 8) /* likely */;
                *(ptr_u *)local_468 = v194;
                *(uint64_u *)v194 = 0x690076006f004d;
                *(uint64_u *)((void *)v194 + 8) = 0x61007200460065;
                v194->f0x10_32 = 0x65006d;
                v194->f0x14_16 = 0;
                v201 = 11;
            }
            if (*(uint32_u *)&g_1423b8ee8 != 0 && (void *)v194 != u"HighresScreenshot") {
                *(uint32_u *)&local_468[12] = 18;
                *(uint32_u *)&local_468[8] = 18;
                v194 = (struct s_140822150_75 *)sub_140324c10(v194, 36, 8) /* likely */;
                *(ptr_u *)local_468 = v194;
                *(uint64_u *)v194 = 0x68006700690048;
                *(uint64_u *)((void *)v194 + 8) = 0x53007300650072;
                *(uint64_u *)&v194->f0x10_32 = 0x65006500720063;
                *(uint64_u *)((void *)v194 + 24) = 0x6f00680073006e;
                v194->f0x20_32 = 116;
                v201 = 18;
            }
            *(uint64_u *)local_478 = 0;
            *(uint64_u *)local_470 = 0;
            if ((uint32_t)_wcsicmp(*(uint32_u *)&g_1423d1898 != 0 ? *(uint64_u *)&g_1423d1890 : (uint64_t)&g_141a682c0, &g_141ca5694) /* likely */ == 0) {
                sub_1402d40b0(sub_1403a47b0(local_3d8), local_450, v201 != 0 ? (uint64_t)v194 : (uint64_t)&g_141a682c0);
                v203 = *(uint64_u *)local_450;
                *(uint64_u *)local_478 = v203;
                *(uint64_u *)local_450 = 0;
                *(uint32_u *)local_470 = *(uint32_u *)local_448;
                *(uint32_u *)&local_470[4] = *(uint32_u *)&local_448[4];
                *(uint64_u *)local_448 = 0;
                *(uint64_u *)local_3d0 = 0;
                v204 = *(uint64_u *)local_3d8;
                if (v204 != 0) {
                    sub_140324820(v204) /* likely */;
                }
            } else {
                v205 = *(uint64_u *)&g_1423d1898;
                *(uint32_u *)&local_470[4] = v205;
                *(uint32_u *)local_470 = v205;
                if (v205 < 1) {
                    v206 = v205;
                    v207 = 0;
                    v203 = 0;
                } else {
                    v207 = sub_140324c10(0, (uint32_t)(v205 << 1), 8) /* likely */;
                    *(uint64_u *)local_478 = v207;
                    v206 = *(uint64_u *)&g_1423d1898;
                    v203 = v207;
                }
                if (v205 != 0) {
                    memcpy(v207, v206 != 0 ? *(uint64_u *)&g_1423d1890 : (uint64_t)&g_141a682c0, (int64_t)v205 << 1) /* likely */;
                }
            }
            v208 = *(uint64_u *)&g_1423b8e88;
            VCALL(a2, 3)(a2) /* likely */;
            VCALL(a2, 2)(a2) /* likely */;
            *(uint64_u *)local_568 = v208;
            sub_14028edf0();
            if (v203 != 0) {
                sub_140324820(v203) /* likely */;
            }
            if (v194 != NULL) {
                sub_140324820(v194) /* likely */;
            }
        }
        *(uint32_u *)&g_1424febbc = 0;
        v209 = *(uint64_u *)&g_1424fb810 + 1104;
        *(uint32_u *)v209 = *(uint32_u *)v209 & 0xffffffef;
        *(uint32_u *)&g_1422b118c = *(uint32_u *)&g_1423b8edc;
        v210 = *(uint64_u *)&g_1424fec60;
        if (v210 != (uint64_t)&g_141ca5698) {
            *(uint64_u *)&g_1424fec68 = 0;
            if (v210 != 0) {
                v211 = sub_140324c10(v210, 0, 8) /* likely */;
                *(uint64_u *)&g_1424fec60 = v211;
                v212 = *(uint32_u *)&g_1424fec68;
                if (v212 != 0) {
                    memcpy(v211, &g_141ca5698, (int64_t)v212 << 1) /* likely */;
                }
            }
        }
        *(uint64_u *)local_410 = 0;
        v213 = local_418;
        if (v213 != 0) {
            sub_140324820(v213) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_3b0 = (uint64_t)&g_141ca7f10;
        local_498 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406b6f30();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_288, &g_1424f6f60, 8);
        v214 = *(ptr_u *)&local_288[8];
        v215 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v214;
        if (v215 > 7) {
            if (v214 != NULL) {
                v214->f0x0_64 = (uint64_t)&g_141ca7f10;
            }
        } else {
            if (v214 != NULL) {
                v214->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v214->f0x8_32 = v215;
            }
            sub_1403029c0(local_288);
            v216 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 8) + 8);
            if (v216 != NULL) {
                v216->vt = (void *)&g_141ca7f10;
            }
            sub_140300650(local_3f8);
        }
        sub_140300650(local_288);
    }
    if (*(uint32_u *)&g_1422dc124 != 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_3b0 = (uint64_t)&g_141ca7f58;
            local_498 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_14135f570(*(uint64_u *)(*(uint64_u *)&g_14250b8e8 + 264));
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_288, &g_1424f6f60, 8);
            v217 = *(ptr_u *)&local_288[8];
            v218 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v217;
            if (v218 > 7) {
                if (v217 != NULL) {
                    v217->f0x0_64 = (uint64_t)&g_141ca7f58;
                }
            } else {
                if (v217 != NULL) {
                    v217->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v217->f0x8_32 = v218;
                }
                sub_1403029c0(local_288);
                v219 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 8) + 8);
                if (v219 != NULL) {
                    v219->vt = (void *)&g_141ca7f58;
                }
                sub_140300650(local_3f8);
            }
            sub_140300650(local_288);
        }
    }
    v220 = *(ptr_u *)&g_14250b8e8;
    if (v220 != NULL) {
        v220->f0x20_32 = v220->f0x20_32 + 1;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_3b0 = (uint64_t)&g_141ca7f90;
        local_498 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140526080();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_288, &g_1424f6f60, 8);
        v221 = *(ptr_u *)&local_288[8];
        v222 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v221;
        if (v222 > 7) {
            if (v221 != NULL) {
                v221->f0x0_64 = (uint64_t)&g_141ca7f90;
            }
        } else {
            if (v221 != NULL) {
                v221->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v221->f0x8_32 = v222;
            }
            sub_1403029c0(local_288);
            v223 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 8) + 8);
            if (v223 != NULL) {
                v223->vt = (void *)&g_141ca7f90;
            }
            sub_140300650(local_3f8);
        }
        sub_140300650(local_288);
    }
    if (*(uint32_u *)&g_1424f4bb4 != 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_3b0 = (uint64_t)&g_141ca7fc8;
            local_498 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            AK__TempAlloc__DumpTempAllocsToFile();
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_288, &g_1424f6f60, 8);
            v224 = *(ptr_u *)&local_288[8];
            v225 = *(uint32_u *)local_278 - (uint32_t)(uint64_t)v224;
            if (v225 > 7) {
                if (v224 != NULL) {
                    v224->f0x0_64 = (uint64_t)&g_141ca7fc8;
                }
            } else {
                if (v224 != NULL) {
                    v224->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v224->f0x8_32 = v225;
                }
                sub_1403029c0(local_288);
                v226 = *(ptr_u *)(sub_140300220(local_3f8, &g_1424f6f60, 8) + 8);
                if (v226 != NULL) {
                    v226->vt = (void *)&g_141ca7fc8;
                }
                sub_140300650(local_3f8);
            }
            sub_140300650(local_288);
        }
    }
    v227 = *(ptr_u *)&g_14250f700;
    v227->vt->vf0_DumpTempAllocsToFile(v227) /* likely */;
    local_220 = 0;
    v228 = local_228;
    if (v228 != 0) {
        sub_140324820(v228) /* likely */;
        local_228 = 0;
    }
    sub_1402d3ad0(&local_268);
    sub_140a4e210(&local_218);
    return;
}
