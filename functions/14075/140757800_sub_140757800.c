/* sub_140757800 @ 0x140757800
 * 8312 bytes, 364 blocks, 1874 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075788d sub_1406b8940
 *   0x140757945 QueryPerformanceCounter (import)
 *   0x1407579c0 sub_1403963c0
 *   0x140757a08 (indirect)
 *   0x140757a4a sub_140390380
 *   0x140757ab7 (indirect)
 *   0x140757ae6 sub_140390380
 *   0x140757bb3 sub_140390380
 *   0x140757be5 sub_14094d1d0
 *   0x140757c19 (indirect)
 *   0x140757e5a (indirect)
 *   0x140757e6b (indirect)
 *   0x140757ef7 (indirect)
 *   0x140757f76 sub_140307700
 *   0x140757fba (indirect)
 *   0x14075837e sub_1403a9c70
 *   0x14075838f (indirect)
 *   0x1407583d9 sub_1403a9c70
 *   0x1407583ea (indirect)
 *   0x1407584b6 sub_140324c10
 *   0x1407584e4 sub_1402d7bd0
 *   0x14075850c sub_140324c10
 *   0x14075853a sub_14074fbc0
 *   0x140758589 sub_1402d7bd0
 *   0x1407585b1 sub_140324c10
 *   0x1407585df sub_14074fbc0
 *   0x140758603 sub_1406b8940
 *   0x140758649 sub_140390380
 *   0x14075869f sub_140390380
 *   0x1407588cd (indirect)
 *   0x140758b9e (indirect)
 *   0x140758cb9 sub_14074e380
 *   0x140758cc6 (indirect)
 *   0x140758cef QueryPerformanceCounter (import)
 *   0x140758d48 sub_1403963c0
 *   0x140758d78 (indirect)
 *   0x140758e18 (indirect)
 *   0x140758e82 (indirect)
 *   0x140758fd8 (indirect)
 *   0x140759002 (indirect)
 *   0x140759017 GetOutermost
 *   0x14075903c sub_1403a6150
 *   0x14075905a (indirect)
 *   0x14075907c sub_140ba0680
 *   0x140759093 sub_140bb1ce0
 *   0x1407590fe sub_140ba74a0
 *   0x14075910e sub_140bad9f0
 *   0x140759124 (indirect)
 *   0x14075915e rand (import)
 *   0x1407591a0 (indirect)
 *   0x1407591e0 QueryPerformanceCounter (import)
 *   0x140759244 sub_140324c10
 *   0x140759265 memcpy (import)
 *   0x140759274 sub_1403c4d50
 *   0x1407592a1 sub_1403963c0
 *   0x1407592b8 sub_140324820
 *   0x1407592e4 QueryPerformanceCounter (import)
 *   0x1407593ea sub_140324c10
 *   0x14075940b memcpy (import)
 *   0x14075941a sub_1403c4d50
 *   0x140759441 sub_1403963c0
 *   0x140759458 sub_140324820
 *   0x140759483 QueryPerformanceCounter (import)
 *   0x1407594f0 sub_140324c10
 *   0x140759513 memcpy (import)
 *   0x140759546 sub_140324c10
 *   0x140759569 memcpy (import)
 *   0x140759579 sub_1403c4d50
 *   0x14075959f sub_1403963c0
 *   0x1407595b8 sub_140324820
 *   0x140759609 (indirect)
 *   0x1407596d0 sub_1403933c0
 *   0x14075971c sub_1403933c0
 *   0x14075979c sub_1403933c0
 *   0x140759806 sub_1403933c0
 * structure: 189 ifs, 0 switches, 30 loops, 24 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c91d00 u"Lag: long receive time"
 *   0x141c91d30 u"Relevency timeout"
 *   0x141c91d58 u"Lag: bNewSaturated"
 *   0x141c91d80 u"Lag: saturated A: %s"
 *   0x141c91db0 u"Lag: saturated B: %d %s"
 *   0x141c91de0 u"Lag: saturated C: %d %s"
 *   0x141c91e10 u"No longer relevant"
 *   0x141c91e38 u"No longer relevent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc5b0 g_1424fc5b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515630 g_142515630 read|write 8
 * interface:
 *   signature: i32@rax sub_140757800(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140757800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_32 * */
    uint8_t _pad_0x130[192];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_0) == 500, "");

struct s_140757800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[28];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_32) == 248, "");

struct s_140757800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64; /* struct s_140757800_34 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[292];
    union { uint64_t f0x1f0_64; double f0x1f0_f64; };
    uint8_t _pad_0x1f8[44992];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
    uint8_t _pad_0xb1c4[4];
    uint64_t f0xb1c8_64;
    uint64_t f0xb1d0_64;
    uint32_t f0xb1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_33) == 45532, "");

struct s_140757800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_34) == 236, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140757800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_35) == 236, "");

struct s_140757800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[45384];
    uint64_t f0xb1c8_64;
    uint64_t f0xb1d0_64;
    uint32_t f0xb1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_36) == 45532, "");

struct s_140757800_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[1161];
    union { uint32_t f0x554_32; float f0x554_f32; };
    uint8_t _pad_0x558[272];
    uint64_t f0x668_64; /* pointer */
    uint32_t f0x670_32;
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_37) == 1656, "");

struct s_140757800_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45512];
    uint64_t f0xb1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_38) == 45520, "");

struct s_140757800_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_39) == 132, "");

struct s_140757800_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_40) == 1228, "");

struct s_140757800_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[194];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[13];
    uint64_t f0xd8_64; /* struct s_140757800_41 * */
    uint8_t _pad_0xe0[24];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_41) == 288, "");

struct s_140757800_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140757800_43 * */
    uint8_t _pad_0x80[45368];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
    uint8_t _pad_0xb1c4[4];
    uint64_t f0xb1c8_64; /* pointer */
    uint64_t f0xb1d0_64; /* pointer */
    uint32_t f0xb1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_42) == 45532, "");

struct s_140757800_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_43) == 648, "");

struct s_140757800_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    union { uint64_t f0xb8_64; double f0xb8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_44) == 192, "");

struct s_140757800_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_45) == 132, "");

struct s_140757800_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140757800_49 * */
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64; /* struct s_140757800_59 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[212];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[28];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[224];
    uint32_t f0x310_32;
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint8_t _pad_0x318[44512];
    uint64_t f0xb0f8_64; /* pointer */
    uint32_t f0xb100_32;
    uint8_t _pad_0xb104[4];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[56];
    uint64_t f0xb148_64;
    uint32_t f0xb150_32;
    uint8_t _pad_0xb154[60];
    uint64_t f0xb190_64;
    uint8_t _pad_0xb198[32];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
    uint8_t _pad_0xb1c4[4];
    uint64_t f0xb1c8_64;
    uint64_t f0xb1d0_64; /* pointer */
    uint32_t f0xb1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_46) == 45532, "");

struct s_140757800_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[28];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_47) == 288, "");

struct s_140757800_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    union { uint64_t f0xc0_64; double f0xc0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_48) == 200, "");

struct s_140757800_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1368];
    union { uint32_t f0x560_32; float f0x560_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_49) == 1380, "");

struct s_140757800_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140757800_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_50) == 128, "");

struct s_140757800_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1368];
    union { uint32_t f0x560_32; float f0x560_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_51) == 1380, "");

struct s_140757800_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_52) == 272, "");

struct s_140757800_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45512];
    uint64_t f0xb1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_53) == 45520, "");

struct s_14074fbc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140757800_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1648];
    uint32_t f0x670_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_54) == 1652, "");

struct s_140757800_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_58 * */
    uint8_t _pad_0x130[192];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_55) == 500, "");

struct s_140757800_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[16];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_56) == 272, "");

struct s_140757800_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    union { uint64_t f0xc0_64; double f0xc0_f64; };
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_57) == 252, "");

struct s_140757800_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_58) == 236, "");

struct s_140757800_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_59) == 252, "");

struct s_140757800_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64; /* pointer */
    uint32_t f0x670_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_60) == 1652, "");

struct s_140757800_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_64 * */
    uint8_t _pad_0x130[192];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_61) == 500, "");

struct s_140757800_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[16];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_62) == 272, "");

struct s_140757800_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    union { uint64_t f0xc0_64; double f0xc0_f64; };
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_63) == 252, "");

struct s_140757800_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_64) == 236, "");

struct s_140757800_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_65) == 24, "");

struct s_140757800_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140757800_68 * */
    uint64_t f0x10_64; /* struct s_140757800_67 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_66) == 24, "");

struct s_140757800_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    union { uint64_t f0xb8_64; double f0xb8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_67) == 192, "");

struct s_140757800_68 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint64_t f0x58_64; /* struct s_140757800_68 * */
            uint8_t _pad_0x60[152];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[16];
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t _pad_0x118[200];
            uint64_t f0x1e0_64; /* pointer */
            uint32_t f0x1e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_68) == 492, "");

struct s_140757800_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_70 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_69) == 304, "");

struct s_140757800_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_70) == 236, "");

struct s_140757800_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_72 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_71) == 304, "");

struct s_140757800_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_72) == 248, "");

struct s_140757800_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[24];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[212];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_73) == 472, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140757800_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_74) == 60, "");

struct s_140757800_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_75) == 8, "");

struct s_140757800_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_77 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_76) == 304, "");

struct s_140757800_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_77) == 236, "");

struct s_140757800_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_78) == 1172, "");

struct s_140757800_79 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140757800_80 * */
    uint64_t f0x10_64; /* struct s_140757800_81 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_79) == 24, "");

struct s_140757800_80 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_80) == 256, "");

struct s_140757800_81 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint64_t f0xb8_64; double f0xb8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_81) == 192, "");

struct s_140757800_82 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_83 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_82) == 304, "");

struct s_140757800_83 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_83) == 236, "");

struct s_140757800_84 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140757800_85 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_84) == 16, "");

struct s_140757800_85 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_85) == 60, "");

struct s_140757800_86 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140757800_87 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_86) == 304, "");

struct s_140757800_87 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_87) == 236, "");

struct s_140757800_88 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_88) == 68, "");

struct s_140757800_89 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_89) == 48, "");

struct s_140757800_90 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_90) == 56, "");

struct s_140757800_91 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_91) == 48, "");

struct s_140757800_92 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_92) == 56, "");

struct s_140757800_93 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_93) == 68, "");

struct s_140757800_94 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_94) == 48, "");

struct s_140757800_95 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_95) == 56, "");

struct s_140757800_96 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_96) == 68, "");

struct s_140757800_97 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_97) == 48, "");

struct s_140757800_98 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757800_98) == 56, "");

// 0x140757800 sub_140757800 (8312 bytes)
// likely: the result (heuristic)
int32_t sub_140757800(struct s_140757800_0 *a1, float a2)
{
    uint32_t v1, v3, v16, v31, v40, v41, v51, v52, v54, v55, v64, v84, v85, v86, v87, v88, v89, v90, v92,
        v96, v102, v148, v149, v150, v151, v152, v153, v154, v156, v160, v186, v187, v188, v189, v190,
        v191, v192, v194, v198, v217, v220, v238, v245, v247, v248, v249, v250, v251, v252, v253, v255,
        v259, v263, v269, v275, v296, v310;
    struct s_140757800_32 *v2, *v57, *v76;
    uint64_t v4, v5, v6, v7, v15, v17, v21, v22, v28, v39, v50, v58, v62, v66, v77, v91, v107, v108, v111,
        v113, v117, v121, v122, v124, v129, v130, v133, v135, v137, v139, v140, v141, v155, v166, v169,
        v178, v179, v180, v193, v203, v206, v213, v227, v229, v237, v242, v254, v264, v266, v267, v270,
        v272, v276, v278, v280, v281, v283, v291, v293, v299, v301, v305, v308;
    int32_t v8, v14, v18, v23, v24, v25, v26, v27, v43, v44, v45, v46, v47, v48, v61, v68, v71, v72, v73,
        v74, v78, v83, v94, v98, v109, v112, v114, v115, v116, v118, v119, v120, v125, v126, v127, v128,
        v132, v134, v138, v146, v158, v165, v167, v171, v172, v173, v174, v177, v182, v184, v196, v202,
        v204, v208, v209, v210, v212, v214, v215, v226, v240, v243, v246, v257, v261, v265, v271, v277,
        v279, v282, v284, v290, v295, v303;
    struct s_140757800_33 *v9;
    double v10, v219, v262, v268, v273;
    void *v11, *v12, *v13, *v20, *v29, *v32, *v33, *v37, *v49, *v63, *v70, *v80, *v93, *v95, *v123, *v131,
        *v136, *v157, *v159, *v168, *v175, *v195, *v197, *v205, *v216, *v228, *v230, *v231, *v232, *v233,
        *v256, *v258, *v260, *v292, *v294;
    struct s_140757800_36 *v19;
    struct s_140757800_37 *v30;
    float v34, v35, v53, v99, v100, v101, v103, v104, v106, v170, v207, v239, v297;
    struct s_140757800_39 *v36;
    struct s_140757800_40 *v38;
    struct s_140757800_41 *v42, *v56;
    struct s_140757800_42 *v59, *v60;
    struct s_140757800_43 *v65;
    struct s_140757800_44 *v67;
    struct s_140757800_45 *v69;
    int64_t v75, v81, v142, v221, v285;
    struct s_140757800_46 *v79, *v176;
    struct s_140757800_47 *v82;
    struct s_140757800_48 *v97;
    struct s_140757800_49 *v105;
    struct s_140757800_51 *v110;
    struct s_140757800_55 *v143;
    struct s_140757800_54 *v144;
    struct s_140757800_56 *v145;
    struct s_140757800_57 *v147;
    struct s_140757800_59 *v161, *v199;
    uint128_t v162, v163, v200, v201;
    struct s_140757800_60 *v164;
    struct s_140757800_61 *v181;
    struct s_140757800_62 *v183;
    struct s_140757800_63 *v185;
    struct s_140757800_65 *v211;
    bool v218, v224, v289;
    struct s_140757800_66 *v222;
    struct s_140757800_67 *v223;
    struct s_140757800_68 *v225, *v234;
    struct s_140757800_74 *v235;
    struct s_140757800_75 *v236;
    struct s_140757800_72 *v241;
    struct s_140757800_73 *v244;
    struct s_140757800_85 *v274;
    struct s_140757800_79 *v286;
    struct s_140757800_80 *v287;
    struct s_140757800_81 *v288;
    struct s_140757800_88 *v298;
    struct s_140757800_89 *v300;
    struct s_140757800_91 *v302;
    struct s_140757800_93 *v304;
    struct s_140757800_94 *v306;
    struct s_140757800_96 *v307;
    struct s_140757800_97 *v309;
    uint64_t local_228;
    uint32_t local_220;
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    shadow_0 = (uint64_t)a1;
    if (*(uint32_u *)(a1->f0x128_64 + 200) != 0) {
        local_1e8 = 0;
        v1 = (uint32_t)sub_1406b8940();
        *(uint32_u *)local_218 = v1;
        local_228 = (uint64_t)&g_1423b0d20;
        local_1a0 = (uint64_t)&g_1423b0d20;
        local_198 = *(uint64_u *)&g_1423b0d30;
        local_190 = *(uint64_u *)&g_1423b0d48;
        local_188 = 0;
        local_180 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_1a0;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        shadow_3 = 0;
        shadow_2 = 0;
        v2 = (struct s_140757800_32 *)a1->f0x128_64;
        if ((int32_t)v2->f0xc8_32 < 1) {
            v3 = 0;
        } else {
            local_200 = 0;
            v4 = 0;
            v5 = __clobbered_rdx;
            v6 = __clobbered_r8;
            v7 = v1;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v4 + v2->f0xc0_64);
                v10 = *(double_u *)&g_142515630;
                if (f64_unordered(v10, 0.0) || f64_lessgreater(v10, 0.0)) {
                    QueryPerformanceCounter(&local_1d8, v5, v6, 0) /* likely */;
                    if (*(double_u *)&g_142515630 > (double)(int64_t)local_1d8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v9->f0xc0_64 + 232))) - v9->f0x1f0_f64 > 1.0)) {
                            v11 = (void *)v9 + 192;
                            v12 = (void *)v9 + 496;
                            v5 = __clobbered_rdx;
                        } else {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Lag: long receive time") /* likely */;
                            v11 = (void *)v9 + 192;
                            v12 = (void *)v9 + 496;
                            v5 = __clobbered_rdx;
                        }
                    } else {
                        *(uint64_u *)&g_142515630 = 0;
                        v5 = __clobbered_rdx;
                        v11 = (void *)v9 + 192;
                        v12 = (void *)v9 + 496;
                    }
                } else {
                    v11 = (void *)v9 + 192;
                    v12 = (void *)v9 + 496;
                }
                v13 = (void *)v9->f0x78_64;
                if (v13 != NULL && v9->f0xc8_32 == 3) {
                    if (1.5 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)v11 + 232))) - *(double_u *)v12) {
                        shadow_3 = 1;
                        v9->f0xb1c8_64 = VCALL(v13, 232)(v13) /* likely */;
                        v14 = (v7 << 3) + 16;
                        v5 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                        v15 = v5 + v14;
                        v16 = v14 + 8;
                        if (v15 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, v16);
                            v5 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                            v15 = v5 + v14;
                        }
                        *(uint64_u *)&g_1423b0d30 = v15;
                        v9->f0xb1d0_64 = v5;
                        v9->f0xb1d8_32 = 0;
                        if ((int32_t)v9->f0xb1c0_32 >= 1) {
                            v17 = 0;
                            v18 = 0;
                            do {
                                v19 = *(ptr_u *)(v17 + v9->f0xb1b8_64);
                                v20 = (void *)v19->f0x78_64;
                                if (v20 == NULL) {
                                    v19->f0xb1c8_64 = 0;
                                } else {
                                    v19->f0xb1c8_64 = VCALL(v20, 232)(v20, v5, __noarg, 0) /* likely */;
                                    v21 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                                    v22 = v21 + v14;
                                    if (v22 > *(uint64_u *)&g_1423b0d38) {
                                        sub_140390380(&g_1423b0d20, v16);
                                        v21 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                                        v22 = v21 + v14;
                                    }
                                    *(uint64_u *)&g_1423b0d30 = v22;
                                    v19->f0xb1d0_64 = v21;
                                    v19->f0xb1d8_32 = 0;
                                    v5 = __clobbered_rdx;
                                }
                                v23 = v18 + 1;
                                v17 = v17 + 8;
                                v18 = v23;
                            } while (v18 < (int32_t)v9->f0xb1c0_32);
                            v8 = shadow_2;
                            v7 = *(uint32_u *)local_218;
                        }
                        a1 = (struct s_140757800_0 *)shadow_0;
                        v6 = __clobbered_r8;
                        goto continue_b26;
                    }
                }
                v9->f0xb1c8_64 = 0;
                if ((int32_t)v9->f0xb1c0_32 < 1) {
                    v6 = 0;
                    goto continue_b26;
                }
                v5 = 0;
                v24 = 0;
                do {
                    *(uint64_u *)(*(uint64_u *)(v9->f0xb1b8_64 + v5) + 0xb1c8) = 0;
                    v25 = v24 + 1;
                    v5 = v5 + 8;
                    v24 = v25;
                } while (v24 < (int32_t)v9->f0xb1c0_32);
                v6 = (uint32_t)v25;
            continue_b26:
                v26 = v8 + 1;
                shadow_2 = v26;
                v4 = local_200 + 8;
                local_200 = v4;
                v2 = (struct s_140757800_32 *)a1->f0x128_64;
                v8 = v26;
            } while (v8 < (int32_t)v2->f0xc8_32);
            if (shadow_3 == 0) {
                local_228 = local_1a0;
                v3 = 0;
            } else {
                v27 = (v7 << 3) + 16;
                v28 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                local_1b0 = v28;
                v29 = (void *)(v28 + v27);
                if ((uint64_t)v29 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v27 + 8));
                    v28 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                    local_1b0 = v28;
                    v29 = (void *)(v28 + v27);
                }
                *(ptr_u *)&g_1423b0d30 = v29;
                local_220 = 0;
                v30 = (struct s_140757800_37 *)sub_14094d1d0(a1, 0);
                local_1e0 = (uint64_t)v30;
                if (v30->f0xca_8 == 0) {
                    v31 = 0;
                } else {
                    *(ptr_u *)v28 = v30;
                    local_220 = 1;
                    v31 = 1;
                }
                v32 = *(ptr_u *)&g_1424fb810;
                v33 = *(ptr_u *)v32;
                v34 = as_f32((uint32_t)VTCALL(v33, 82)(v32, v33, 1) /* likely */);
                if (f32_unordered(v34, 0.0f) || f32_lessgreater(v34, 0.0f)) {
                    v35 = 1.0f / v34;
                } else {
                    v35 = a2;
                }
                shadow_3 = 0;
                *(uint32_u *)local_208 = 0;
                v36 = *(ptr_u *)&g_1424ffc98;
                v37 = (void *)v36->f0x78_64;
                v38 = *(ptr_u *)v37;
                v39 = v38->f0x68_32;
                v40 = v38->f0x1f0_32 - 1;
                shadow_2 = v40;
                v41 = *(uint32_u *)&g_1423c1738;
                v42 = NULL;
                v43 = v40;
                v44 = 0;
                for (;;) {
                continue_b41:
                    while (v42 == NULL) {
                        if (v38->f0x4c8_32 == 0 || v41 != 0) {
                            v45 = v43 + 1;
                            shadow_2 = v45;
                            if (v45 < (int32_t)v39) {
                                v43 = v45;
                                goto continue_b49;
                            }
                            v43 = v45;
                        }
                        v46 = v44 + 1;
                        *(uint32_u *)local_208 = v46;
                        if (v46 >= (int32_t)v36->f0x80_32) goto break_b99;
                        v38 = *(ptr_u *)(v37 + ((int64_t)v46 << 3));
                        v47 = v38->f0x68_32;
                        if (v38->f0x4c8_32 != 0 && v41 == 0) {
                            v39 = (uint32_t)v47;
                            v44 = v46;
                            goto continue_b41;
                        }
                        v48 = v38->f0x1f0_32;
                        shadow_2 = v48;
                        if (v48 >= v47) {
                            v43 = v48;
                            v39 = (uint32_t)v47;
                            v44 = v46;
                            goto continue_b41;
                        }
                        v43 = v48;
                        v39 = (uint32_t)v47;
                        v44 = v46;
                    continue_b49:
                        v42 = *(ptr_u *)(v38->f0x60_64 + ((int64_t)v43 << 3));
                    }
                    v49 = (void *)(v28 + ((uint64_t)v31 << 3));
                    local_228 = (uint64_t)v49;
                    v50 = v41;
                    for (;;) {
                        if (v42->f0xca_8 != 0) {
                            v51 = v42->f0xfc_32;
                            if ((v51 & 0x500) == 0) {
                                if (!(v30->f0x554_f32 > v42->f0x110_f32)) goto L_b88;
                            }
                            if (!((v51 >> 10) & 1)) {
                                v52 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                                *(uint32_u *)&g_1423b0cec = v52;
                                *(uint32_u *)local_218 = (v52 & 0x7fffff) | 0x3f800000;
                                v53 = *(float_u *)local_218;
                                v42->f0x110_f32 = (v53 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v53)))) * v35 + v30->f0x554_f32 + 1.0f / v42->f0x114_f32;
                                v42->f0x11c_32 = *(uint32_u *)(a1->f0x128_64 + 232);
                                v49 = (void *)local_228;
                            }
                            if (shadow_3 != 0) {
                                shadow_3 = 1;
                            } else {
                                v54 = v42->f0xfc_32 & 0x200;
                                shadow_3 = 0;
                                if (v54 != 0) {
                                    shadow_3 = 1;
                                }
                            }
                            v42->f0xfc_32 = v42->f0xfc_32 & 0xfffff8ff;
                            if ((v42->f0xf8_32 & 0x500000) != 0x100000) {
                                *(ptr_u *)v49 = v42;
                                v55 = v31 + 1;
                                local_220 = v55;
                                local_228 = (uint64_t)v49 + 8;
                                v31 = v55;
                                v50 = *(uint32_u *)&g_1423c1738;
                            } else {
                                v56 = (struct s_140757800_41 *)v42->f0xd8_64;
                                if (v56 == NULL) {
                                    if (VCALL(v42, 179)(v42, v38, v39, v50) /* likely */ == 0) {
                                        if (VCALL(v42, 182)(v42) /* likely */ == 0) {
                                            v30 = (struct s_140757800_37 *)local_1e0;
                                            v50 = *(uint32_u *)&g_1423c1738;
                                            goto L_b88;
                                        }
                                    }
                                    v56 = v42;
                                }
                                *(uint32_u *)local_218 = 0;
                                v57 = (struct s_140757800_32 *)a1->f0x128_64;
                                if ((int32_t)v57->f0xc8_32 < 1) {
                                    v30 = (struct s_140757800_37 *)local_1e0;
                                } else {
                                    v58 = 0;
                                    do {
                                        v59 = *(ptr_u *)(v58 + v57->f0xc0_64);
                                        local_200 = (uint64_t)v59;
                                        *(uint32_u *)local_210 = 1;
                                        if (v59 == NULL) {
                                            v60 = v59;
                                            a1 = (struct s_140757800_0 *)shadow_0;
                                        } else {
                                            v61 = 0;
                                            v60 = v59;
                                            v62 = 0;
                                            do {
                                                v63 = (void *)v59->f0xb1c8_64;
                                                if (v63 == NULL) {
                                                    *(uint32_u *)local_210 = 0;
                                                    v64 = 0;
                                                } else {
                                                    v65 = (struct s_140757800_43 *)v59->f0x78_64;
                                                    if ((void *)v56 != v65 && (uint64_t)v56 != v65->f0x280_64) {
                                                        v66 = VCALL(v63, 114)(v63, v42, v56, v65) /* likely */;
                                                        v60 = (struct s_140757800_42 *)local_200;
                                                        if ((uint32_t)v66 == 0) {
                                                            v64 = *(uint32_u *)local_210;
                                                            goto L_b75;
                                                        }
                                                    }
                                                    *(ptr_u *)(v59->f0xb1d0_64 + ((int64_t)(int32_t)v59->f0xb1d8_32 << 3)) = v42;
                                                    v59->f0xb1d8_32 = v59->f0xb1d8_32 + 1;
                                                    *(uint32_u *)local_210 = 0;
                                                    v64 = 0;
                                                }
                                            L_b75:
                                                if (v61 >= (int32_t)v60->f0xb1c0_32) break;
                                                v59 = *(ptr_u *)(v60->f0xb1b8_64 + (v62 << 3));
                                                v61 = v61 + 1;
                                                v62 = v62 + 1;
                                            } while (v59 != NULL);
                                            a1 = (struct s_140757800_0 *)shadow_0;
                                            v57 = (struct s_140757800_32 *)a1->f0x128_64;
                                            if (v64 == 0) goto continue_b83;
                                        }
                                        v67 = (struct s_140757800_44 *)sub_140307700((void *)v60 + 0xb108, v42);
                                        if (v67 == NULL) goto continue_b83;
                                        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v57->f0xe8_32)) - v67->f0xb8_f64 >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v57->f0xf4_32))) {
                                            VCALL(v67, 80)(v67, u"Relevency timeout") /* likely */;
                                        }
                                    continue_b83:
                                        v68 = *(uint32_u *)local_218 + 1;
                                        *(uint32_u *)local_218 = v68;
                                        v57 = (struct s_140757800_32 *)a1->f0x128_64;
                                        v58 = v58 + 8;
                                    } while (v68 < (int32_t)v57->f0xc8_32);
                                    v43 = shadow_2;
                                    v44 = *(uint32_u *)local_208;
                                    v31 = local_220;
                                    v30 = (struct s_140757800_37 *)local_1e0;
                                }
                                v50 = *(uint32_u *)&g_1423c1738;
                            }
                        }
                    L_b88:
                        shadow_2 = v43;
                        v69 = *(ptr_u *)&g_1424ffc98;
                        v70 = (void *)v69->f0x78_64;
                        v38 = *(ptr_u *)(v70 + ((int64_t)v44 << 3));
                        v42 = NULL;
                        v39 = v38->f0x68_32;
                        for (;;) {
                            for (;;) {
                                if (v42 != NULL) goto break_b98;
                                if (v38->f0x4c8_32 == 0 || (uint32_t)v50 != 0) {
                                    v71 = v43 + 1;
                                    shadow_2 = v71;
                                    if (v71 < (int32_t)v39) {
                                        v43 = v71;
                                        goto continue_b97;
                                    }
                                    v43 = v71;
                                }
                                v72 = v44 + 1;
                                if (v72 >= (int32_t)v69->f0x80_32) goto break_b99;
                                v38 = *(ptr_u *)(v70 + ((int64_t)v72 << 3));
                                v73 = v38->f0x68_32;
                                if (v38->f0x4c8_32 != 0 && (uint32_t)v50 == 0) {
                                    v39 = (uint32_t)v73;
                                    v44 = v72;
                                    break;
                                }
                                v74 = v38->f0x1f0_32;
                                shadow_2 = v74;
                                if (v74 >= v73) {
                                    v43 = v74;
                                    v39 = (uint32_t)v73;
                                    v44 = v72;
                                    break;
                                }
                                v43 = v74;
                                v39 = (uint32_t)v73;
                                v44 = v72;
                            continue_b97:
                                v42 = *(ptr_u *)(v38->f0x60_64 + ((int64_t)v43 << 3));
                            }
                        }
                    break_b98:
                        *(uint32_u *)local_208 = v44;
                        v49 = (void *)local_228;
                    }
                }
            break_b99:
                local_220 = 0;
                v75 = (int32_t)v31;
                local_150 = v75;
                v76 = (struct s_140757800_32 *)a1->f0x128_64;
                if ((int32_t)v76->f0xc8_32 >= 1) {
                    local_200 = 0;
                    v77 = 0;
                    v78 = 0;
                    do {
                        v79 = *(ptr_u *)(v77 + v76->f0xc0_64);
                        local_130 = (uint64_t)v79;
                        if (shadow_3 == 0) {
                            if (!(v76->f0xe8_f32 >= v79->f0x314_f32)) {
                                if (v75 >= 1) {
                                    v80 = (void *)local_1b0;
                                    v81 = 0;
                                    do {
                                        v82 = *(ptr_u *)(v80 + (v81 << 3));
                                        if (v82 == NULL) goto continue_b118;
                                        if ((v82->f0xfc_32 & 0x400) != 0) goto continue_b118;
                                        v83 = v79->f0xb150_32;
                                        if (v83 == 0) {
                                            v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                            v80 = (void *)local_1b0;
                                        } else {
                                            v84 = (0x9e3779b9 - (uint32_t)(uint64_t)v82) ^ ((uint32_t)(uint64_t)v82 << 8);
                                            v85 = -(uint32_t)(v84 + (uint64_t)v82) ^ (v84 >> 13);
                                            v86 = ((uint32_t)(uint64_t)v82 - v85 - v84) ^ (v85 >> 12);
                                            v87 = (v84 - v86 - v85) ^ (v86 << 16);
                                            v88 = (v85 - v86 - v87) ^ (v87 >> 5);
                                            v89 = (v86 - v88 - v87) ^ (v88 >> 3);
                                            v90 = (v89 << 10) ^ (v87 - v89 - v88);
                                            v91 = v79->f0xb148_64;
                                            v92 = *(uint32_u *)(((v91 == 0 ? (uint64_t)v79 + 0xb140 : 0) | v91) + ((((int32_t)(v88 - v90 - v89) ^ ((uint64_t)v90 >> 15)) & ((int64_t)v83 - 1)) << 2));
                                            if (v92 == -1) {
                                                v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                            } else {
                                                v93 = (void *)v79->f0xb108_64;
                                                v94 = v92;
                                                for (;;) {
                                                    v95 = v93 + (int64_t)v94 * 24;
                                                    if (*(uint64_u *)v95 == (uint64_t)v82) break;
                                                    v96 = *(uint32_u *)(v95 + 16);
                                                    if (v96 == -1) {
                                                        v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                                        goto L_b117;
                                                    }
                                                    v94 = v96;
                                                }
                                                if (v95 == NULL) {
                                                    v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                                } else {
                                                    v97 = *(ptr_u *)(v95 + 8);
                                                    if (v97 == NULL) {
                                                        v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                                    } else if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v82->f0x11c_32)) > v97->f0xc0_f64) {
                                                        v82->f0xfc_32 = v82->f0xfc_32 | 0x400;
                                                    }
                                                }
                                            }
                                        L_b117:
                                            v80 = (void *)local_1b0;
                                        }
                                    continue_b118:
                                        v81 = v81 + 1;
                                    } while (v81 < v75);
                                    v78 = local_220;
                                    v77 = local_200;
                                }
                                v79->f0x22c_32 = 0;
                                goto continue_b348;
                            }
                        }
                        if (v79->f0xb1c8_64 == 0) goto continue_b348;
                        v98 = v79->f0x310_32;
                        if (v98 >= 1) {
                            v99 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v98));
                            v100 = v76->f0xe8_f32 - v79->f0x314_f32;
                            if (!(0.0f > v100)) {
                                v101 = f32_min_x86(v100, v99);
                            } else {
                                v101 = 0.0f;
                            }
                            v102 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                            *(uint32_u *)&g_1423b0cec = v102;
                            shadow_2 = (v102 & 0x7fffff) | 0x3f800000;
                            v103 = v99 * 0.5f;
                            v104 = as_f32(shadow_2);
                            v79->f0x314_f32 = (v104 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v104)))) * (v99 * 1.5f - v103) + v103 + *(float_u *)(a1->f0x128_64 + 232) - v101;
                        }
                        v105 = (struct s_140757800_49 *)v79->f0x78_64;
                        v106 = v105->f0x560_f32;
                        if (f32_unordered(v106, 0.0f) || f32_lessgreater(v106, 0.0f)) {
                            v107 = *(uint64_u *)(v105->f0x0_64 + 536);
                            ((fn_t)v107)(v105, sub_1403a9c70(v105, *(uint64_u *)&g_1424fc5b0, 0), 0, 0) /* likely */;
                        }
                        if ((int32_t)v79->f0xb1c0_32 >= 1) {
                            v108 = 0;
                            v109 = 0;
                            do {
                                v110 = *(ptr_u *)(*(uint64_u *)(v79->f0xb1b8_64 + v108) + 120);
                                if (v110 == NULL) goto continue_b135;
                                if (v110->f0x560_f32 > 0.0f) {
                                    v111 = *(uint64_u *)(v110->f0x0_64 + 536);
                                    ((fn_t)v111)(v110, sub_1403a9c70(v110, *(uint64_u *)&g_1424fc5b0, 0), 0, 0) /* likely */;
                                }
                            continue_b135:
                                v112 = v109 + 1;
                                v108 = v108 + 8;
                                v109 = v112;
                            } while (v109 < (int32_t)v79->f0xb1c0_32);
                        }
                        local_178 = (uint64_t)&g_1423b0d20;
                        local_170 = *(uint64_u *)&g_1423b0d30;
                        local_168 = *(uint64_u *)&g_1423b0d48;
                        local_160 = 0;
                        local_158 = *(uint64_u *)&g_1423b0d50;
                        *(ptr_u *)&g_1423b0d50 = &local_178;
                        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
                        a1->f0x1f0_32 = a1->f0x1f0_32 + 1;
                        v79->f0x20c_32 = v79->f0x20c_32 + 1;
                        if ((int32_t)v79->f0xb100_32 >= 1) {
                            v113 = 0;
                            v114 = 0;
                            do {
                                *(uint32_u *)(*(uint64_u *)(v79->f0xb0f8_64 + v113) + 268) = a1->f0x1f0_32;
                                v115 = v114 + 1;
                                v113 = v113 + 8;
                                v114 = v115;
                            } while (v114 < (int32_t)v79->f0xb100_32);
                        }
                        v116 = v30->f0x674_32;
                        v30->f0x670_32 = 0;
                        if (v116 <= -1) {
                            v30->f0x674_32 = 0;
                            v117 = v30->f0x668_64;
                            if (v117 != 0) {
                                v30->f0x668_64 = sub_140324c10(v117, 0, 8) /* likely */;
                            }
                        }
                        v118 = v30->f0x670_32;
                        v119 = v118 + 1;
                        v30->f0x670_32 = v119;
                        v120 = v30->f0x674_32;
                        if (v119 > v120) {
                            v121 = sub_1402d7bd0((uint32_t)v119, (uint32_t)v120, 40);
                            v30->f0x674_32 = v121;
                            v122 = v30->f0x668_64;
                            if (v122 != 0 || (int32_t)v121 >= 1) {
                                v30->f0x668_64 = sub_140324c10(v122, (uint32_t)(v121 * 5) << 3, 8) /* likely */;
                            }
                        }
                        v123 = (void *)(v30->f0x668_64 + (int64_t)v118 * 40);
                        if (v123 != NULL) {
                            sub_14074fbc0(v123, v79);
                        }
                        if ((int32_t)v79->f0xb1c0_32 >= 1) {
                            v124 = 0;
                            v125 = 0;
                            do {
                                if (*(uint64_u *)(*(uint64_u *)(v79->f0xb1b8_64 + v124) + 0xb1c8) == 0) goto continue_b157;
                                v126 = v30->f0x670_32;
                                v127 = v126 + 1;
                                v30->f0x670_32 = v127;
                                v128 = v30->f0x674_32;
                                if (v127 > v128) {
                                    v129 = sub_1402d7bd0((uint32_t)v127, (uint32_t)v128, 40);
                                    v30->f0x674_32 = v129;
                                    v130 = v30->f0x668_64;
                                    if (v130 != 0 || (int32_t)v129 >= 1) {
                                        v30->f0x668_64 = sub_140324c10(v130, (uint32_t)(v129 * 5) << 3, 8) /* likely */;
                                    }
                                }
                                v131 = (void *)(v30->f0x668_64 + (int64_t)v126 * 40);
                                if (v131 != NULL) {
                                    sub_14074fbc0(v131, *(uint64_u *)(v79->f0xb1b8_64 + v124));
                                }
                            continue_b157:
                                v132 = v125 + 1;
                                v124 = v124 + 8;
                                v125 = v132;
                            } while (v125 < (int32_t)v79->f0xb1c0_32);
                        }
                        shadow_2 = 0;
                        local_228 = 0;
                        v133 = sub_1406b8940();
                        v134 = (uint32_t)(v133 + 2) * 24;
                        v135 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                        local_1a8 = v135;
                        v136 = (void *)(v135 + v134);
                        v137 = *(uint64_u *)&g_1423b0d38;
                        if ((uint64_t)v136 > v137) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v134 + 8));
                            v135 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                            local_1a8 = v135;
                            v136 = (void *)(v135 + v134);
                            v137 = *(uint64_u *)&g_1423b0d38;
                        }
                        *(ptr_u *)&g_1423b0d30 = v136;
                        v138 = ((uint64_t)(uint32_t)v133 << 3) + 16;
                        v139 = ((uint64_t)v136 + 7) & 0xfffffffffffffff8;
                        *(uint64_u *)local_210 = v139;
                        v140 = v139 + v138;
                        if (v140 > v137) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v138 + 8));
                            v139 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                            *(uint64_u *)local_210 = v139;
                            v140 = v138 + v139;
                        }
                        *(uint64_u *)&g_1423b0d30 = v140;
                        *(uint64_u *)local_208 = 0;
                        if ((int64_t)local_150 < 1) {
                            v141 = 0;
                        } else {
                            *(uint64_u *)local_218 = v139;
                            v142 = 0;
                            v143 = (struct s_140757800_55 *)shadow_0;
                            v141 = 0;
                            v144 = (struct s_140757800_54 *)local_1e0;
                            do {
                                v145 = *(ptr_u *)(local_1b0 + (v142 << 3));
                                if (v145->f0x10c_32 == v143->f0x1f0_32) goto continue_b187;
                                v146 = v79->f0xb150_32;
                                if (v146 == 0) {
                                    v147 = NULL;
                                } else {
                                    v148 = ((uint32_t)(uint64_t)v145 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v145);
                                    v149 = -(uint32_t)((uint64_t)v145 + v148) ^ (v148 >> 13);
                                    v150 = ((uint32_t)(uint64_t)v145 - v149 - v148) ^ (v149 >> 12);
                                    v151 = (v148 - v150 - v149) ^ (v150 << 16);
                                    v152 = (v149 - v151 - v150) ^ (v151 >> 5);
                                    v153 = (v150 - v152 - v151) ^ (v152 >> 3);
                                    v154 = (v153 << 10) ^ (v151 - v153 - v152);
                                    v155 = v79->f0xb148_64;
                                    v156 = *(uint32_u *)(((v155 == 0 ? (uint64_t)v79 + 0xb140 : 0) | v155) + ((((int32_t)(v152 - v154 - v153) ^ ((uint64_t)v154 >> 15)) & ((int64_t)v146 - 1)) << 2));
                                    if (v156 == -1) {
                                        v147 = NULL;
                                    } else {
                                        v157 = (void *)v79->f0xb108_64;
                                        v158 = v156;
                                        for (;;) {
                                            v159 = v157 + (int64_t)v158 * 24;
                                            if (*(uint64_u *)v159 == (uint64_t)v145) break;
                                            v160 = *(uint32_u *)(v159 + 16);
                                            if (v160 == -1) {
                                                v147 = NULL;
                                                goto L_b171;
                                            }
                                            v158 = v160;
                                        }
                                        if (v159 == NULL) {
                                            v147 = NULL;
                                        } else {
                                            v147 = *(ptr_u *)(v159 + 8);
                                        }
                                    }
                                }
                            L_b171:
                                if ((v145->f0xf8_32 & 0x10000000) == 0 || v147 == NULL || (v147->f0xc8_8 & 2) != 0 || v147->f0xd8_32 == 0 || v147->f0xf8_32 != 0) {
                                    v145->f0x10c_32 = v143->f0x1f0_32;
                                    *(ptr_u *)&local_148[8] = v145;
                                    local_138 = (uint64_t)v147;
                                    v161 = (struct s_140757800_59 *)v79->f0xc0_64;
                                    if (v147 == NULL) {
                                        v162 = v_fconvert32to64x2((uint64_t)v161->f0xf8_32);
                                    } else {
                                        v163 = v_fconvert32to64x2((uint64_t)v161->f0xe8_32);
                                        v162 = insert128(v163, as_u64(as_f64((uint64_t)v163) - v147->f0xc0_f64), 0, 64);
                                    }
                                    *(uint32_u *)local_148 = 0;
                                    if ((int32_t)v144->f0x670_32 >= 1) {
                                        v164 = (struct s_140757800_60 *)local_1e0;
                                        v165 = 0;
                                        v166 = 0;
                                        v167 = 0;
                                        do {
                                            v168 = (void *)v164->f0x668_64;
                                            v169 = v165;
                                            v170 = as_f32((uint32_t)VCALL(v145, 93)(v145, v168 + ((v169 * 5 + 2) << 3), v168 + 28 + v169 * 40, *(uint64_u *)(v168 + v166), v147, (uint32_t)v_fconvert64to32x2(v162), 0) /* likely */) * 65536.0f;
                                            v171 = (int32_t)f32_to_i32_nearest(v170 + v170 + 0.5f) >> 1;
                                            v172 = v167 >= v171 ? v167 : v171;
                                            v173 = v165 + 1;
                                            v165 = v173;
                                            v166 = v166 + 40;
                                            v167 = v172;
                                        } while (v165 < (int32_t)v164->f0x670_32);
                                        *(uint32_u *)local_148 = v172;
                                        v142 = *(uint64_u *)local_208;
                                        v143 = (struct s_140757800_55 *)shadow_0;
                                        v79 = (struct s_140757800_46 *)local_130;
                                        v144 = (struct s_140757800_54 *)local_1e0;
                                    }
                                    *(uint128_u *)v135 = *(uint128_u *)local_148;
                                    *(uint64_u *)(v135 + 16) = local_138;
                                    v174 = shadow_2;
                                    v175 = *(ptr_u *)local_218;
                                    *(uint64_u *)v175 = local_1a8 + (int64_t)v174 * 24;
                                    shadow_2 = v174 + 1;
                                    v141 = local_228 + 1;
                                    local_228 = v141;
                                    *(ptr_u *)local_218 = v175 + 8;
                                    v135 = v135 + 24;
                                } else {
                                    v147->f0xb8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v143->f0x128_64 + 232));
                                }
                            continue_b187:
                                v142 = v142 + 1;
                                *(uint64_u *)local_208 = v142;
                            } while (v142 < (int64_t)local_150);
                            v135 = local_1a8;
                            v30 = (struct s_140757800_37 *)local_1e0;
                        }
                        *(uint32_u *)local_208 = 0;
                        local_1d8 = 0;
                        v176 = v79;
                        v177 = 0;
                        v178 = 0;
                        do {
                            *(uint32_u *)local_218 = 0;
                            if ((int32_t)v79->f0xb1d8_32 < 1) {
                                v179 = v178;
                            } else {
                                local_120 = 0;
                                local_128 = v135 + v141 * 24;
                                v180 = 0;
                                v181 = (struct s_140757800_61 *)shadow_0;
                                v182 = 0;
                                do {
                                    v183 = *(ptr_u *)(v180 + v79->f0xb1d0_64);
                                    if (v183->f0x10c_32 == v181->f0x1f0_32) goto continue_b215;
                                    v184 = v176->f0xb150_32;
                                    if (v184 == 0) {
                                        v185 = NULL;
                                    } else {
                                        v186 = ((uint32_t)(uint64_t)v183 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v183);
                                        v187 = -(uint32_t)((uint64_t)v183 + v186) ^ (v186 >> 13);
                                        v188 = ((uint32_t)(uint64_t)v183 - v187 - v186) ^ (v187 >> 12);
                                        v189 = (v186 - v188 - v187) ^ (v188 << 16);
                                        v190 = (v187 - v189 - v188) ^ (v189 >> 5);
                                        v191 = (v188 - v190 - v189) ^ (v190 >> 3);
                                        v192 = (v191 << 10) ^ (v189 - v191 - v190);
                                        v193 = v176->f0xb148_64;
                                        v194 = *(uint32_u *)(((v193 == 0 ? (uint64_t)v176 + 0xb140 : 0) | v193) + ((((int32_t)(v190 - v192 - v191) ^ ((uint64_t)v192 >> 15)) & ((int64_t)v184 - 1)) << 2));
                                        if (v194 == -1) {
                                            v185 = NULL;
                                        } else {
                                            v195 = (void *)v176->f0xb108_64;
                                            v196 = v194;
                                            for (;;) {
                                                v197 = v195 + (int64_t)v196 * 24;
                                                if (*(uint64_u *)v197 == (uint64_t)v183) break;
                                                v198 = *(uint32_u *)(v197 + 16);
                                                if (v198 == -1) {
                                                    v185 = NULL;
                                                    goto L_b199;
                                                }
                                                v196 = v198;
                                            }
                                            if (v197 == NULL) {
                                                v185 = NULL;
                                            } else {
                                                v185 = *(ptr_u *)(v197 + 8);
                                            }
                                        }
                                    }
                                L_b199:
                                    if ((v183->f0xf8_32 & 0x10000000) == 0 || v185 == NULL || (v185->f0xc8_8 & 2) != 0 || v185->f0xd8_32 == 0 || v185->f0xf8_32 != 0) {
                                        v183->f0x10c_32 = v181->f0x1f0_32;
                                        *(ptr_u *)&local_148[8] = v183;
                                        local_138 = (uint64_t)v185;
                                        v199 = (struct s_140757800_59 *)v79->f0xc0_64;
                                        if (v185 == NULL) {
                                            v200 = v_fconvert32to64x2((uint64_t)v199->f0xf8_32);
                                        } else {
                                            v201 = v_fconvert32to64x2((uint64_t)v199->f0xe8_32);
                                            v200 = insert128(v201, as_u64(as_f64((uint64_t)v201) - v185->f0xc0_f64), 0, 64);
                                        }
                                        *(uint32_u *)local_148 = 0;
                                        if ((int32_t)v30->f0x670_32 >= 1) {
                                            v202 = 0;
                                            v203 = 0;
                                            v204 = 0;
                                            do {
                                                v205 = (void *)v30->f0x668_64;
                                                v206 = v202;
                                                v207 = as_f32((uint32_t)VCALL(v183, 93)(v183, v205 + ((v206 * 5 + 2) << 3), v205 + (v206 * 40 + 28), *(uint64_u *)(v205 + v203), v185, (uint32_t)v_fconvert64to32x2(v200), 0) /* likely */) * 65536.0f;
                                                v208 = (int32_t)f32_to_i32_nearest(v207 + v207 + 0.5f) >> 1;
                                                v209 = v204 >= v208 ? v204 : v208;
                                                v210 = v202 + 1;
                                                v202 = v210;
                                                v203 = v203 + 40;
                                                v204 = v209;
                                            } while (v202 < (int32_t)v30->f0x670_32);
                                            *(uint32_u *)local_148 = v209;
                                            v182 = *(uint32_u *)local_218;
                                            v180 = local_120;
                                            v176 = (struct s_140757800_46 *)local_130;
                                        }
                                        v211 = (struct s_140757800_65 *)local_128;
                                        *(uint128_u *)v211 = *(uint128_u *)local_148;
                                        v211->f0x10_64 = local_138;
                                        v212 = shadow_2;
                                        v213 = local_228;
                                        *(uint64_u *)(*(uint64_u *)local_210 + (v213 << 3)) = local_1a8 + (int64_t)v212 * 24;
                                        shadow_2 = v212 + 1;
                                        v141 = v213 + 1;
                                        local_228 = v141;
                                        local_128 = (uint64_t)v211 + 24;
                                        v181 = (struct s_140757800_61 *)shadow_0;
                                    } else {
                                        v185->f0xb8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v181->f0x128_64 + 232));
                                    }
                                continue_b215:
                                    v214 = v182 + 1;
                                    *(uint32_u *)local_218 = v214;
                                    v180 = v180 + 8;
                                    local_120 = v180;
                                    v182 = v214;
                                } while (v182 < (int32_t)v79->f0xb1d8_32);
                                v177 = *(uint32_u *)local_208;
                                v179 = local_1d8;
                            }
                            v79->f0xb1d0_64 = 0;
                            v79->f0xb1d8_32 = 0;
                            if (v177 >= (int32_t)v176->f0xb1c0_32) break;
                            *(uint32_u *)local_208 = v177 + 1;
                            v178 = v179 + 1;
                            local_1d8 = v178;
                            v79 = *(ptr_u *)(v176->f0xb1b8_64 + (v179 << 3));
                            v135 = local_1a8;
                            v177 = *(uint32_u *)local_208;
                        } while (v79 != NULL);
                        v215 = shadow_2;
                        v216 = *(ptr_u *)local_210;
                        sub_14074e380(v216, (uint32_t)v215);
                        v217 = (uint32_t)VCALL(v176, 87)(v176, 0) /* likely */;
                        v218 = v217 == 0;
                        *(uint32_u *)local_208 = v218;
                        v219 = *(double_u *)&g_142515630;
                        if (f64_unordered(v219, 0.0) || f64_lessgreater(v219, 0.0)) {
                            QueryPerformanceCounter(&local_118) /* likely */;
                            if (*(double_u *)&g_142515630 > (double)(int64_t)local_118 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                                if (v217 == 0) {
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Lag: bNewSaturated") /* likely */;
                                    local_228 = v215;
                                    v220 = v218;
                                    v221 = 0;
                                    goto L_b298;
                                }
                            } else {
                                *(uint64_u *)&g_142515630 = 0;
                            }
                        }
                        local_228 = v215;
                        if (v217 != 0) {
                            shadow_2 = 0;
                            if (v215 < 1) {
                                v220 = v218;
                                v221 = 0;
                            } else {
                                v221 = 0;
                                for (;;) {
                                    if ((uint32_t)VCALL(v176, 87)(v176, 0) /* likely */ == 0) break;
                                    v222 = *(ptr_u *)(v216 + (v221 << 3));
                                    v223 = (struct s_140757800_67 *)v222->f0x10_64;
                                    v224 = v223 == NULL;
                                    if (!v224 && v223->f0xa8_64 == 0) goto continue_b272;
                                    v225 = (struct s_140757800_68 *)v222->f0x8_64;
                                    if ((v225->f0xf8_32 & 0x8000000) == 0) {
                                        if (!v224) {
                                            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)(shadow_0 + 296) + 232))) - v223->f0xb8_f64 > 1.0)) goto L_b239;
                                        }
                                        if ((int32_t)v30->f0x670_32 >= 1) {
                                            v226 = 0;
                                            v227 = 0;
                                            do {
                                                v228 = (void *)v30->f0x668_64;
                                                v229 = v226;
                                                v230 = v228 + v227;
                                                if ((uint32_t)VCALL(v225, 113)(v225, *(uint64_u *)v230, *(uint64_u *)(v230 + 8), v228 + (((v229 << 2) + 2 + v229) << 3)) /* likely */ == 0) goto continue_140758e26;
                                                if (v223 == NULL) {
                                                    v231 = (void *)v176->f0x130_64;
                                                    if ((uint32_t)VCALL(v231, 80)(v231, v225->f0x50_64) /* likely */ == 0) goto continue_b272;
                                                    v232 = (void *)v176->f0x130_64;
                                                    v233 = *(ptr_u *)v232;
                                                    if ((v225->f0xf8_8 & 9) != 0) {
                                                        v234 = v225;
                                                    } else {
                                                        v234 = (struct s_140757800_68 *)v225->f0x58_64;
                                                    }
                                                    if ((uint32_t)VTCALL(v233, 80)(v232, v234) /* likely */ == 0) goto continue_b272;
                                                    v235 = (struct s_140757800_74 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
                                                    if (v235->f0x38_32 == -1) {
                                                        v236 = (struct s_140757800_75 *)sub_1403a6150(local_f8, u"<uninitialized>", 1);
                                                    } else {
                                                        v236 = (void *)v235 + 72;
                                                    }
                                                    if (v176->f0xb190_64 == v236->f0x0_64) {
                                                        if ((uint32_t)VCALL(v176, 97)(v176, v225) /* likely */ != 0) {
                                                            v223 = (struct s_140757800_67 *)sub_140ba0680(v176, 2, 1, 0xffffffff);
                                                            if (v223 == NULL) goto continue_b272;
                                                            sub_140bb1ce0(v223, v225);
                                                            goto L_b267;
                                                        }
                                                    }
                                                    if (!(1.0f > v225->f0x114_f32)) goto continue_b272;
                                                    v237 = rand() /* likely */;
                                                    v225->f0x110_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v237)) / 32767.0f * 0.2f + v30->f0x554_f32;
                                                    goto continue_b272;
                                                }
                                            L_b267:
                                                v238 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                                                *(uint32_u *)&g_1423b0cec = v238;
                                                *(uint32_u *)local_218 = (v238 & 0x7fffff) | 0x3f800000;
                                                v239 = *(float_u *)local_218;
                                                v223->f0xb8_64 = v_fconvert32to64x2((uint64_t)as_u32((v239 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v239)))) * 0.5f + *(float_u *)(*(uint64_u *)(shadow_0 + 296) + 232)));
                                                goto L_b268;
                                            continue_140758e26:
                                                v240 = v226 + 1;
                                                v226 = v240;
                                                v227 = v227 + 40;
                                            } while (v226 < (int32_t)v30->f0x670_32);
                                        }
                                    }
                                L_b239:
                                    if (v224) goto continue_b272;
                                    v241 = *(ptr_u *)(shadow_0 + 296);
                                    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v241->f0xf4_32)) > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v241->f0xe8_32)) - v223->f0xb8_f64)) {
                                        VCALL(v223, 80)(v223, u"No longer relevant") /* likely */;
                                        if ((int32_t)v225->f0x1e8_32 < 1) goto continue_b272;
                                        v242 = 0;
                                        v243 = 0;
                                        do {
                                            v244 = *(ptr_u *)(v242 + v225->f0x1e0_64);
                                            if (v244 == NULL) goto continue_b279;
                                            v245 = v244->f0xf8_32;
                                            if ((v245 >> 22) & 1 || (v244->f0x1d0_64 == 0 && ((uint64_t)v225 != v244->f0xd8_64 || ((uint8_t)v245 & 0x40) != 0))) goto continue_b279;
                                            v246 = v176->f0xb150_32;
                                            if (v246 == 0) goto continue_b279;
                                            v247 = ((uint32_t)(uint64_t)v244 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v244);
                                            v248 = -(uint32_t)(v247 + (uint64_t)v244) ^ (v247 >> 13);
                                            v249 = ((uint32_t)(uint64_t)v244 - v247 - v248) ^ (v248 >> 12);
                                            v250 = (v247 - v249 - v248) ^ (v249 << 16);
                                            v251 = (v248 - v250 - v249) ^ (v250 >> 5);
                                            v252 = (v249 - v251 - v250) ^ (v251 >> 3);
                                            v253 = (v252 << 10) ^ (v250 - v252 - v251);
                                            v254 = v176->f0xb148_64;
                                            v255 = *(uint32_u *)(((v254 == 0 ? (uint64_t)v176 + 0xb140 : 0) | v254) + ((((int32_t)(v251 - v253 - v252) ^ ((uint64_t)v253 >> 15)) & ((int64_t)v246 - 1)) << 2));
                                            if (v255 == -1) goto continue_b279;
                                            v256 = (void *)v176->f0xb108_64;
                                            v257 = v255;
                                            for (;;) {
                                                v258 = v256 + (int64_t)v257 * 24;
                                                if (*(uint64_u *)v258 == (uint64_t)v244) break;
                                                v259 = *(uint32_u *)(v258 + 16);
                                                if (v259 == -1) goto continue_b279;
                                                v257 = v259;
                                            }
                                            if (v258 == NULL) goto continue_b279;
                                            v260 = *(ptr_u *)(v258 + 8);
                                            if (v260 != NULL) {
                                                VCALL(v260, 80)(v260, u"No longer relevent", v254, v244) /* likely */;
                                            }
                                        continue_b279:
                                            v261 = v243 + 1;
                                            v242 = v242 + 8;
                                            v243 = v261;
                                        } while (v243 < (int32_t)v225->f0x1e8_32);
                                        goto continue_b272;
                                    }
                                L_b268:
                                    if ((uint32_t)sub_140ba74a0(v223, 0) /* likely */ == 0) {
                                        v225->f0xfc_32 = v225->f0xfc_32 | 0x100;
                                        v262 = *(double_u *)&g_142515630;
                                        if (f64_unordered(v262, 0.0) || f64_lessgreater(v262, 0.0)) {
                                            QueryPerformanceCounter(&local_110) /* likely */;
                                            if (*(double_u *)&g_142515630 > (double)(int64_t)local_110 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                                                if (v225->f0x38_32 != -1) {
                                                    sub_1403c4d50((void *)v225 + 72, &local_1d0);
                                                    v263 = *(uint32_u *)local_1c8;
                                                } else {
                                                    local_1d0 = 0;
                                                    *(uint32_u *)local_1c8 = 16;
                                                    *(uint32_u *)&local_1c8[4] = 16;
                                                    v264 = sub_140324c10(0, 32, 8) /* likely */;
                                                    local_1d0 = v264;
                                                    v265 = *(uint32_u *)local_1c8;
                                                    if (v265 == 0) {
                                                        v263 = v265;
                                                    } else {
                                                        memcpy(v264, u"<uninitialized>", (int64_t)v265 << 1) /* likely */;
                                                        v263 = *(uint32_u *)local_1c8;
                                                    }
                                                }
                                                v266 = shadow_2;
                                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Lag: saturated B: %d %s", v266, v263 != 0 ? local_1d0 : (uint64_t)&g_141a682c0) /* likely */;
                                                *(uint64_u *)local_1c8 = 0;
                                                v267 = local_1d0;
                                                if (v267 != 0) {
                                                    sub_140324820(v267) /* likely */;
                                                    local_1d0 = 0;
                                                }
                                            } else {
                                                *(uint64_u *)&g_142515630 = 0;
                                                v266 = shadow_2;
                                            }
                                        } else {
                                            v266 = shadow_2;
                                        }
                                    } else {
                                        sub_140bad9f0(v223);
                                        local_1e8 = local_1e8 + 1;
                                        v266 = shadow_2;
                                    }
                                    if ((uint32_t)VCALL(v176, 87)(v176, 0) /* likely */ != 0) goto continue_b272;
                                    v268 = *(double_u *)&g_142515630;
                                    if (f64_unordered(v268, 0.0) || f64_lessgreater(v268, 0.0)) {
                                        QueryPerformanceCounter(&local_108) /* likely */;
                                        if (*(double_u *)&g_142515630 > (double)(int64_t)local_108 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                                            if (v225->f0x38_32 != -1) {
                                                sub_1403c4d50((void *)v225 + 72, &local_1c0);
                                                v269 = *(uint32_u *)local_1b8;
                                            } else {
                                                local_1c0 = 0;
                                                *(uint32_u *)local_1b8 = 16;
                                                *(uint32_u *)&local_1b8[4] = 16;
                                                v270 = sub_140324c10(0, 32, 8) /* likely */;
                                                local_1c0 = v270;
                                                v271 = *(uint32_u *)local_1b8;
                                                if (v271 == 0) {
                                                    v269 = v271;
                                                } else {
                                                    memcpy(v270, u"<uninitialized>", (int64_t)v271 << 1) /* likely */;
                                                    v269 = *(uint32_u *)local_1b8;
                                                }
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Lag: saturated C: %d %s", (uint32_t)v266, v269 != 0 ? local_1c0 : (uint64_t)&g_141a682c0) /* likely */;
                                            *(uint64_u *)local_1b8 = 0;
                                            v272 = local_1c0;
                                            if (v272 != 0) {
                                                sub_140324820(v272) /* likely */;
                                                local_1c0 = 0;
                                            }
                                        } else {
                                            *(uint64_u *)&g_142515630 = 0;
                                        }
                                    }
                                    v220 = 1;
                                    v216 = *(ptr_u *)local_210;
                                    goto L_b298;
                                continue_b272:
                                    shadow_2 = shadow_2 + 1;
                                    v221 = v221 + 1;
                                    v216 = *(ptr_u *)local_210;
                                    if (v221 >= (int64_t)local_228) {
                                        v220 = *(uint32_u *)local_208;
                                        goto L_b298;
                                    }
                                }
                                v273 = *(double_u *)&g_142515630;
                                if (f64_unordered(v273, 0.0) || f64_lessgreater(v273, 0.0)) {
                                    QueryPerformanceCounter(&local_100) /* likely */;
                                    if (*(double_u *)&g_142515630 > (double)(int64_t)local_100 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0) {
                                        v274 = *(ptr_u *)(*(uint64_u *)(v216 + (v221 << 3)) + 8);
                                        if (v274 != NULL) {
                                            if (v274->f0x38_32 != -1) {
                                                sub_1403c4d50((void *)v274 + 72, &local_1f8);
                                                v275 = *(uint32_u *)local_1f0;
                                            } else {
                                                local_1f8 = 0;
                                                *(uint32_u *)local_1f0 = 16;
                                                *(uint32_u *)&local_1f0[4] = 16;
                                                v276 = sub_140324c10(0, 32, 8) /* likely */;
                                                local_1f8 = v276;
                                                v277 = *(uint32_u *)local_1f0;
                                                if (v277 == 0) {
                                                    v275 = v277;
                                                } else {
                                                    memcpy(v276, u"<uninitialized>", (int64_t)v277 << 1) /* likely */;
                                                    v275 = *(uint32_u *)local_1f0;
                                                }
                                            }
                                        } else {
                                            local_1f8 = (uint64_t)v274;
                                            *(uint32_u *)local_1f0 = 5;
                                            *(uint32_u *)&local_1f0[4] = 5;
                                            v278 = sub_140324c10(v274, 10, 8) /* likely */;
                                            local_1f8 = v278;
                                            v279 = *(uint32_u *)local_1f0;
                                            if (v279 == 0) {
                                                v275 = v279;
                                            } else {
                                                memcpy(v278, u"None", (int64_t)v279 << 1) /* likely */;
                                                v275 = *(uint32_u *)local_1f0;
                                            }
                                        }
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Lag: saturated A: %s", v275 != 0 ? local_1f8 : (uint64_t)&g_141a682c0) /* likely */;
                                        *(uint64_u *)local_1f0 = 0;
                                        v280 = local_1f8;
                                        if (v280 == 0) {
                                            v220 = 1;
                                        } else {
                                            sub_140324820(v280) /* likely */;
                                            local_1f8 = 0;
                                            v220 = 1;
                                        }
                                    } else {
                                        *(uint64_u *)&g_142515630 = 0;
                                        v220 = 1;
                                    }
                                } else {
                                    v220 = 1;
                                }
                            }
                        } else {
                            v220 = v218;
                            v221 = 0;
                        }
                    L_b298:
                        if ((int32_t)v30->f0x670_32 >= 1) {
                            v281 = 0;
                            v282 = 0;
                            do {
                                v283 = *(uint64_u *)(v30->f0x668_64 + v281) + 1168;
                                *(uint32_u *)v283 = (*(uint32_u *)v283 & 0xfffffbff) | (v220 << 10);
                                v284 = v282 + 1;
                                v281 = v281 + 40;
                                v282 = v284;
                            } while (v282 < (int32_t)v30->f0x670_32);
                        }
                        v285 = local_228;
                        while (v221 < v285) {
                            v286 = *(ptr_u *)(v216 + (v221 << 3));
                            v287 = (struct s_140757800_80 *)v286->f0x8_64;
                            v288 = (struct s_140757800_81 *)v286->f0x10_64;
                            v289 = v288 == NULL;
                            if (!v289) {
                                if (1.0 >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)(shadow_0 + 296) + 232))) - v288->f0xb8_f64) {
                                    v287->f0xfc_32 = v287->f0xfc_32 | 0x400;
                                    goto continue_b336;
                                }
                            }
                            if ((int32_t)v30->f0x670_32 < 1) goto continue_b336;
                            v290 = 0;
                            v291 = 0;
                            for (;;) {
                                v292 = (void *)v30->f0x668_64;
                                v293 = v290;
                                v294 = v292 + v291;
                                if ((uint32_t)VCALL(v287, 113)(v287, *(uint64_u *)v294, *(uint64_u *)(v294 + 8), v292 + (((v293 << 2) + 2 + v293) << 3)) /* likely */ != 0) break;
                                v295 = v290 + 1;
                                if (v295 >= (int32_t)v30->f0x670_32) goto continue_b336;
                                v290 = v295;
                                v291 = v291 + 40;
                            }
                            v287->f0xfc_32 = v287->f0xfc_32 | 0x400;
                            if (!v289) {
                                v296 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                                *(uint32_u *)&g_1423b0cec = v296;
                                shadow_2 = (v296 & 0x7fffff) | 0x3f800000;
                                v297 = as_f32(shadow_2);
                                v288->f0xb8_64 = v_fconvert32to64x2((uint64_t)as_u32((v297 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v297)))) * 0.5f + *(float_u *)(*(uint64_u *)(shadow_0 + 296) + 232)));
                            }
                        continue_b336:
                            v221 = v221 + 1;
                            v216 = *(ptr_u *)local_210;
                        }
                        v298 = (struct s_140757800_88 *)local_178;
                        if (v298 != NULL && local_160 == 0) {
                            local_160 = 1;
                            v298->f0x40_32 = v298->f0x40_32 - 1;
                            v299 = local_168;
                            v300 = (struct s_140757800_89 *)local_178;
                            if (v299 != v300->f0x28_64) {
                                sub_1403933c0(v300, v299);
                                v300 = (struct s_140757800_89 *)local_178;
                            }
                            v300->f0x10_64 = local_170;
                            *(uint64_u *)(local_178 + 48) = local_158;
                            local_170 = 0;
                            v298 = (struct s_140757800_88 *)local_178;
                        }
                        if (v298 != NULL && local_160 == 0) {
                            local_160 = 1;
                            v298->f0x40_32 = v298->f0x40_32 - 1;
                            v301 = local_168;
                            v302 = (struct s_140757800_91 *)local_178;
                            if (v301 != v302->f0x28_64) {
                                sub_1403933c0(v302, v301);
                                v302 = (struct s_140757800_91 *)local_178;
                            }
                            v302->f0x10_64 = local_170;
                            *(uint64_u *)(local_178 + 48) = local_158;
                        }
                        v78 = local_220;
                        a1 = (struct s_140757800_0 *)shadow_0;
                        v77 = local_200;
                        v75 = local_150;
                    continue_b348:
                        v303 = v78 + 1;
                        local_220 = v303;
                        v76 = (struct s_140757800_32 *)a1->f0x128_64;
                        v77 = v77 + 8;
                        local_200 = v77;
                        v78 = v303;
                    } while (v78 < (int32_t)v76->f0xc8_32);
                }
                v304 = (struct s_140757800_93 *)local_1a0;
                local_228 = (uint64_t)v304;
                if (v304 != NULL && local_188 == 0) {
                    local_188 = 1;
                    v304->f0x40_32 = v304->f0x40_32 - 1;
                    v305 = local_190;
                    v306 = (struct s_140757800_94 *)local_1a0;
                    if (v305 != v306->f0x28_64) {
                        sub_1403933c0(v306, v305);
                        v306 = (struct s_140757800_94 *)local_1a0;
                    }
                    v306->f0x10_64 = local_198;
                    *(uint64_u *)(local_1a0 + 48) = local_180;
                    local_198 = 0;
                    local_228 = local_1a0;
                }
                v3 = local_1e8;
            }
        }
        v307 = (struct s_140757800_96 *)local_228;
        if (v307 != NULL && local_188 == 0) {
            local_188 = 1;
            v307->f0x40_32 = v307->f0x40_32 - 1;
            v308 = local_190;
            v309 = (struct s_140757800_97 *)local_1a0;
            if (v308 != v309->f0x28_64) {
                sub_1403933c0(v309, v308);
                v309 = (struct s_140757800_97 *)local_1a0;
            }
            v309->f0x10_64 = local_198;
            *(uint64_u *)(local_1a0 + 48) = local_180;
        }
        v310 = v3;
    } else {
        v310 = 0;
    }
    return v310;
}
