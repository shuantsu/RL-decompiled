/* sub_14075a410 @ 0x14075a410
 * 6121 bytes, 361 blocks, 1417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075a43e sub_14094d1d0
 *   0x14075a48e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14075a49a sub_140aa6450
 *   0x14075a4aa sub_14030f0e0
 *   0x14075a4af sub_140347e00
 *   0x14075a4b4 sub_1403083d0
 *   0x14075a4bc sub_140556610
 *   0x14075a4d5 sub_140754c10
 *   0x14075a534 (indirect)
 *   0x14075a54c (indirect)
 *   0x14075a5ad (indirect)
 *   0x14075a5c1 sub_140324820
 *   0x14075a5d7 sub_140324820
 *   0x14075a611 (indirect)
 *   0x14075a62f (indirect)
 *   0x14075a68f sub_1406b8c00
 *   0x14075a69b sub_1406bc870
 *   0x14075a700 sub_140395de0
 *   0x14075a71d sub_140395de0
 *   0x14075a735 (indirect)
 *   0x14075a745 sub_140324820
 *   0x14075a75b sub_140324820
 *   0x14075a775 (indirect)
 *   0x14075a78f (indirect)
 *   0x14075a7a4 (indirect)
 *   0x14075a7c3 sub_140754c10
 *   0x14075a84e sub_140754c10
 *   0x14075a8a4 sub_14031fb40
 *   0x14075a8b0 sub_140756be0
 *   0x14075a8c3 sub_140754c10
 *   0x14075a948 (indirect)
 *   0x14075a987 sub_140bc62a0
 *   0x14075a9a8 sub_140bca800
 *   0x14075a9c6 sub_14074f0a0
 *   0x14075a9f4 (indirect)
 *   0x14075aa23 sub_1409c3520
 *   0x14075aa37 sub_1409c3520
 *   0x14075aa56 sub_1409b0c90
 *   0x14075aa78 sub_14074e560
 *   0x14075aaa1 (indirect)
 *   0x14075aab6 sub_1405d8570
 *   0x14075aad5 sub_1409c3ca0
 *   0x14075ab03 (indirect)
 *   0x14075ab1c sub_1409b3870
 *   0x14075ab37 sub_14074eb00
 *   0x14075ab6a (indirect)
 *   0x14075ab7f sub_1405d8570
 *   0x14075ab8b sub_140754c10
 *   0x14075aba4 sub_1409c3bd0
 *   0x14075abb2 sub_1409b0c90
 *   0x14075abe3 sub_140324c10
 *   0x14075ac09 sub_140750490
 *   0x14075ac5d (indirect)
 *   0x14075ac6e (indirect)
 *   0x14075acb1 sub_1403a9c70
 *   0x14075acc3 (indirect)
 *   0x14075ad0c (indirect)
 *   0x14075ad63 (indirect)
 *   0x14075ad7c sub_14030bb00
 *   0x14075ae6d sub_14075c9a0
 *   0x14075aed4 sub_1403a9c70
 *   0x14075aee6 (indirect)
 *   0x14075af26 sub_1406b8c00
 *   0x14075af32 sub_1406bc870
 *   0x14075afdf sub_140395de0
 *   0x14075affc sub_140395de0
 *   0x14075b010 (indirect)
 *   0x14075b020 sub_140324820
 *   0x14075b036 sub_140324820
 *   0x14075b06e sub_140324c10
 *   0x14075b091 memcpy (import)
 *   0x14075b0a7 sub_140754c10
 *   0x14075b0d1 (indirect)
 *   0x14075b0e8 (indirect)
 *   0x14075b101 sub_140754c10
 *   0x14075b131 (indirect)
 *   0x14075b13e (indirect)
 *   0x14075b155 (indirect)
 *   0x14075b1a1 (indirect)
 *   0x14075b1ae (indirect)
 *   0x14075b1c5 (indirect)
 *   0x14075b1dd sub_140bc62a0
 *   0x14075b1ef sub_140bca7a0
 *   0x14075b1fb sub_140bc62a0
 *   0x14075b206 sub_140754c10
 *   0x14075b22b sub_140bca860
 *   0x14075b253 sub_140750490
 *   0x14075b277 sub_1405d8590
 *   0x14075b337 sub_140754c10
 *   0x14075b34f sub_14094bd10
 *   0x14075b36d (indirect)
 *   0x14075b3b2 sub_1403a9c70
 *   0x14075b3c4 (indirect)
 *   0x14075b3e2 sub_14094c290
 *   0x14075b3f1 sub_140755e20
 *   0x14075b402 sub_140754c10
 *   0x14075b451 sub_14074edd0
 *   0x14075b47e (indirect)
 *   0x14075b493 sub_1405d8570
 *   0x14075b4b9 sub_14074e830
 *   0x14075b4e3 (indirect)
 *   0x14075b4f8 sub_1405d8570
 *   0x14075b514 class_141d40958::vf1
 *   0x14075b561 sub_14095d820
 *   0x14075b594 sub_140324820
 *   0x14075b5b9 memmove (import)
 *   0x14075b5d6 sub_1402d7bd0
 *   0x14075b602 sub_140324c10
 *   0x14075b633 sub_14075c6d0
 *   0x14075b642 (indirect)
 *   0x14075b678 (indirect)
 *   0x14075b691 sub_14075c290
 *   0x14075b6a0 (indirect)
 *   0x14075b6b5 (indirect)
 *   0x14075b6bb sub_140b9f9e0
 *   0x14075b6e4 sub_14075bf20
 *   0x14075b6f3 (indirect)
 *   0x14075b711 (indirect)
 *   0x14075b757 sub_1402d7bd0
 *   0x14075b77d sub_140324c10
 *   0x14075b7c1 wcslen (import)
 *   0x14075b7ef sub_140324c10
 *   0x14075b80b memcpy (import)
 *   0x14075b856 sub_140324820
 *   0x14075b899 sub_140324c10
 *   0x14075b950 memmove (import)
 *   0x14075b96d sub_1402d7bd0
 *   0x14075b99d sub_140324c10
 *   0x14075b9f5 sub_140324c10
 *   0x14075ba64 sub_1403933c0
 *   0x14075ba94 (indirect)
 *   0x14075bac5 sub_1403c8880
 *   0x14075bad4 sub_14094d270
 *   0x14075bb0b sub_1403d6300
 *   0x14075bb17 sub_14094d270
 *   0x14075bb4f sub_140754e30
 *   0x14075bb63 sub_1403d44e0
 *   0x14075bbb8 sub_1403933c0
 * structure: 194 ifs, 0 switches, 27 loops, 18 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c91968 u"Engine"
 *   0x141c91978 u"ConnectionFailed"
 *   0x141c919a0 u"Engine"
 *   0x141c919b0 u"ConnectionFailed_Title"
 *   0x141c91e68 u"?closed"
 *   0x141c92238 u"Engine"
 *   0x141c92248 u"ConnectionFailed"
 *   0x141c92270 u"Engine"
 *   0x141c92280 u"ConnectionFailed_Title"
 *   0x141c922b0 u"?closed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423b0d20 g_1423b0d20 stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   (16 more)
 * interface:
 *   signature: void sub_14075a410(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14075a410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_14075a410_41 * */
    uint8_t _pad_0xa0[136];
    uint64_t f0x128_64; /* struct s_14075a410_36 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_14075a410_33 * */
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* pointer */
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[32];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[24];
    uint64_t f0x208_64; /* struct s_1409b0c90_0 * */
    uint8_t _pad_0x210[56];
    uint32_t f0x248_32;
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_0) == 600, "");

struct s_14075a410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[348];
    union { uint32_t f0x548_32; float f0x548_f32; };
    union { uint32_t f0x54c_32; float f0x54c_f32; };
    union { uint32_t f0x550_32; float f0x550_f32; };
    union { uint32_t f0x554_32; float f0x554_f32; };
    union { uint32_t f0x558_32; float f0x558_f32; };
    union { uint32_t f0x55c_32; float f0x55c_f32; };
    uint32_t f0x560_32;
    uint8_t _pad_0x564[4];
    union { uint32_t f0x568_32; float f0x568_f32; };
    uint8_t _pad_0x56c[84];
    uint64_t f0x5c0_64; /* pointer */
    uint32_t f0x5c8_32;
    uint32_t f0x5cc_32;
    uint8_t _pad_0x5d0[8];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[739];
    uint32_t f0x8bc_32;
    uint8_t _pad_0x8c0[520];
    uint8_t f0xac8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_32) == 2761, "");

struct s_140556610_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_14075a410_34 * */
    uint8_t _pad_0xd8[456];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[12];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_33) == 700, "");

struct s_14075a410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_34) == 204, "");

struct s_14075a410_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2032];
    uint8_t f0x7f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_35) == 2041, "");

struct s_14075a410_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_14075a410_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_36) == 216, "");

struct s_14075a410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[45236];
    uint64_t f0xb180_64; /* struct s_14075a410_64 * */
    uint32_t f0xb188_32;
    uint32_t f0xb18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_37) == 45456, "");

struct s_14075a410_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14075a410_40 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14075a410_39 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_38) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14075a410_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14075a410_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_39) == 136, "");

struct s_14075a410_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_40) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_41) == 252, "");

struct s_14075a410_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[952];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_42) == 1108, "");

struct s_1409b0c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8570_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[952];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_43) == 1108, "");

struct s_1409b3870_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[224];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_44) == 256, "");

struct s_14075a410_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint64_t f0x5b0_64; /* struct s_14075a410_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_45) == 1464, "");

struct s_14075a410_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14075a410_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_46) == 88, "");

struct s_14075a410_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14075a410_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_47) == 144, "");

struct s_14075a410_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14075a410_49 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14075a410_48 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_48) == 156, "");

struct s_14075a410_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_49) == 492, "");

struct s_14075a410_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_50) == 132, "");

struct s_14075a410_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[244];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_51) == 1228, "");

struct s_14075a410_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_52) == 1900, "");

struct s_14075a410_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14075a410_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_53) == 128, "");

struct s_14075a410_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_54) == 8, "");

struct s_14075a410_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14075a410_56 * */
    uint8_t _pad_0x58[1800];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
    uint8_t _pad_0x76c[4];
    uint64_t f0x770_64; /* struct s_14075a410_58 * */
    uint8_t _pad_0x778[720];
    uint64_t f0xa48_64;
    uint32_t f0xa50_32;
    uint32_t f0xa54_32;
    uint8_t f0xa58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_55) == 2649, "");

struct s_14075a410_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14075a410_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_56) == 136, "");

struct s_14075a410_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_57) == 128, "");

struct s_14075a410_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_58) == 340, "");

struct s_1405d8590_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_59) == 132, "");

struct s_14075a410_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[244];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_60) == 1228, "");

struct s_14075a410_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14075a410_61 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_61) == 672, "");

struct s_14075a410_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[896];
    uint64_t f0x480_64; /* struct s_14075a410_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_62) == 1160, "");

struct s_14075a410_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_63) == 8, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a410_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_64) == 80, "");

struct s_14075a410_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_65) == 1928, "");

struct s_14075a410_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_66) == 996, "");

struct s_14075a410_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[4];
    uint64_t f0x3d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_67) == 992, "");

struct s_14075a410_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64;
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_68) == 984, "");

struct s_14075a410_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_69) == 996, "");

struct s_14075a410_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint64_t f0x3d8_64;
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_70) == 1000, "");

struct s_14075a410_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_71) == 68, "");

struct s_14075a410_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_72) == 48, "");

struct s_14075a410_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_73) == 56, "");

struct s_14075a410_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    union { uint32_t f0x750_32; float f0x750_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_74) == 1876, "");

struct s_14075a410_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_75) == 68, "");

struct s_14075a410_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_76) == 48, "");

struct s_14075a410_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a410_77) == 56, "");

// 0x14075a410 sub_14075a410 (6121 bytes)
// likely: that there is no result (heuristic)
void sub_14075a410(struct s_14075a410_0 *a1, uint32_t a2, float a3)
{
    struct s_14075a410_32 *v1;
    uint32_t v2, v18, v36, v37, v40, v58, v60, v65, v66, v69, v78, v84, v101, v126, v129, v135, v158,
        v219;
    struct s_14075a410_33 *v3, *v7, *v14, *v169, *v170;
    bool v4, v83, v109;
    void *v5, *v10, *v11, *v20, *v28, *v29, *v30, *v44, *v47, *v49, *v51, *v54, *v56, *v62, *v80, *v95,
        *v113, *v117, *v121, *v123, *v124, *v132, *v149, *v152, *v163, *v167, *v168, *v171, *v182, *v184,
        *v196, *v201, *v217;
    uint128_t v6, v125;
    struct s_14075a410_34 *v8;
    struct s_14075a410_35 *v9;
    uint64_t v12, v13, v23, v26, v27, v42, v53, v61, v64, v73, v85, v93, v102, v104, v105, v106, v107,
        v111, v115, v119, v136, v140, v144, v148, v151, v157, v159, v161, v165, v172, v179, v180, v181,
        v185, v189, v190, v191, v192, v193, v194, v197, v202, v203, v204, v208, v209, v212, v215, v221;
    struct s_14075a410_36 *v15, *v16, *v38, *v145, *v153, *v162, *v164;
    struct s_14075a410_37 *v17, *v39, *v146, *v154, *v155, *v166;
    struct s_14075a410_38 *v19, *v21;
    struct s_14075a410_39 *v22;
    struct s_140395780_0 *v24;
    struct s_140395780_0 *v25;
    float v31, v32, v33, v34, v35, v46, v89, v218;
    struct s_14075a410_41 *v41;
    int32_t v43, v45, v52, v59, v68, v70, v76, v77, v82, v86, v87, v88, v98, v99, v108, v110, v112, v114,
        v116, v118, v120, v122, v128, v130, v134, v137, v138, v139, v147, v150, v160, v173, v175, v176,
        v177, v178, v183, v186, v187, v188, v195, v198, v200, v205, v207, v210, v213;
    struct s_14075a410_42 *v48;
    struct s_1409b0c90_0 *v50, *v63;
    struct s_14075a410_43 *v55;
    struct s_1409b3870_0 *v57;
    struct s_14075a410_44 *v67;
    struct s_14075a410_45 *v71;
    struct s_14075a410_46 *v72;
    struct s_14075a410_47 *v74;
    struct s_14075a410_48 *v75;
    struct s_14075a410_50 *v79;
    struct s_14075a410_51 *v81;
    struct s_14075a410_52 *v90;
    struct s_14075a410_53 *v91;
    struct s_14075a410_54 *v92;
    struct s_14075a410_55 *v94;
    struct s_14075a410_56 *v96;
    struct s_14075a410_57 *v97;
    struct s_14075a410_58 *v100;
    struct s_140395780_0 *v103;
    struct s_1405d8590_0 *v127;
    struct s_14075a410_59 *v131;
    struct s_14075a410_60 *v133;
    struct s_14075a410_61 *v141;
    struct s_14075a410_62 *v142;
    struct s_14075a410_63 *v143;
    struct s_14075a410_64 *v156;
    struct s_14075a410_65 *v174;
    struct s_14075a410_67 *v199;
    struct s_14075a410_68 *v206;
    struct s_14075a410_70 *v211;
    struct s_14075a410_71 *v214;
    struct s_14075a410_72 *v216;
    struct s_14075a410_75 *v220;
    struct s_14075a410_76 *v222;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = as_u32(a3);
    v1 = (struct s_14075a410_32 *)sub_14094d1d0(a1, 0);
    local_c0 = (uint64_t)v1;
    local_90 = (uint64_t)&g_1423b0d20;
    local_88 = *(uint64_u *)&g_1423b0d30;
    local_80 = *(uint64_u *)&g_1423b0d48;
    local_78 = 0;
    local_70 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_90;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140aa6450(&g_1422fc140);
    a1->f0x1e0_32 = 1;
    sub_14030f0e0();
    sub_140347e00();
    sub_140556610(sub_1403083d0());
    shadow_3 = 0;
    if (a1->f0x190_64 != 0) {
        v2 = (uint32_t)sub_140754c10(a1);
        if (v2 == 0) {
            v3 = (struct s_14075a410_33 *)a1->f0x190_64;
            v4 = v3->f0xd0_64 == 0;
            if (v4 || (v3->f0x2b8_32 != v2 && v3->f0x2a0_32 == v2)) {
                v5 = (void *)v3->f0x0_64;
                if (v4) {
                    v6 = 0x3f800000;
                } else {
                    v6 = v1->f0x54c_32;
                }
            } else {
                v5 = (void *)v3->f0x0_64;
                v6 = v1->f0x548_32;
            }
            shadow_3 = (uint32_t)((fn_t)*(uint64_u *)(v5 + 800))(v3, &shadow_2, v6) /* likely */;
            v7 = (struct s_14075a410_33 *)a1->f0x190_64;
            VCALL(v7, 90)(v7, shadow_2) /* likely */;
            v8 = *(ptr_u *)(a1->f0x190_64 + 208);
            if (v8 != NULL) {
                v9 = *(ptr_u *)&g_1424fb810;
                if (v9->f0x7f8_8 == 4 && v8->f0xc8_32 != 2) {
                    v9->f0x7f8_8 = 0;
                    v10 = *(ptr_u *)&g_1424fb810;
                    v11 = *(ptr_u *)v10;
                    *(uint64_u *)local_a8 = 0;
                    *(uint64_u *)&local_a8[8] = 0;
                    local_b8 = 0;
                    local_b0 = 0;
                    VTCALL(v11, 83)(v10, 0, &local_b8, local_a8) /* likely */;
                    local_b0 = 0;
                    v12 = local_b8;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        local_b8 = 0;
                    }
                    *(uint64_u *)&local_a8[8] = 0;
                    v13 = *(uint64_u *)local_a8;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                    }
                    v9 = *(ptr_u *)&g_1424fb810;
                }
                v14 = (struct s_14075a410_33 *)a1->f0x190_64;
                if (*(uint32_u *)(v14->f0xd0_64 + 200) == 1 && v14->f0x2b0_32 == 0) {
                    VCALL(v9, 81)(v9, u"\?closed", 0) /* likely */;
                }
            }
        }
    }
    v15 = (struct s_14075a410_36 *)a1->f0x128_64;
    if (v15 != NULL) {
        VCALL(v15, 90)(v15, shadow_2) /* likely */;
        v16 = (struct s_14075a410_36 *)a1->f0x128_64;
        if (v16 != NULL) {
            v17 = (struct s_14075a410_37 *)v16->f0xd0_64;
            if (v17 != NULL) {
                v18 = v17->f0xc8_32;
                if (v18 != 3 && v18 == 1) {
                    v19 = *(ptr_u *)&g_1424fb810;
                    if (v19 != NULL) {
                        v20 = *(ptr_u *)&g_1424fb838;
                        if (v20 != NULL) {
                            v21 = v19;
                        } else {
                            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                            sub_1406bc870();
                            v21 = *(ptr_u *)&g_1424fb810;
                            v20 = *(ptr_u *)&g_1424fb838;
                            if (v20 == NULL) goto L_b33;
                        }
                        v22 = (struct s_14075a410_39 *)v19->f0x50_64;
                        if (v22 == NULL) {
                            v19 = v21;
                            goto L_b34;
                        }
                        while (v22 != v20) {
                            v22 = (struct s_14075a410_39 *)v22->f0x80_64;
                            if (v22 == NULL) {
                                v19 = v21;
                                goto L_b34;
                            }
                        }
                    L_b33:
                        if (v19->f0x960_64 != 0) goto L_b38;
                        v19 = v21;
                    }
                L_b34:
                    v23 = *(uint64_u *)(v19->f0x0_64 + 664);
                    v24 = (struct s_140395780_0 *)sub_140395de0(&local_b8, u"ConnectionFailed", u"Engine", 0);
                    v25 = (struct s_140395780_0 *)sub_140395de0(local_a8, u"ConnectionFailed_Title", u"Engine", 0);
                    ((fn_t)v23)(*(uint64_u *)&g_1424fb810, 4, v25, v24) /* likely */;
                    *(uint64_u *)&local_a8[8] = 0;
                    v26 = *(uint64_u *)local_a8;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                        *(uint64_u *)local_a8 = 0;
                    }
                    local_b0 = 0;
                    v27 = local_b8;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                    }
                }
            }
        }
    }
L_b38:
    v28 = (void *)a1->f0x198_64;
    if (v28 != NULL) {
        VCALL(v28, 90)(v28, shadow_2) /* likely */;
    }
    v29 = (void *)a1->f0x1a0_64;
    if (v29 != NULL) {
        VCALL(v29, 90)(v29, shadow_2) /* likely */;
    }
    v30 = (void *)a1->f0x1a8_64;
    if (v30 != NULL) {
        VCALL(v30, 1)(v30) /* likely */;
    }
    v1->f0x554_f32 = as_f32(shadow_2) + v1->f0x554_f32;
    if ((uint32_t)sub_140754c10(a1) == 0) {
        v1->f0x55c_f32 = as_f32(shadow_2) + v1->f0x55c_f32;
    }
    v31 = as_f32(shadow_2);
    if (!(0.0005f > v31)) {
        v32 = f32_min_x86(v31, 0.4f);
    } else {
        v32 = 0.0005f;
    }
    v1->f0x558_f32 = v32;
    v33 = as_f32(shadow_2) * v1->f0x548_f32;
    shadow_2 = as_u32(v33);
    v34 = v33 * v1->f0x54c_f32;
    if (0.0005f > v34) {
        v35 = 0.0005f;
    } else {
        v35 = f32_min_x86(v34, 0.4f);
    }
    shadow_2 = as_u32(v35);
    v1->f0x560_32 = as_u32(v35);
    if ((uint32_t)sub_140754c10(a1) == 0) {
        v1->f0x550_f32 = as_f32(shadow_2) + v1->f0x550_f32;
    }
    v36 = v1->f0x3e8_32;
    v37 = (v36 >> 9) & 1 ? 1 : a2;
    shadow_1 = v37;
    if ((v36 & 0xc000000) != 0) {
        *(uint64_u *)shadow_0 = 0;
        sub_14031fb40(1, 0.02f, 0);
    }
    sub_140756be0(&g_1424fdb50);
    if (v37 != 0) {
        if ((uint32_t)sub_140754c10(a1) == 0) {
            v38 = (struct s_14075a410_36 *)a1->f0x128_64;
            if (v38 != NULL) {
                v39 = (struct s_14075a410_37 *)v38->f0xd0_64;
                if (v39 != NULL && v39->f0xc8_32 != 3) goto L_b98;
            }
            v1->f0x8bc_32 = 0;
            if ((v1->f0x3e8_32 & 0x200) != 0 || *(uint32_u *)&g_1423c1728 == 0) {
                v40 = v37;
            } else {
                v41 = (struct s_14075a410_41 *)a1->f0x98_64;
                if ((int32_t)v41->f0xf8_32 >= 1) {
                    v42 = 0;
                    v43 = 0;
                    do {
                        v44 = *(ptr_u *)(v42 + v41->f0xf0_64);
                        if (v44 != NULL) {
                            VCALL(v44, 98)(v44, shadow_2) /* likely */;
                        }
                        v45 = v43 + 1;
                        v41 = (struct s_14075a410_41 *)a1->f0x98_64;
                        v42 = v42 + 8;
                        v43 = v45;
                    } while (v43 < (int32_t)v41->f0xf8_32);
                }
                v40 = shadow_1;
            }
            v46 = *(float_u *)&g_1424fdb28;
            if (v46 > 0.0f) {
                *(float_u *)&g_1424fdb28 = v46 - as_f32(shadow_2);
            }
            v47 = (void *)sub_140bc62a0(shadow_0, a1);
            sub_140bca800(v47, shadow_2, v1->f0x54c_f32 * v1->f0x548_f32);
            a1->f0x1e8_32 = 0;
            sub_14074f0a0(a1, __noarg, v40, &g_1424fdb50);
            v48 = *(ptr_u *)&g_1424fb810;
            v49 = (void *)v48->f0x90_64;
            if (v49 != NULL && (v1->f0x3e8_32 & 0x200) == 0) {
                VCALL(v49, 86)(v49, shadow_2) /* likely */;
                v48 = *(ptr_u *)&g_1424fb810;
            }
            if ((v48->f0x450_32 & 0x80000) == 0) {
                v50 = (struct s_1409b0c90_0 *)a1->f0x208_64;
                if (v50 == NULL) {
                    v51 = (void *)a1 + 520;
                } else {
                    sub_1409b0c90(v50, 0);
                    v51 = (void *)a1 + 520;
                }
            } else if ((v1->f0x3e8_32 & 0x200) != 0) {
                sub_1409c3520(a1, 0.0);
                v51 = (void *)a1 + 520;
            } else {
                sub_1409c3520(a1, shadow_2);
                v51 = (void *)a1 + 520;
            }
            a1->f0x1e8_32 = 1;
            sub_14074e560(a1, __noarg, v40, &g_1424fdb50);
            v52 = 0;
            for (;;) {
                if (v52 < 0 || v52 >= *(int32_u *)&g_1424fdb68) break;
                v53 = (int64_t)v52 << 3;
                v54 = *(ptr_u *)(*(uint64_u *)&g_1424fdb60 + v53);
                if ((uint32_t)VCALL(v54, 14)(v54) /* likely */ == 0) {
                    sub_1405d8570(*(uint64_u *)(*(uint64_u *)&g_1424fdb60 + v53));
                }
                v52 = v52 + 1;
            }
            v55 = *(ptr_u *)&g_1424fb810;
            if ((v55->f0x450_32 & 0x80000) != 0) {
                sub_1409c3ca0(a1);
                v55 = *(ptr_u *)&g_1424fb810;
            }
            v56 = (void *)v55->f0x90_64;
            if (v56 != NULL && (v1->f0x3e8_32 & 0x200) == 0) {
                VCALL(v56, 87)(v56, shadow_2) /* likely */;
            }
            a1->f0x1e8_32 = 2;
            v57 = *(ptr_u *)v51;
            if (v57 != NULL) {
                sub_1409b3870(v57);
            }
            v58 = shadow_1;
            sub_14074eb00(a1, __noarg, v58, &g_1424fdb50);
            v59 = 0;
            for (;;) {
                if (v59 < 0 || v59 >= *(int32_u *)&g_1424fdb88) {
                    v60 = v58;
                    goto L_b154;
                }
                v61 = (int64_t)v59 << 3;
                v62 = *(ptr_u *)(*(uint64_u *)&g_1424fdb80 + v61);
                if ((uint32_t)VCALL(v62, 14)(v62) /* likely */ == 0) {
                    sub_1405d8570(*(uint64_u *)(*(uint64_u *)&g_1424fdb80 + v61));
                }
                v59 = v59 + 1;
            }
        }
    }
L_b98:
    if ((uint32_t)sub_140754c10(a1) == 0) {
        v60 = v37;
    } else {
        v63 = (struct s_1409b0c90_0 *)a1->f0x208_64;
        if (v63 != NULL) {
            sub_1409c3bd0(v63);
            sub_1409b0c90(a1->f0x208_64, 0);
        }
        a1->f0x1d8_32 = 0;
        if (a1->f0x1dc_32 != 0) {
            a1->f0x1dc_32 = 0;
            v64 = a1->f0x1d0_64;
            if (v64 != 0) {
                a1->f0x1d0_64 = sub_140324c10(v64, 0, 8) /* likely */;
            }
        }
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint64_u *)&local_a8[4] = 0;
        *(uint32_u *)&local_a8[12] = 0;
        *(uint64_u *)local_98 = 0;
        sub_140750490(local_a8);
        v65 = *(uint32_u *)&local_a8[8];
        *(uint32_u *)shadow_0 = v65;
        if (v65 != 0) {
            v66 = v37;
        } else {
            v67 = *(ptr_u *)local_98;
            v66 = v37;
            v68 = *(uint32_u *)&local_a8[4];
            v69 = v65;
            v70 = *(uint32_u *)local_a8;
            do {
                if ((v67->f0xfc_32 & 0x400000) == 0 || (v67->f0xf8_8 & 0x10) != 0 || (v67->f0x10_64 & 0x2000000000000000) != 0) {
                    v71 = (struct s_14075a410_45 *)VCALL(v67, 179)(v67) /* likely */;
                    if (v71 != NULL) {
                        v72 = (struct s_14075a410_46 *)v71->f0x5b0_64;
                        if (v72 != NULL) {
                            local_c8 = shadow_2;
                            v73 = *(uint64_u *)(v72->f0x0_64 + 536);
                            ((fn_t)v73)(v72, sub_1403a9c70(v72, *(uint64_u *)&g_1424fc340, 0), &local_c8, 0) /* likely */;
                            v74 = *(ptr_u *)(v71->f0x5b0_64 + 80);
                            *(ptr_u *)local_a8 = v74;
                            *(uint32_u *)local_98 = 1;
                            if (v74 == NULL) {
                                v75 = NULL;
                            } else {
                                v75 = (struct s_14075a410_48 *)v74->f0x88_64;
                                for (;;) {
                                    while (v75 != NULL) {
                                        if ((*(uint32_u *)(v75->f0x50_64 + 488) & 0x100) != 0) goto break_b121;
                                        v75 = (struct s_14075a410_48 *)v75->f0x60_64;
                                    }
                                    v74 = (struct s_14075a410_47 *)VCALL(v74, 82)(v74) /* likely */;
                                    if (v74 == NULL) break;
                                    v75 = (struct s_14075a410_48 *)v74->f0x88_64;
                                }
                            }
                        break_b121:
                            *(ptr_u *)local_a8 = v74;
                            while (v75 != NULL) {
                                if ((v75->f0x78_8 & 4) == 0) goto continue_b126;
                                if ((int32_t)v75->f0x70_32 < 1) goto continue_b126;
                                v76 = 0;
                                do {
                                    VCALL(v75, 97)(v75, (int32_t)(v76 * v75->f0x74_32) + (int64_t)(int32_t)v75->f0x98_32 + v71->f0x5b0_64, 0) /* likely */;
                                    v77 = v76 + 1;
                                    v76 = v77;
                                } while (v76 < (int32_t)v75->f0x70_32);
                            continue_b126:
                                *(uint64_u *)&local_a8[8] = v75->f0x60_64;
                                sub_14030bb00(local_a8);
                                v75 = *(ptr_u *)&local_a8[8];
                            }
                            v69 = *(uint32_u *)shadow_0;
                        }
                        v66 = shadow_1;
                    }
                    v78 = v67->f0xf8_32;
                    v67->f0xf8_32 = (((a1->f0x1e4_32 << 5) ^ v78) & 0x20) ^ v78;
                } else {
                    VCALL(v67, 94)(v67, shadow_2, v66) /* likely */;
                }
                v79 = *(ptr_u *)&g_1424ffc98;
                v80 = (void *)v79->f0x78_64;
                v81 = *(ptr_u *)(v80 + ((int64_t)v68 << 3));
                v82 = v81->f0x3d0_32;
                if (v69 != 0) {
                    v83 = v69 == 0;
                    v67 = NULL;
                    continue;
                }
                v84 = *(uint32_u *)&g_1423c1738;
                v67 = NULL;
                v85 = v70;
                while (v67 == NULL) {
                    if (v81->f0x4c8_32 == (uint32_t)(uint64_t)v67 || v84 != 0) {
                        v86 = v70 + 1;
                        v85 = v85 + 1;
                        if (v86 < v82) {
                            v70 = v86;
                            v67 = *(ptr_u *)(v81->f0x3c8_64 + (v85 << 3));
                            continue;
                        }
                        v70 = v86;
                    }
                    v87 = v68 + 1;
                    if (v87 >= (int32_t)v79->f0x80_32) {
                        *(uint32_u *)shadow_0 = 1;
                        v69 = 1;
                        v68 = 0;
                        v70 = 0;
                        break;
                    }
                    v81 = *(ptr_u *)(v80 + ((int64_t)v87 << 3));
                    v88 = v81->f0x3d0_32;
                    if (v81->f0x4c8_32 != 0 && v84 == 0) {
                        v82 = v88;
                        v68 = v87;
                        continue;
                    }
                    if (v88 < 1) {
                        v70 = 0;
                        v85 = 0;
                        v82 = v88;
                        v68 = v87;
                    } else {
                        v85 = 0;
                        v70 = 0;
                        v82 = v88;
                        v68 = v87;
                        v67 = *(ptr_u *)(v81->f0x3c8_64 + (v85 << 3));
                    }
                }
                v83 = v69 == 0;
            } while (v83);
            v1 = (struct s_14075a410_32 *)local_c0;
        }
        sub_14075c9a0(a1, __noarg, v66);
        v89 = v1->f0x568_f32;
        if (f32_unordered(v89, 0.0f) || f32_lessgreater(v89, 0.0f)) {
            if (!(v1->f0x554_f32 > v89)) {
                v60 = shadow_1;
            } else {
                v90 = *(ptr_u *)&g_1424fb810;
                if ((int32_t)v90->f0x768_32 >= 1) {
                    v91 = *(ptr_u *)v90->f0x760_64;
                    if (v91 != NULL) {
                        v92 = (struct s_14075a410_54 *)v91->f0x78_64;
                        if (v92 != NULL) {
                            *(uint32_u *)shadow_0 = 0;
                            v93 = *(uint64_u *)(v92->f0x0_64 + 536);
                            ((fn_t)v93)(v92, sub_1403a9c70(v92, *(uint64_u *)&g_1424fba88, 0), shadow_0, 0) /* likely */;
                        }
                    }
                }
                v1->f0x568_32 = 0;
                v60 = shadow_1;
            }
        } else {
            v60 = shadow_1;
        }
    }
L_b154:
    if (v1->f0x5d8_8 == 3) {
        v94 = *(ptr_u *)&g_1424fb810;
        if (v94 != NULL) {
            v95 = *(ptr_u *)&g_1424fb838;
            if (v95 == NULL) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
                v95 = *(ptr_u *)&g_1424fb838;
                if (v95 == NULL) goto L_b163;
            }
            v96 = (struct s_14075a410_56 *)v94->f0x50_64;
            if (v96 == NULL) goto L_b179;
            while (v96 != v95) {
                v96 = (struct s_14075a410_56 *)v96->f0x80_64;
                if (v96 == NULL) goto L_b179;
            }
        L_b163:
            if ((int32_t)v94->f0x768_32 >= 1) {
                v97 = *(ptr_u *)v94->f0x760_64;
                v98 = 0;
                do {
                    if (v97 != NULL && v97->f0x78_64 != 0) goto L_b179;
                    v99 = v98 + 1;
                    v98 = v99;
                } while (v98 < (int32_t)v94->f0x768_32);
            }
            v100 = (struct s_14075a410_58 *)v94->f0x770_64;
            if (v100 != NULL && (v101 = v100->f0x150_32, (v101 == 0 ? 0 : v101 - 1) == 0)) {
                v102 = *(uint64_u *)(v94->f0x0_64 + 664);
                v103 = (struct s_140395780_0 *)sub_140395de0(&local_b8, u"ConnectionFailed", u"Engine", 0);
                ((fn_t)v102)(v94, 2, sub_140395de0(local_a8, u"ConnectionFailed_Title", u"Engine", 0), v103) /* likely */;
                *(uint64_u *)&local_a8[8] = 0;
                v104 = *(uint64_u *)local_a8;
                if (v104 != 0) {
                    sub_140324820(v104) /* likely */;
                    *(uint64_u *)local_a8 = 0;
                }
                local_b0 = 0;
                v105 = local_b8;
                if (v105 != 0) {
                    sub_140324820(v105) /* likely */;
                }
            }
            v106 = v94->f0xa48_64;
            if (v106 == (uint64_t)u"\?closed") {
                v94->f0xa58_8 = 0;
            } else {
                v94->f0xa54_32 = 8;
                v94->f0xa50_32 = 8;
                v107 = sub_140324c10(v106, 16, 8) /* likely */;
                v94->f0xa48_64 = v107;
                v108 = v94->f0xa50_32;
                if (v108 == 0) {
                    v94->f0xa58_8 = 0;
                } else {
                    memcpy(v107, u"\?closed", (int64_t)v108 << 1) /* likely */;
                    v94->f0xa58_8 = 0;
                }
            }
        }
    }
L_b179:
    v109 = v60 == 0;
    if (!v109) {
        v110 = (uint32_t)sub_140754c10(a1);
        if (v110 == 0) {
            if (*(int32_u *)&g_1424fdb40 <= v110) goto L_b203;
            v111 = 0;
            v112 = 0;
            do {
                v113 = *(ptr_u *)(v111 + *(uint64_u *)&g_1424fdb38);
                if ((uint32_t)VCALL(v113, 2)(v113) /* likely */ != 0) {
                    VCALL(v113, 1)(v113, v1->f0x558_32) /* likely */;
                }
                v114 = v112 + 1;
                v111 = v111 + 8;
                v112 = v114;
            } while (v112 < *(int32_u *)&g_1424fdb40);
            goto L_b203;
        }
    }
    if ((uint32_t)sub_140754c10(a1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
            if (*(int32_u *)&g_1424fdb40 >= 1) {
                v115 = 0;
                v116 = 0;
                do {
                    v117 = *(ptr_u *)(v115 + *(uint64_u *)&g_1424fdb38);
                    if ((uint32_t)VCALL(v117, 2)(v117) /* likely */ == 0) goto continue_b202;
                    if ((uint32_t)VCALL(v117, 4)(v117) /* likely */ != 0) {
                        VCALL(v117, 1)(v117, v1->f0x558_32) /* likely */;
                    }
                continue_b202:
                    v118 = v116 + 1;
                    v115 = v115 + 8;
                    v116 = v118;
                } while (v116 < *(int32_u *)&g_1424fdb40);
            }
        }
    } else if (*(int32_u *)&g_1424fdb40 >= 1) {
        v119 = 0;
        v120 = 0;
        do {
            v121 = *(ptr_u *)(v119 + *(uint64_u *)&g_1424fdb38);
            if ((uint32_t)VCALL(v121, 2)(v121) /* likely */ == 0) goto continue_b193;
            if ((uint32_t)VCALL(v121, 3)(v121) /* likely */ != 0) {
                VCALL(v121, 1)(v121, v1->f0x558_32) /* likely */;
            }
        continue_b193:
            v122 = v120 + 1;
            v119 = v119 + 8;
            v120 = v122;
        } while (v120 < *(int32_u *)&g_1424fdb40);
    }
L_b203:
    v123 = (void *)sub_140bc62a0(shadow_0, a1);
    sub_140bca7a0(v123, v1->f0x558_32);
    v124 = (void *)sub_140bc62a0(shadow_0, a1);
    if ((uint32_t)sub_140754c10(a1) == 0) {
        v125 = v1->f0x560_32;
    } else {
        v125 = 0;
    }
    sub_140bca860(v124, v1->f0x558_32, v125);
    a1->f0x1ec_32 = 1;
    *(uint32_u *)local_a8 = 0xffffffff;
    *(uint64_u *)&local_a8[4] = 0;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint64_u *)local_98 = 0;
    sub_140750490(local_a8);
    v126 = *(uint32_u *)&local_a8[8];
    if (v126 == 0) {
        v127 = *(ptr_u *)local_98;
        v128 = *(uint32_u *)&local_a8[4];
        v129 = v126;
        v130 = *(uint32_u *)local_a8;
        do {
            sub_1405d8590(v127, 0);
            v131 = *(ptr_u *)&g_1424ffc98;
            v132 = (void *)v131->f0x78_64;
            v133 = *(ptr_u *)(v132 + ((int64_t)v128 << 3));
            v134 = v133->f0x3d0_32;
            if (v129 != 0) break;
            v135 = *(uint32_u *)&g_1423c1738;
            v127 = NULL;
            v136 = v130;
            for (;;) {
                for (;;) {
                    if (v127 != NULL) goto break_b221;
                    if (v133->f0x4c8_32 == (uint32_t)(uint64_t)v127 || v135 != 0) {
                        v137 = v130 + 1;
                        v136 = v136 + 1;
                        if (v137 < v134) {
                            v130 = v137;
                            break;
                        }
                        v130 = v137;
                    }
                    v138 = v128 + 1;
                    if (v138 >= (int32_t)v131->f0x80_32) {
                        v129 = 1;
                        v128 = 0;
                        v130 = 0;
                        goto break_b221;
                    }
                    v133 = *(ptr_u *)(v132 + ((int64_t)v138 << 3));
                    v139 = v133->f0x3d0_32;
                    if (v133->f0x4c8_32 == 0 || v135 != 0) {
                        if (v139 >= 1) {
                            v136 = 0;
                            v130 = 0;
                            v134 = v139;
                            v128 = v138;
                            break;
                        }
                        v130 = 0;
                        v136 = 0;
                        v134 = v139;
                        v128 = v138;
                    } else {
                        v134 = v139;
                        v128 = v138;
                    }
                }
                v127 = *(ptr_u *)(v133->f0x3c8_64 + (v136 << 3));
            }
        break_b221:;
        } while (v129 == 0);
        v1 = (struct s_14075a410_32 *)local_c0;
    }
    a1->f0x1ec_32 = 0;
    v140 = sub_140754c10(a1);
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        v141 = (struct s_14075a410_61 *)sub_14094bd10(a1);
        while (v141 != NULL) {
            v142 = (struct s_14075a410_62 *)VCALL(v141, 179)(v141) /* likely */;
            if (v142 == NULL) goto continue_b231;
            v143 = (struct s_14075a410_63 *)v142->f0x480_64;
            if (v143 != NULL && ((uint32_t)v140 == 0 || (v142->f0xfc_32 & 0x400000) != 0)) {
                shadow_1 = shadow_2;
                v144 = *(uint64_u *)(v143->f0x0_64 + 536);
                ((fn_t)v144)(v143, sub_1403a9c70(v143, *(uint64_u *)&g_1424fc930, 0), &shadow_1, 0) /* likely */;
            }
        continue_b231:
            v141 = (struct s_14075a410_61 *)v141->f0x298_64;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 3) {
            sub_140755e20(a1, 0);
        }
    }
    if (!v109) {
        if ((uint32_t)sub_140754c10(a1) == 0) {
            v145 = (struct s_14075a410_36 *)a1->f0x128_64;
            if (v145 != NULL) {
                v146 = (struct s_14075a410_37 *)v145->f0xd0_64;
                if (v146 != NULL && v146->f0xc8_32 != 3) goto L_b253;
            }
            a1->f0x1e8_32 = 3;
            sub_14074edd0(a1, __noarg, v60, &g_1424fdb50);
            v147 = 0;
            for (;;) {
                if (v147 < 0 || v147 >= *(int32_u *)&g_1424fdba8) break;
                v148 = (int64_t)v147 << 3;
                v149 = *(ptr_u *)(*(uint64_u *)&g_1424fdba0 + v148);
                if ((uint32_t)VCALL(v149, 14)(v149) /* likely */ == 0) {
                    sub_1405d8570(*(uint64_u *)(*(uint64_u *)&g_1424fdba0 + v148));
                }
                v147 = v147 + 1;
            }
            a1->f0x1e8_32 = 4;
            sub_14074e830(a1, __noarg, v60, &g_1424fdb50);
            v150 = 0;
            for (;;) {
                if (v150 < 0 || v150 >= *(int32_u *)&g_1424fdbc8) break;
                v151 = (int64_t)v150 << 3;
                v152 = *(ptr_u *)(*(uint64_u *)&g_1424fdbc0 + v151);
                if ((uint32_t)VCALL(v152, 14)(v152) /* likely */ == 0) {
                    sub_1405d8570(*(uint64_u *)(*(uint64_u *)&g_1424fdbc0 + v151));
                }
                v150 = v150 + 1;
            }
        }
    }
L_b253:
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        class_141d40958__vf1((struct class_141d40958 *)&g_1422fc140);
    }
    v153 = (struct s_14075a410_36 *)a1->f0x128_64;
    if (v153 != NULL) {
        v154 = (struct s_14075a410_37 *)v153->f0xd0_64;
        if (v154 == NULL) {
            sub_14075c6d0(a1, shadow_2);
        } else if ((int32_t)v154->f0xb188_32 >= 1) {
            for (;;) {
                if ((uint32_t)sub_14095d820(a1, *(uint64_u *)(v153->f0xd0_64 + 0xb180)) == 0) break;
                v155 = *(ptr_u *)(a1->f0x128_64 + 208);
                v156 = (struct s_14075a410_64 *)v155->f0xb180_64;
                v156->f0x48_64 = 0;
                v157 = v156->f0x40_64;
                if (v157 != 0) {
                    sub_140324820(v157) /* likely */;
                    v156->f0x40_64 = 0;
                }
                v158 = v155->f0xb188_32;
                if (v158 != 1) {
                    v159 = v155->f0xb180_64;
                    memmove(v159, v159 + 88, (int64_t)(int32_t)(v158 - 1) * 88) /* likely */;
                }
                v155->f0xb188_32 = v155->f0xb188_32 - 1;
                v160 = (uint32_t)sub_1402d7bd0(v155->f0xb188_32, v155->f0xb18c_32, 88);
                if ((uint32_t)v160 == v155->f0xb18c_32) goto continue_b268;
                v155->f0xb18c_32 = v160;
                v161 = v155->f0xb180_64;
                if (v161 != 0 || v160 >= 1) {
                    v155->f0xb180_64 = sub_140324c10(v161, (uint32_t)(v160 * 88), 8) /* likely */;
                }
            continue_b268:
                v153 = (struct s_14075a410_36 *)a1->f0x128_64;
                if (*(int32_u *)(v153->f0xd0_64 + 0xb188) <= 0) break;
            }
        }
        v162 = (struct s_14075a410_36 *)a1->f0x128_64;
        VCALL(v162, 89)(v162) /* likely */;
    }
    v163 = (void *)a1->f0x198_64;
    if (v163 != NULL) {
        v164 = (struct s_14075a410_36 *)a1->f0x128_64;
        if (v164 == NULL) {
            v165 = 0;
        } else {
            v166 = (struct s_14075a410_37 *)v164->f0xd0_64;
            if (v166 == NULL) {
                v165 = 0;
            } else {
                v165 = v166->f0x78_64;
            }
        }
        VCALL(v163, 88)(v163, v165) /* likely */;
        if (v1->f0xac8_8 != 0) {
            sub_14075c290(a1, shadow_2);
        }
        v167 = (void *)a1->f0x198_64;
        VCALL(v167, 89)(v167) /* likely */;
    }
    v168 = (void *)a1->f0x1a0_64;
    if (v168 != NULL) {
        VCALL(v168, 89)(v168) /* likely */;
    }
    sub_140b9f9e0();
    v169 = (struct s_14075a410_33 *)a1->f0x190_64;
    if (v169 != NULL) {
        if (v169->f0xd0_64 == 0 && shadow_3 != 0) {
            sub_14075bf20(a1);
        }
        v170 = (struct s_14075a410_33 *)a1->f0x190_64;
        VCALL(v170, 89)(v170) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        v171 = *(ptr_u *)&g_1422b14f0;
        VCALL(v171, 8)(v171, shadow_2) /* likely */;
    }
    if ((int32_t)v1->f0x5c8_32 >= 1) {
        v172 = 0;
        v173 = 0;
        do {
            v174 = *(ptr_u *)&g_1424fb810;
            v175 = v174->f0x780_32;
            v176 = v175 + 1;
            v174->f0x780_32 = v176;
            v177 = v174->f0x784_32;
            if (v176 > v177) {
                v178 = (uint32_t)sub_1402d7bd0((uint32_t)v176, (uint32_t)v177, 16);
                v174->f0x784_32 = v178;
                v179 = v174->f0x778_64;
                if (v179 != 0 || v178 >= 1) {
                    v174->f0x778_64 = sub_140324c10(v179, (uint32_t)(v178 << 4), 8) /* likely */;
                }
            }
            v180 = v174->f0x778_64 + ((int64_t)v175 << 4);
            *(uint64_u *)shadow_0 = v180;
            if (v180 == 0) goto continue_b306;
            v181 = v1->f0x5c0_64 + v172;
            if (*(uint32_u *)(v181 + 8) == 0) {
                v182 = (void *)&g_141a682c0;
                v183 = 0;
            } else {
                v182 = *(ptr_u *)v181;
                if (v182 == NULL) {
                    v183 = 0;
                } else if (*(uint16_u *)v182 == 0) {
                    v183 = 0;
                } else {
                    v183 = (uint32_t)(wcslen(v182) /* likely */ + 1);
                }
            }
            *(uint64_u *)v180 = 0;
            v184 = (void *)(v180 + 8);
            *(uint32_u *)v184 = v183;
            *(uint32_u *)(v180 + 12) = v183;
            if (v183 < 1) {
                v185 = 0;
            } else {
                v185 = sub_140324c10(0, (uint32_t)(v183 << 1), 8) /* likely */;
                *(uint64_u *)v180 = v185;
            }
            v186 = *(uint32_u *)v184;
            if (v186 != 0) {
                memcpy(v185, v182, (int64_t)v186 << 1) /* likely */;
            }
        continue_b306:
            v187 = v173 + 1;
            v172 = v172 + 16;
            v173 = v187;
        } while (v173 < (int32_t)v1->f0x5c8_32);
        v188 = v1->f0x5c8_32;
        if (v188 >= 1) {
            v189 = 0;
            v190 = v188;
            do {
                v191 = v189 + v1->f0x5c0_64;
                *(uint64_u *)(v191 + 8) = 0;
                v192 = *(uint64_u *)v191;
                if (v192 != 0) {
                    sub_140324820(v192) /* likely */;
                    *(uint64_u *)v191 = 0;
                }
                v189 = v189 + 16;
                v190 = v190 - 1;
            } while (v190 != 0);
        }
        v1->f0x5c8_32 = 0;
        if (v1->f0x5cc_32 != 0) {
            v1->f0x5cc_32 = 0;
            v193 = v1->f0x5c0_64;
            if (v193 != 0) {
                v1->f0x5c0_64 = sub_140324c10(v193, 0, 8) /* likely */;
            }
        }
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v194 = 0;
        v195 = 0;
        do {
            v196 = (void *)a1->f0x78_64;
            if (*(int32_u *)(*(uint64_u *)(v196 + v194) + 992) >= 1) {
                v197 = 0;
                v198 = 0;
                do {
                    v199 = *(ptr_u *)(v196 + v194);
                    v200 = v199->f0x3d0_32 - 1;
                    if (v200 < 0) goto continue_b330;
                    v201 = (void *)v199->f0x3c8_64;
                    v202 = *(uint64_u *)(v197 + v199->f0x3d8_64);
                    v203 = (int64_t)v200 << 3;
                    v204 = (uint32_t)v200;
                    while (*(uint64_u *)(v201 + v203) != v202) {
                        v205 = (uint32_t)v204 - 1;
                        if (v205 <= -1) goto continue_b330;
                        v203 = v203 - 8;
                        v204 = (uint32_t)v205;
                    }
                    v206 = *(ptr_u *)(v194 + a1->f0x78_64);
                    v207 = ~(uint32_t)v204 + v206->f0x3d0_32;
                    if (v207 != 0) {
                        memmove(v201 + (v204 << 3), v201 + ((int64_t)(int32_t)(v204 + 1) << 3), (int64_t)v207 << 3, v204) /* likely */;
                    }
                    v206->f0x3d0_32 = v206->f0x3d0_32 - 1;
                    v208 = sub_1402d7bd0(v206->f0x3d0_32, v206->f0x3d4_32, 8);
                    if ((uint32_t)v208 == v206->f0x3d4_32) goto continue_b330;
                    v206->f0x3d4_32 = v208;
                    v209 = v206->f0x3c8_64;
                    if (v209 != 0 || (int32_t)v208 >= 1) {
                        v206->f0x3c8_64 = sub_140324c10(v209, (uint32_t)(v208 << 3), 8) /* likely */;
                    }
                continue_b330:
                    v210 = v198 + 1;
                    v196 = (void *)a1->f0x78_64;
                    v197 = v197 + 8;
                    v198 = v210;
                } while (v198 < *(int32_u *)(*(uint64_u *)(v196 + v194) + 992));
            }
            v211 = *(ptr_u *)(v196 + v194);
            v211->f0x3e0_32 = 0;
            if (v211->f0x3e4_32 == 0) goto continue_b335;
            v211->f0x3e4_32 = 0;
            v212 = v211->f0x3d8_64;
            if (v212 != 0) {
                v211->f0x3d8_64 = sub_140324c10(v212, 0, 8) /* likely */;
            }
        continue_b335:
            v213 = v195 + 1;
            v194 = v194 + 8;
            v195 = v213;
        } while (v195 < (int32_t)a1->f0x80_32);
    }
    v1->f0x3e8_32 = v1->f0x3e8_32 & 0xffefffff;
    a1->f0x1e4_32 = a1->f0x1e4_32 == 0;
    a1->f0x1e0_32 = 0;
    v214 = (struct s_14075a410_71 *)local_90;
    if (v214 != NULL && local_78 == 0) {
        local_78 = 1;
        v214->f0x40_32 = v214->f0x40_32 - 1;
        v215 = local_80;
        v216 = (struct s_14075a410_72 *)local_90;
        if (v215 != v216->f0x28_64) {
            sub_1403933c0(v216, v215);
            v216 = (struct s_14075a410_72 *)local_90;
        }
        v216->f0x10_64 = local_88;
        *(uint64_u *)(local_90 + 48) = local_70;
        local_88 = 0;
    }
    v217 = *(ptr_u *)&g_1423b8df0;
    VCALL(v217, 9)(v217, 57) /* likely */;
    if (a1->f0x250_32 != 0) {
        sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 1);
        a1->f0x250_32 = 0;
    }
    if ((uint32_t)sub_14094d270(a1) != 0) {
        a1->f0x24c_f32 = as_f32(shadow_2) + a1->f0x24c_f32;
        if (a1->f0x254_32 == 0) {
            if ((uint32_t)sub_1403d6300() != 0) {
                sub_1403d44e0(1, 0.002f);
            } else if ((uint32_t)sub_14094d270(a1) == 0) {
                sub_1403d44e0(1, 0.002f);
            } else {
                v218 = *(float_u *)(*(uint64_u *)&g_1424fb810 + 1872);
                if (v218 > 0.0f) {
                    if (a1->f0x24c_f32 > v218) {
                        sub_140754e30(a1);
                        goto L_b353;
                    }
                }
                if (a1->f0x248_32 == 0) {
                    sub_1403d44e0(1, 0.002f);
                } else {
                    sub_140754e30(a1);
                }
            }
        } else {
            a1->f0x254_32 = 0;
        }
    }
L_b353:
    v219 = v1->f0x3e8_32;
    if ((v219 >> 10) & 1) {
        v1->f0x3e8_32 = (((v219 >> 1) & 0x200) ^ (v219 & 0xfffffdff)) & 0xfffffbff;
    }
    v220 = (struct s_14075a410_75 *)local_90;
    if (v220 != NULL && local_78 == 0) {
        local_78 = 1;
        v220->f0x40_32 = v220->f0x40_32 - 1;
        v221 = local_80;
        v222 = (struct s_14075a410_76 *)local_90;
        if (v221 != v222->f0x28_64) {
            sub_1403933c0(v222, v221);
            v222 = (struct s_14075a410_76 *)local_90;
        }
        v222->f0x10_64 = local_88;
        *(uint64_u *)(local_90 + 48) = local_70;
    }
    return;
}
