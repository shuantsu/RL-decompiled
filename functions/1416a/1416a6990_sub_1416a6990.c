/* sub_1416a6990 @ 0x1416a6990
 * 35746 bytes, 2286 blocks, 9263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a6b92 sub_1416a6990
 *   0x1416a6d81 (indirect)
 *   0x1416a6e30 sub_1416a6990
 *   0x1416a733d sub_1416a6990
 *   0x1416a743d sub_1416a6990
 *   0x1416a7662 (indirect)
 *   0x1416a7730 (indirect)
 *   0x1416a7759 memcpy (import)
 *   0x1416a77b7 sub_1416a6990
 *   0x1416a77d3 memcpy (import)
 *   0x1416a784d (indirect)
 *   0x1416a78df sub_1416a6990
 *   0x1416a797a sub_1416a6990
 *   0x1416a7af4 sub_1416a6990
 *   0x1416a7c8e sub_1416a6990
 *   0x1416a7f88 sub_1416b0c10
 *   0x1416a8078 sub_1416b0a70
 *   0x1416a818d sub_1416b0a70
 *   0x1416a850e sub_1416b0a70
 *   0x1416a9330 sub_1416af8a0
 *   0x1416a9383 sub_1416af8a0
 *   0x1416a9825 sub_1416b1420
 *   0x1416a9895 sub_1416a6990
 *   0x1416a9e62 memcmp (import)
 *   0x1416a9ede memcmp (import)
 *   0x1416aa165 sub_1416a6990
 *   0x1416aad06 sub_1416b0a70
 *   0x1416ab797 sub_1416b0a70
 *   0x1416abc0a sub_1416b0a70
 *   0x1416abcca sub_1416b0a70
 *   0x1416ac105 sub_1416a6990
 *   0x1416ac194 sub_1416a6990
 *   0x1416ac978 sub_1416b0a70
 *   0x1416aca15 sub_1416a6990
 *   0x1416aceb1 sub_1416a6990
 *   0x1416acedb sub_1416a6990
 *   0x1416acfb8 sub_1416a6990
 *   0x1416ad023 sub_1416a6990
 *   0x1416ad13f sub_1416a6990
 *   0x1416ad204 sub_1416a6990
 *   0x1416ad273 sub_1416a6990
 *   0x1416ad297 (indirect)
 *   0x1416ad2bf (indirect)
 *   0x1416ad32b sub_1416a6990
 *   0x1416ad365 sub_1416a6990
 *   0x1416ad3af sub_1416a6990
 *   0x1416ad414 sub_1416a6990
 *   0x1416ad4cd sub_1416a6990
 *   0x1416ad4ff sub_1416af8a0
 *   0x1416ad545 sub_1416a6990
 *   0x1416ad570 sub_1416af8a0
 *   0x1416ad61a sub_1416a6990
 *   0x1416ad6e6 sub_1416a6990
 *   0x1416ad839 sub_1416a6990
 *   0x1416ad87b sub_1416a6990
 *   0x1416ad8fa sub_1416a6990
 *   0x1416adaa2 sub_1416a6990
 *   0x1416adb07 sub_1416a6990
 *   0x1416adbca sub_1416a6990
 *   0x1416adc83 sub_1416b1420
 *   0x1416adcbc sub_1416a6990
 *   0x1416addcf sub_1416b1420
 *   0x1416ade4c sub_1416a6990
 *   0x1416adeb7 sub_1416a6990
 *   0x1416adf4f sub_1416a6990
 *   0x1416adf97 sub_1416a6990
 *   0x1416adfd3 sub_1416a6990
 *   0x1416ae00b memcmp (import)
 *   0x1416ae04b sub_1416a6990
 *   0x1416ae0d5 sub_1416a6990
 *   0x1416ae124 sub_1416a6990
 *   0x1416ae187 sub_1416a6990
 *   0x1416ae1f0 sub_1416a6990
 *   0x1416ae24f sub_1416a6990
 *   0x1416ae2e4 sub_1416a6990
 *   0x1416ae347 sub_1416a6990
 *   0x1416ae395 sub_1416a6990
 *   0x1416ae3e2 sub_1416a6990
 *   0x1416ae51c sub_1416a6990
 *   0x1416ae55e sub_1416a6990
 *   0x1416ae5d0 sub_1416a6990
 *   0x1416ae63d sub_1416a6990
 *   0x1416ae6a7 sub_1416a6990
 *   0x1416ae6f0 sub_1416a6990
 *   0x1416ae73f sub_1416a6990
 *   0x1416ae861 sub_1416a6990
 *   0x1416ae873 sub_1416a6990
 *   0x1416ae8e4 sub_1416a6990
 *   0x1416ae97a sub_1416a6990
 *   0x1416ae9e4 sub_1416b0a70
 *   0x1416aed52 sub_1416a6990
 *   0x1416aedb2 sub_1416b0a70
 *   0x1416aef5c sub_1416a6990
 *   0x1416af010 sub_1416a6990
 *   0x1416af19e sub_1416a6990
 *   0x1416af24c sub_1416a6990
 *   0x1416af2a7 sub_1416a6990
 *   0x1416af318 sub_1416a6990
 *   0x1416af37d sub_1416a6990
 *   0x1416af3e3 sub_1416a6990
 *   0x1416af45e sub_1416a6990
 *   0x1416af52f __security_check_cookie
 * structure: 1182 ifs, 7 switches, 148 loops, 301 gotos, 48 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420596f0 g_1420596f0 read|addr|indexed 1
 *   0x1420596f8 g_1420596f8 read|addr|indexed 1
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 *   0x1423a73f8 g_1423a73f8 read 8
 *   0x1423a7400 g_1423a7400 read 8
 *   0x142536780 g_142536780 read 8
 * interface:
 *   signature: i64@rax sub_1416a6990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a6990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[6];
            uint64_t f0x40_64; /* pointer */
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64; /* pointer */
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[20];
            uint64_t f0xe0_64; /* struct s_1416a6990_39 * */
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64; /* pointer */
            uint64_t f0x100_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64; /* pointer */
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_32) == 264, "");

struct s_1416a6990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_33) == 16, "");

struct s_1416a6990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_34) == 204, "");

struct s_1416a6990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_35) == 56, "");

struct s_1416a6990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_36) == 24, "");

struct s_1416a6990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_37) == 24, "");

struct s_1416a6990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_38) == 44, "");

struct s_1416a6990_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416a6990_39 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_39) == 40, "");

struct s_1416a6990_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_40) == 48, "");

struct s_1416a6990_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1416a6990_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_41) == 232, "");

struct s_1416a6990_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_42) == 12, "");

struct s_1416a6990_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1416a6990_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_43) == 232, "");

struct s_1416a6990_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_44) == 12, "");

struct s_1416a6990_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_45) == 24, "");

struct s_1416a6990_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_46) == 100, "");

struct s_1416a6990_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_47) == 188, "");

struct s_1416a6990_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_48) == 3, "");

struct s_1416a6990_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_49) == 3, "");

struct s_1416a6990_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[44];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_50) == 188, "");

struct s_1416a6990_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_51) == 160, "");

struct s_1416a6990_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[44];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_52) == 188, "");

struct s_1416a6990_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_53) == 168, "");

struct s_1416a6990_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_54) == 204, "");

struct s_1416a6990_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_55) == 264, "");

struct s_1416a6990_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_56) == 264, "");

struct s_1416a6990_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_57) == 264, "");

struct s_1416af8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1416a6990_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_58) == 188, "");

struct s_1416a6990_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_59) == 188, "");

struct s_1416a6990_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_60) == 160, "");

struct s_1416a6990_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_61) == 188, "");

struct s_1416a6990_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_62) == 160, "");

struct s_1416a6990_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_63) == 188, "");

struct s_1416a6990_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_64) == 188, "");

struct s_1416a6990_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_65) == 160, "");

struct s_1416a6990_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_66) == 188, "");

struct s_1416a6990_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_67) == 188, "");

struct s_1416a6990_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_68) == 188, "");

struct s_1416a6990_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_69) == 188, "");

struct s_1416a6990_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_70) == 264, "");

struct s_1416a6990_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[72];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_71) == 248, "");

struct s_1416a6990_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_72) == 248, "");

struct s_1416a6990_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_73) == 168, "");

struct s_1416a6990_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_74) == 168, "");

struct s_1416a6990_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[72];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a6990_75) == 248, "");

// 0x1416a6990 sub_1416a6990 (35746 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a6990(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1416a6990_32 *v1, *v1069;
    uint64_t v2, v6, v7, v15, v23, v36, v44, v53, v62, v70, v78, v84, v86, v90, v100, v108, v116, v124,
        v131, v133, v144, v145, v149, v156, v167, v173, v190, v222, v226, v237, v239, v240, v241, v242,
        v255, v262, v267, v278, v312, v345, v349, v358, v364, v365, v366, v367, v368, v376, v380, v381,
        v387, v391, v393, v394, v396, v413, v419, v420, v425, v428, v433, v436, v446, v451, v455, v464,
        v476, v477, v482, v490, v493, v502, v519, v524, v538, v540, v541, v547, v556, v563, v565, v568,
        v569, v571, v574, v576, v579, v581, v584, v586, v589, v591, v594, v598, v599, v604, v608, v612,
        v616, v620, v624, v630, v635, v639, v644, v648, v654, v657, v659, v662, v663, v667, v674, v678,
        v684, v688, v694, v698, v704, v708, v718, v726, v727, v728, v730, v736, v744, v745, v746, v750,
        v752, v753, v761, v763, v764, v772, v774, v775, v783, v785, v786, v794, v796, v797, v805, v807,
        v808, v816, v819, v820, v822, v825, v826, v828, v831, v834, v835, v843, v845, v846, v855, v857,
        v858, v872, v874, v876, v878, v880, v882, v884, v889, v892, v895, v898, v901, v905, v914, v917,
        v928, v930, v936, v937, v938, v939, v951, v952, v953, v955, v959, v962, v973, v975, v978, v982,
        v988, v990, v994, v995, v996, v1001, v1006, v1007, v1008, v1011, v1013, v1014, v1029, v1035, v1036,
        v1039, v1041, v1044, v1045, v1051, v1055, v1057, v1063, v1066, v1070, v1073, v1084;
    uint32_t v3, v4, v5, v10, v11, v12, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v31,
        v35, v37, v38, v39, v40, v43, v45, v46, v47, v48, v52, v54, v55, v56, v57, v61, v63, v64, v65,
        v66, v69, v71, v72, v73, v74, v77, v79, v80, v81, v82, v83, v89, v91, v92, v93, v94, v95, v99,
        v101, v102, v103, v104, v107, v109, v110, v111, v112, v115, v117, v118, v119, v120, v123, v125,
        v126, v127, v128, v130, v134, v138, v148, v150, v151, v152, v153, v154, v155, v160, v161, v162,
        v163, v164, v168, v169, v170, v171, v172, v175, v181, v185, v187, v192, v194, v197, v198, v200,
        v203, v206, v213, v214, v216, v217, v218, v219, v220, v221, v223, v227, v230, v231, v232, v233,
        v234, v238, v247, v248, v249, v250, v251, v259, v266, v268, v269, v270, v271, v272, v273, v275,
        v280, v281, v284, v285, v286, v287, v288, v291, v292, v293, v294, v295, v296, v299, v303, v304,
        v305, v306, v307, v311, v313, v314, v315, v316, v317, v318, v320, v323, v326, v331, v334, v335,
        v336, v337, v338, v343, v350, v351, v355, v361, v363, v370, v373, v384, v392, v395, v399, v400,
        v402, v403, v404, v405, v406, v408, v409, v410, v411, v417, v418, v421, v422, v426, v427, v430,
        v431, v438, v443, v444, v452, v458, v468, v469, v483, v485, v491, v515, v517, v522, v525, v528,
        v529, v533, v535, v537, v542, v543, v544, v545, v548, v549, v551, v552, v553, v554, v557, v561,
        v562, v564, v570, v575, v580, v585, v590, v595, v600, v605, v609, v613, v617, v621, v625, v626,
        v627, v628, v631, v636, v640, v645, v649, v653, v655, v660, v664, v668, v669, v670, v671, v672,
        v675, v679, v680, v681, v682, v685, v689, v690, v691, v692, v695, v699, v700, v701, v702, v705,
        v709, v710, v711, v712, v715, v719, v720, v723, v731, v732, v737, v738, v739, v740, v741, v743,
        v747, v748, v754, v755, v756, v757, v758, v759, v765, v766, v767, v768, v769, v770, v776, v777,
        v778, v779, v780, v781, v787, v788, v789, v790, v791, v792, v798, v799, v800, v801, v802, v803,
        v809, v810, v811, v812, v813, v814, v817, v823, v830, v836, v837, v838, v839, v840, v841, v847,
        v848, v849, v850, v851, v852, v853, v859, v860, v861, v862, v863, v864, v865, v867, v868, v885,
        v888, v904, v911, v913, v922, v923, v924, v925, v926, v929, v931, v940, v945, v946, v947, v948,
        v949, v950, v957, v961, v963, v964, v965, v966, v968, v971, v972, v974, v979, v983, v984, v985,
        v986, v989, v991, v997, v1002, v1003, v1004, v1005, v1009, v1015, v1016, v1017, v1018, v1019,
        v1020, v1022, v1026, v1028, v1030, v1031, v1032, v1033, v1034, v1043, v1046, v1048, v1053, v1060,
        v1065, v1067, v1071, v1075, v1076, v1077, v1078, v1079, v1080;
    struct s_1416a6990_33 *v8;
    uint8_t v9, v14, v22, v30, v33, v41, v50, v59, v67, v75, v87, v97, v105, v113, v121, v136, v137, v140,
        v142, v147, v158, v165, v211, v224, v228, v244, v245, v257, v265, v279, v289, v301, v310, v330,
        v360, v362, v371, v386, v388, v414, v415, v434, v435, v440, v460, v471, v497, v498, v507, v508,
        v514, v520, v558, v601, v606, v610, v614, v618, v622, v632, v637, v641, v646, v650, v665, v676,
        v686, v696, v706, v722, v734, v751, v762, v773, v784, v795, v806, v833, v844, v856, v890, v893,
        v896, v899, v902, v909, v915, v920, v943, v960, v970, v980, v999, v1012, v1027, v1054, v1082;
    void *v13, *v32, *v34, *v42, *v49, *v51, *v58, *v60, *v68, *v76, *v88, *v98, *v106, *v114, *v122,
        *v129, *v143, *v146, *v157, *v159, *v166, *v174, *v178, *v183, *v184, *v191, *v193, *v195, *v196,
        *v199, *v204, *v205, *v207, *v208, *v209, *v210, *v229, *v246, *v254, *v261, *v276, *v277, *v290,
        *v302, *v308, *v321, *v327, *v329, *v353, *v354, *v372, *v377, *v378, *v379, *v382, *v385, *v401,
        *v407, *v412, *v416, *v424, *v429, *v432, *v439, *v442, *v445, *v447, *v456, *v459, *v465, *v467,
        *v470, *v478, *v487, *v494, *v495, *v496, *v503, *v504, *v506, *v512, *v513, *v516, *v523, *v526,
        *v531, *v534, *v539, *v546, *v555, *v559, *v566, *v572, *v577, *v582, *v587, *v592, *v602, *v623,
        *v633, *v642, *v651, *v666, *v677, *v687, *v697, *v707, *v724, *v735, *v749, *v832, *v869, *v870,
        *v871, *v907, *v908, *v910, *v921, *v935, *v944, *v954, *v958, *v969, *v976, *v981, *v993, *v1000,
        *v1010, *v1023, *v1024, *v1049, *v1050, *v1058, *v1061, *v1062, *v1072, *v1081, *v1083;
    int32_t v85, v132, v135, v141, v177, v179, v180, v188, v189, v202, v212, v225, v236, v253, v258, v260,
        v263, v274, v283, v297, v298, v319, v325, v328, v332, v339, v340, v341, v342, v344, v346, v348,
        v352, v357, v359, v369, v375, v383, v397, v398, v423, v437, v449, v450, v453, v454, v463, v466,
        v474, v479, v480, v481, v486, v488, v489, v492, v500, v501, v505, v510, v511, v530, v532, v536,
        v550, v567, v573, v578, v583, v588, v593, v596, v597, v603, v607, v611, v615, v619, v629, v634,
        v638, v643, v647, v652, v656, v658, v661, v673, v683, v693, v703, v713, v714, v716, v721, v729,
        v733, v760, v771, v782, v793, v804, v815, v818, v821, v824, v827, v829, v842, v854, v866, v873,
        v875, v877, v879, v881, v883, v886, v887, v891, v894, v897, v900, v903, v916, v918, v927, v932,
        v941, v956, v967, v977, v987, v992, v998, v1021, v1037, v1038, v1042, v1047, v1052, v1056, v1059,
        v1064, v1068, v1074;
    bool v96, v139, v235, v252, v322, v461, v462, v472, v473, v499, v509, v521, v560, v725, v742, v906,
        v934;
    int8_t v176, v186, v201, v215, v282, v333;
    struct s_1416a6990_48 *v182;
    struct s_1416a6990_59 *v243;
    struct s_1416a6990_63 *v256;
    struct s_1416a6990_61 *v264;
    struct s_1416a6990_47 *v300;
    struct s_1416a6990_64 *v309;
    struct s_1416a6990_46 *v324;
    struct s_1416a6990_58 *v347;
    struct s_1416a6990_39 *v356, *v374, *v441;
    struct s_1416a6990_55 *v389;
    struct s_1416a6990_54 *v390;
    struct s_1416a6990_40 *v448;
    struct s_1416a6990_41 *v457;
    struct s_1416a6990_34 *v475;
    struct s_1416a6990_35 *v484;
    struct s_1416a6990_71 *v518;
    struct s_1416a6990_75 *v527;
    struct s_1416a6990_68 *v717;
    struct s_1416a6990_52 *v912;
    struct s_1416a6990_50 *v919;
    struct s_1416a6990_69 *v933;
    struct s_1416a6990_67 *v942;
    struct s_1416a6990_49 *v1025;
    struct s_1416a6990_66 *v1040;
    uint32_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[8];
    uint8_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_1416a6990_32 *)a5;
    local_1f8 = (uint64_t)a1;
    v2 = a6;
    local_1f0 = (uint64_t)a2;
    v3 = v1->f0x0_32;
    v4 = v1->f0x5c_32;
    local_1e8 = a4;
    *(ptr_u *)local_1d8 = a3;
    local_200 = (uint64_t)v1;
    local_1d0 = v2;
    local_208 = v4;
    if (v3 >= v1->f0x4_32) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
        return 0xfffffff8;
    }
    v5 = v3;
    v6 = v4;
    for (;;) {
        v1->f0x0_32 = v5 + 1;
        if (a7 >= v1->f0x8_32) break;
        if (v1->f0xc8_32 != 2) {
            v7 = local_1e8;
        } else {
            local_c0 = (uint64_t)a1;
            local_c8 = v2;
            local_1d0 = (uint64_t)&local_c8;
            v1->f0xc8_32 = 0;
            v7 = local_1e8;
        }
        for (;;) {
        continue_b12:
            v8 = (struct s_1416a6990_33 *)local_1d0;
            for (;;) {
            continue_b13:
                local_1bc = 0;
                local_1c0 = 0;
                v9 = *(uint8_t *)a2;
                local_1c8 = v9;
                if (v9 > 155) {
                    return 0xfffffffb;
                }
                switch ((uint64_t)v9) {
                case 0: case 152: case 153:
                    if (a1 != a3 || v9 == 153 || v1->f0xe0_64 != 0 || (v1->f0x6c_32 == 0 && (v1->f0x70_32 == 0 || (uint64_t)a3 != (int32_t)v1->f0xc4_32 + v1->f0x90_64))) {
                        v1->f0xa8_64 = (uint64_t)a1;
                        v1->f0xbc_32 = v7;
                        v1->f0xa0_64 = (uint64_t)a3;
                        return v9 == 0 ? (uint32_t)1 : 0xfffffc19;
                    }
                    return 0;
                case 25:
                    if (v1->f0x54_32 != 0 && (uint64_t)a1 == v1->f0x90_64) {
                        return 0;
                    }
                case 1:
                    if ((uint64_t)a1 != v1->f0x90_64) {
                        return 0;
                    }
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 2:
                    if ((uint64_t)a1 != (int32_t)v1->f0xc4_32 + v1->f0x90_64) {
                        return 0;
                    }
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 3:
                    a2 = a2 + 1;
                    *(ptr_u *)local_1d8 = a1;
                    local_1f0 = (uint64_t)a2;
                    a3 = a1;
                    continue;
                case 4: case 5:
                    if ((uint32_t)v6 == 0) {
                        if ((uint64_t)a1 != v1->f0x90_64) {
                            if ((uint64_t)a1 <= v1->f0xb0_64) {
                                v1->f0xb0_64 = (uint64_t)a1 - 1;
                            }
                            v10 = ((uint32_t)*(uint8_t *)(*(uint8_t *)(a1 - 1) + v1->f0x48_64) >> 4) & 1;
                        } else {
                            v10 = 0;
                        }
                        if ((uint64_t)a1 < v1->f0x98_64) {
                            v11 = ((uint32_t)*(uint8_t *)(*(uint8_t *)a1 + v1->f0x48_64) >> 4) & 1;
                        } else if (v1->f0xb8_32 == 0) {
                            v11 = 0;
                        } else if ((uint64_t)a1 <= v1->f0xb0_64) {
                            v11 = 0;
                        } else {
                            v1->f0x74_32 = 1;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                            v11 = 0;
                        }
                    } else {
                        if ((uint64_t)a1 == v1->f0x90_64) {
                            v12 = 1;
                            v10 = 0;
                        } else {
                            v13 = a1 - 1;
                            while ((*(uint8_t *)v13 & 0xc0) == 128) {
                                v13 = v13 - 1;
                            }
                            if ((uint64_t)v13 < v1->f0xb0_64) {
                                v1->f0xb0_64 = (uint64_t)v13;
                            }
                            v14 = *(uint8_t *)v13;
                            if (v14 < 192) {
                                v15 = v14;
                            } else {
                                v16 = (uint32_t)*(uint8_t *)(v13 + 1) & 0x3f;
                                if ((v14 & 0x20) != 0) {
                                    v17 = (v16 << 6) | ((uint32_t)*(uint8_t *)(v13 + 2) & 0x3f);
                                    if ((v14 & 0x10) != 0) {
                                        v18 = (v17 << 6) | ((uint32_t)*(uint8_t *)(v13 + 3) & 0x3f);
                                        if ((v14 & 8) != 0) {
                                            v19 = (v18 << 6) | ((uint32_t)*(uint8_t *)(v13 + 4) & 0x3f);
                                            if ((v14 & 4) != 0) {
                                                v20 = (v19 << 6) | ((uint32_t)*(uint8_t *)(v13 + 5) & 0x3f);
                                                v21 = ((uint32_t)v14 & 1) << 30;
                                            } else {
                                                v20 = v19;
                                                v21 = ((uint32_t)v14 & 3) << 24;
                                            }
                                        } else {
                                            v20 = v18;
                                            v21 = ((uint32_t)v14 & 7) << 18;
                                        }
                                    } else {
                                        v20 = v17;
                                        v21 = ((uint32_t)v14 & 0xf) << 12;
                                    }
                                } else {
                                    v20 = v16;
                                    v21 = ((uint32_t)v14 & 0x1f) << 6;
                                }
                                v15 = v20 | v21;
                            }
                            if ((uint32_t)v15 > 255) {
                                v12 = 1;
                                v10 = 0;
                            } else if ((*(uint8_t *)(v15 + v1->f0x48_64) & 0x10) == 0) {
                                v12 = 1;
                                v10 = 0;
                            } else {
                                v12 = 1;
                                v10 = 1;
                            }
                        }
                        if ((uint64_t)a1 < v1->f0x98_64) {
                            v22 = *(uint8_t *)a1;
                            if (v22 < 192) {
                                v23 = v22;
                            } else {
                                v24 = (uint32_t)*(uint8_t *)(a1 + 1) & 0x3f;
                                if ((v22 & 0x20) != 0) {
                                    v25 = (v24 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v22 & 0x10) != 0) {
                                        v26 = (v25 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v22 & 8) != 0) {
                                            v27 = (v26 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v22 & 4) != 0) {
                                                v28 = (v27 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f);
                                                v29 = ((uint32_t)v22 & 1) << 30;
                                            } else {
                                                v28 = v27;
                                                v29 = ((uint32_t)v22 & 3) << 24;
                                            }
                                        } else {
                                            v28 = v26;
                                            v29 = ((uint32_t)v22 & 7) << 18;
                                        }
                                    } else {
                                        v28 = v25;
                                        v29 = ((uint32_t)v22 & 0xf) << 12;
                                    }
                                } else {
                                    v28 = v24;
                                    v29 = ((uint32_t)v22 & 0x1f) << 6;
                                }
                                v23 = v28 | v29;
                            }
                            if ((uint32_t)v23 > 255) {
                                v11 = 0;
                            } else if ((*(uint8_t *)(v23 + v1->f0x48_64) & 0x10) == 0) {
                                v11 = 0;
                            } else {
                                v11 = v12;
                            }
                        } else if (v1->f0xb8_32 == 0) {
                            v11 = 0;
                        } else if ((uint64_t)a1 <= v1->f0xb0_64) {
                            v11 = 0;
                        } else {
                            v1->f0x74_32 = v12;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                            v11 = 0;
                        }
                    }
                    v30 = *(uint8_t *)a2;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    if (v30 != 5) {
                        v31 = v11 != v10;
                    } else {
                        v31 = v11 == v10;
                    }
                    if (v31 != 0) {
                        return 0;
                    }
                    v7 = local_1e8;
                    v6 = local_208;
                    continue;
                case 6:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v33 = *(uint8_t *)a1;
                    v34 = a1 + 1;
                    v35 = local_208;
                    local_1f8 = (uint64_t)v34;
                    if (v35 == 0 || v33 < 192) {
                        v36 = v33;
                    } else {
                        v37 = (uint32_t)*(uint8_t *)v34 & 0x3f;
                        if ((v33 & 0x20) != 0) {
                            v38 = (v37 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v33 & 0x10) != 0) {
                                v39 = (v38 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v33 & 8) != 0) {
                                    v40 = (v39 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v33 & 4) != 0) {
                                        v34 = a1 + 6;
                                        v36 = (v40 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v33 & 1) << 30);
                                    } else {
                                        v34 = a1 + 5;
                                        v36 = v40 | (((uint32_t)v33 & 3) << 24);
                                    }
                                } else {
                                    v34 = a1 + 4;
                                    v36 = v39 | (((uint32_t)v33 & 7) << 18);
                                }
                            } else {
                                v34 = a1 + 3;
                                v36 = v38 | (((uint32_t)v33 & 0xf) << 12);
                            }
                        } else {
                            v34 = a1 + 2;
                            v36 = v37 | (((uint32_t)v33 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)v34;
                    }
                    if ((uint32_t)v36 > 255 || (*(uint8_t *)(v36 + v1->f0x48_64) & 4) == 0) {
                        a1 = v34;
                        goto L_b422;
                    }
                    return 0;
                case 7:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v41 = *(uint8_t *)a1;
                    v42 = a1 + 1;
                    v43 = local_208;
                    local_1f8 = (uint64_t)v42;
                    if (v43 == 0 || v41 < 192) {
                        v44 = v41;
                        a1 = v42;
                    } else {
                        v45 = (uint32_t)*(uint8_t *)v42 & 0x3f;
                        if ((v41 & 0x20) != 0) {
                            v46 = (v45 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v41 & 0x10) != 0) {
                                v47 = (v46 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v41 & 8) != 0) {
                                    v48 = (v47 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v41 & 4) != 0) {
                                        v49 = a1 + 6;
                                        v44 = (v48 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v41 & 1) << 30);
                                    } else {
                                        v49 = a1 + 5;
                                        v44 = v48 | (((uint32_t)v41 & 3) << 24);
                                    }
                                } else {
                                    v49 = a1 + 4;
                                    v44 = v47 | (((uint32_t)v41 & 7) << 18);
                                }
                            } else {
                                v49 = a1 + 3;
                                v44 = v46 | (((uint32_t)v41 & 0xf) << 12);
                            }
                        } else {
                            v49 = a1 + 2;
                            v44 = v45 | (((uint32_t)v41 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)v49;
                        a1 = v49;
                    }
                    if ((uint32_t)v44 > 255 || (*(uint8_t *)(v44 + v1->f0x48_64) & 4) == 0) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 8:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v50 = *(uint8_t *)a1;
                    v51 = a1 + 1;
                    v52 = local_208;
                    local_1f8 = (uint64_t)v51;
                    if (v52 == 0 || v50 < 192) {
                        v53 = v50;
                        a1 = v51;
                    } else {
                        v54 = (uint32_t)*(uint8_t *)v51 & 0x3f;
                        if ((v50 & 0x20) != 0) {
                            v55 = (v54 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v50 & 0x10) != 0) {
                                v56 = (v55 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v50 & 8) != 0) {
                                    v57 = (v56 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v50 & 4) != 0) {
                                        v58 = a1 + 6;
                                        v53 = (v57 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v50 & 1) << 30);
                                    } else {
                                        v58 = a1 + 5;
                                        v53 = v57 | (((uint32_t)v50 & 3) << 24);
                                    }
                                } else {
                                    v58 = a1 + 4;
                                    v53 = v56 | (((uint32_t)v50 & 7) << 18);
                                }
                            } else {
                                v58 = a1 + 3;
                                v53 = v55 | (((uint32_t)v50 & 0xf) << 12);
                            }
                        } else {
                            v58 = a1 + 2;
                            v53 = v54 | (((uint32_t)v50 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)v58;
                        a1 = v58;
                    }
                    if ((uint32_t)v53 > 255) goto L_b422;
                    if ((*(uint8_t *)(v53 + v1->f0x48_64) & 1) != 0) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 9:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v59 = *(uint8_t *)a1;
                    v60 = a1 + 1;
                    v61 = local_208;
                    local_1f8 = (uint64_t)v60;
                    if (v61 == 0 || v59 < 192) {
                        v62 = v59;
                        a1 = v60;
                    } else {
                        v63 = (uint32_t)*(uint8_t *)v60 & 0x3f;
                        if ((v59 & 0x20) != 0) {
                            v64 = (v63 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v59 & 0x10) != 0) {
                                v65 = (v64 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v59 & 8) != 0) {
                                    v66 = (v65 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v59 & 4) != 0) {
                                        v62 = (v66 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v59 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v62 = v66 | (((uint32_t)v59 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v62 = v65 | (((uint32_t)v59 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v62 = v64 | (((uint32_t)v59 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v62 = v63 | (((uint32_t)v59 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v62 > 255 || (*(uint8_t *)(v62 + v1->f0x48_64) & 1) == 0) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 10:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v67 = *(uint8_t *)a1;
                    v68 = a1 + 1;
                    v69 = local_208;
                    local_1f8 = (uint64_t)v68;
                    if (v69 == 0 || v67 < 192) {
                        v70 = v67;
                        a1 = v68;
                    } else {
                        v71 = (uint32_t)*(uint8_t *)v68 & 0x3f;
                        if ((v67 & 0x20) != 0) {
                            v72 = (v71 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v67 & 0x10) != 0) {
                                v73 = (v72 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v67 & 8) != 0) {
                                    v74 = (v73 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v67 & 4) != 0) {
                                        v70 = (v74 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v67 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v70 = v74 | (((uint32_t)v67 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v70 = v73 | (((uint32_t)v67 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v70 = v72 | (((uint32_t)v67 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v70 = v71 | (((uint32_t)v67 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v70 > 255) goto L_b422;
                    if ((*(uint8_t *)(v70 + v1->f0x48_64) & 0x10) != 0) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 11:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v75 = *(uint8_t *)a1;
                    v76 = a1 + 1;
                    v77 = local_208;
                    local_1f8 = (uint64_t)v76;
                    if (v77 == 0 || v75 < 192) {
                        v78 = v75;
                        a1 = v76;
                    } else {
                        v79 = (uint32_t)*(uint8_t *)v76 & 0x3f;
                        if ((v75 & 0x20) != 0) {
                            v80 = (v79 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v75 & 0x10) != 0) {
                                v81 = (v80 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v75 & 8) != 0) {
                                    v82 = (v81 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v75 & 4) != 0) {
                                        v78 = (v82 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v75 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v78 = v82 | (((uint32_t)v75 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v78 = v81 | (((uint32_t)v75 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v78 = v80 | (((uint32_t)v75 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v78 = v79 | (((uint32_t)v75 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v78 > 255 || (*(uint8_t *)(v78 + v1->f0x48_64) & 0x10) == 0) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 12:
                    v83 = v1->f0x20_32;
                    if (v83 != 0) {
                        v84 = v1->f0x98_64;
                        if ((uint64_t)a1 >= v84) goto L_b397;
                        if ((uint32_t)sub_1416b0a70(a1, v83, v84, (void *)v1 + 36, local_208) != 0) {
                            return 0;
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        a2 = (void *)local_1f0;
                        goto L_b397;
                    }
                    v85 = v1->f0x24_32;
                    if ((uint64_t)a1 > v1->f0x98_64 - v85 || *(uint8_t *)a1 != v1->f0x38_8 || (v85 != 1 && *(uint8_t *)(a1 + 1) != v1->f0x39_8)) goto L_b397;
                    return 0;
                case 13:
                    goto L_b397;
                case 14:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    a1 = a1 + 1;
                    a2 = a2 + 1;
                    local_1f8 = (uint64_t)a1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 15: case 16: case 22: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 135: case 136: case 137: case 138: case 139:
                    return 0xfffffffb;
                case 17:
                    v86 = v1->f0x98_64;
                    if ((uint64_t)a1 >= v86) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v87 = *(uint8_t *)a1;
                    v88 = a1 + 1;
                    v89 = local_208;
                    local_1f8 = (uint64_t)v88;
                    if (v89 == 0 || v87 < 192) {
                        v90 = v87;
                    } else {
                        v91 = (uint32_t)*(uint8_t *)v88 & 0x3f;
                        if ((v87 & 0x20) != 0) {
                            v92 = (v91 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v87 & 0x10) != 0) {
                                v93 = (v92 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v87 & 8) != 0) {
                                    v94 = (v93 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v87 & 4) != 0) {
                                        v88 = a1 + 6;
                                        v90 = (v94 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v87 & 1) << 30);
                                    } else {
                                        v88 = a1 + 5;
                                        v90 = v94 | (((uint32_t)v87 & 3) << 24);
                                    }
                                } else {
                                    v88 = a1 + 4;
                                    v90 = v93 | (((uint32_t)v87 & 7) << 18);
                                }
                            } else {
                                v88 = a1 + 3;
                                v90 = v92 | (((uint32_t)v87 & 0xf) << 12);
                            }
                        } else {
                            v88 = a1 + 2;
                            v90 = v91 | (((uint32_t)v87 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)v88;
                    }
                    if ((uint32_t)v90 > 13) {
                        if ((uint32_t)v90 == 133) {
                            v95 = 0;
                        } else {
                            v95 = v90 - 8232;
                        }
                    } else {
                        if ((uint32_t)v90 == 13) {
                            if ((uint64_t)v88 >= v86) {
                                v96 = 1;
                                a1 = v88;
                                goto L_b295;
                            }
                            if (*(uint8_t *)v88 != 10) {
                                v96 = 1;
                                a1 = v88;
                                goto L_b295;
                            }
                            a1 = v88 + 1;
                            local_1f8 = (uint64_t)a1;
                            v96 = 1;
                            goto L_b295;
                        }
                        if ((uint32_t)v90 == 10) {
                            v96 = 1;
                            a1 = v88;
                            goto L_b295;
                        }
                        v95 = v90 - 11;
                    }
                    if (v95 > 1) {
                        return 0;
                    }
                    v96 = v1->f0x78_32 == 0;
                    a1 = v88;
                    goto L_b295;
                case 18:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v97 = *(uint8_t *)a1;
                    v98 = a1 + 1;
                    v99 = local_208;
                    local_1f8 = (uint64_t)v98;
                    if (v99 == 0 || v97 < 192) {
                        v100 = v97;
                        a1 = v98;
                    } else {
                        v101 = (uint32_t)*(uint8_t *)v98 & 0x3f;
                        if ((v97 & 0x20) != 0) {
                            v102 = (v101 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v97 & 0x10) != 0) {
                                v103 = (v102 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v97 & 8) != 0) {
                                    v104 = (v103 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v97 & 4) != 0) {
                                        v100 = (v104 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v97 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v100 = v104 | (((uint32_t)v97 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v100 = v103 | (((uint32_t)v97 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v100 = v102 | (((uint32_t)v97 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v100 = v101 | (((uint32_t)v97 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v100 == 6158 || (uint32_t)v100 == 9 || (uint32_t)v100 == 32 || (uint32_t)v100 == 160 || (uint32_t)v100 == 5760 || (uint32_t)(v100 - 8192) < 11 || (uint32_t)v100 == 8239 || (uint32_t)v100 == 8287 || (uint32_t)v100 == 0x3000) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 19:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v105 = *(uint8_t *)a1;
                    v106 = a1 + 1;
                    v107 = local_208;
                    local_1f8 = (uint64_t)v106;
                    if (v107 == 0 || v105 < 192) {
                        v108 = v105;
                        a1 = v106;
                    } else {
                        v109 = (uint32_t)*(uint8_t *)v106 & 0x3f;
                        if ((v105 & 0x20) != 0) {
                            v110 = (v109 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v105 & 0x10) != 0) {
                                v111 = (v110 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v105 & 8) != 0) {
                                    v112 = (v111 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v105 & 4) != 0) {
                                        v108 = (v112 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v105 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v108 = v112 | (((uint32_t)v105 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v108 = v111 | (((uint32_t)v105 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v108 = v110 | (((uint32_t)v105 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v108 = v109 | (((uint32_t)v105 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v108 == 6158 || (uint32_t)v108 == 9 || (uint32_t)v108 == 32 || (uint32_t)v108 == 160 || (uint32_t)v108 == 5760 || (uint32_t)(v108 - 8192) < 11 || (uint32_t)v108 == 8239 || (uint32_t)v108 == 8287) goto L_b422;
                    if ((uint32_t)v108 != 0x3000) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 20:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v113 = *(uint8_t *)a1;
                    v114 = a1 + 1;
                    v115 = local_208;
                    local_1f8 = (uint64_t)v114;
                    if (v115 == 0 || v113 < 192) {
                        v116 = v113;
                        a1 = v114;
                    } else {
                        v117 = (uint32_t)*(uint8_t *)v114 & 0x3f;
                        if ((v113 & 0x20) != 0) {
                            v118 = (v117 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v113 & 0x10) != 0) {
                                v119 = (v118 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v113 & 8) != 0) {
                                    v120 = (v119 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v113 & 4) != 0) {
                                        v116 = (v120 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v113 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v116 = v120 | (((uint32_t)v113 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v116 = v119 | (((uint32_t)v113 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v116 = v118 | (((uint32_t)v113 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v116 = v117 | (((uint32_t)v113 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)(v116 - 10) < 4 || (uint32_t)v116 == 133 || (uint32_t)(v116 - 8232) < 2) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 21:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v121 = *(uint8_t *)a1;
                    v122 = a1 + 1;
                    v123 = local_208;
                    local_1f8 = (uint64_t)v122;
                    if (v123 == 0 || v121 < 192) {
                        v124 = v121;
                        a1 = v122;
                    } else {
                        v125 = (uint32_t)*(uint8_t *)v122 & 0x3f;
                        if ((v121 & 0x20) != 0) {
                            v126 = (v125 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v121 & 0x10) != 0) {
                                v127 = (v126 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v121 & 8) != 0) {
                                    v128 = (v127 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v121 & 4) != 0) {
                                        v124 = (v128 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v121 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v124 = v128 | (((uint32_t)v121 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v124 = v127 | (((uint32_t)v121 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v124 = v126 | (((uint32_t)v121 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v124 = v125 | (((uint32_t)v121 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if ((uint32_t)v124 < 10) {
                        return 0;
                    }
                    if ((uint32_t)v124 < 14 || (uint32_t)v124 == 133) goto L_b422;
                    if ((uint32_t)(v124 - 8232) > 1) {
                        return 0;
                    }
                    v6 = local_208;
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 23:
                    goto L_1416a8162;
                case 27:
                    if (v1->f0x58_32 != 0) {
                        return 0;
                    }
                    if (v1->f0x68_32 == 0) goto L_1416a8162;
                case 24:
                    if ((uint64_t)a1 < v1->f0x98_64) {
                        return 0;
                    }
                    if (v1->f0xb8_32 != 0 && (uint64_t)a1 > v1->f0xb0_64) {
                        v1->f0x74_32 = 1;
                        if ((int32_t)v1->f0xb8_32 > 1) {
                            return 0xfffffff4;
                        }
                    }
                    a2 = a2 + 1;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 26:
                    if (v1->f0x54_32 != 0 && (uint64_t)a1 == v1->f0x90_64) {
                        return 0;
                    }
                    v129 = (void *)v1->f0x90_64;
                    if (a1 == v129) {
                        v96 = 1;
                        goto L_b295;
                    }
                    if ((uint64_t)a1 == v1->f0x98_64) {
                        return 0;
                    }
                    v130 = v1->f0x20_32;
                    if (v130 != 0) {
                        if ((uint64_t)a1 <= (uint64_t)v129) {
                            return 0;
                        }
                        v131 = sub_1416b0c10(a1, v130, v129, (void *)v1 + 36, local_208);
                        goto L_b289;
                    }
                    v132 = v1->f0x24_32;
                    if ((uint64_t)a1 < (uint64_t)v129 + v132 || *(uint8_t *)(a1 - v132) != v1->f0x38_8) {
                        return 0;
                    }
                    if (v132 == 1) {
                        v96 = 1;
                        goto L_b295;
                    }
                    v96 = *(uint8_t *)(a1 + (1 - v132)) == v1->f0x39_8;
                    goto L_b295;
                case 28:
                    v133 = v1->f0x98_64;
                    if ((uint64_t)a1 >= v133) {
                        if (v1->f0x58_32 != 0) {
                            return 0;
                        }
                        if (v1->f0xb8_32 == 0) {
                            v96 = 1;
                            goto L_b295;
                        }
                        if ((uint64_t)a1 <= v1->f0xb0_64) {
                            v96 = 1;
                            goto L_b295;
                        }
                        v1->f0x74_32 = 1;
                        if ((int32_t)v1->f0xb8_32 > 1) {
                            return 0xfffffff4;
                        }
                        v7 = local_1e8;
                        a2 = a2 + 1;
                        v6 = local_208;
                        local_1f0 = (uint64_t)a2;
                        continue;
                    }
                    v134 = v1->f0x20_32;
                    if (v134 != 0) {
                        v131 = sub_1416b0a70(a1, v134, v133, (void *)v1 + 36, local_208);
                        goto L_b289;
                    }
                    v135 = v1->f0x24_32;
                    if ((uint64_t)a1 > v133 - v135 || *(uint8_t *)a1 != v1->f0x38_8) {
                        return 0;
                    }
                    if (v135 == 1) {
                        v96 = 1;
                        goto L_b295;
                    }
                    v96 = *(uint8_t *)(a1 + 1) == v1->f0x39_8;
                    goto L_b295;
                case 29:
                    if ((uint32_t)v6 == 0) {
                        if ((int64_t)(v1->f0x98_64 - (uint64_t)a1) < 1) {
                            v32 = a1;
                            goto L_b1784;
                        }
                        v136 = *(uint8_t *)a1;
                        a1 = a1 + 1;
                        local_1f8 = (uint64_t)a1;
                        if (*(uint8_t *)(a2 + 1) != v136) {
                            return 0;
                        }
                        a2 = a2 + 2;
                        local_1f0 = (uint64_t)a2;
                        continue;
                    }
                    a2 = a2 + 1;
                    v137 = *(uint8_t *)a2;
                    if (v137 < 192) {
                        v138 = 1;
                    } else if ((v137 & 0x20) != 0) {
                        if ((v137 & 0x10) != 0) {
                            if ((v137 & 8) != 0) {
                                v138 = (uint32_t)((v137 & 4) != 0) + 5;
                            } else {
                                v138 = 4;
                            }
                        } else {
                            v138 = 3;
                        }
                    } else {
                        v138 = 2;
                    }
                    if ((int64_t)(uint64_t)v138 > (int64_t)(v1->f0x98_64 - (uint64_t)a1)) {
                        if (v1->f0xb8_32 == 0 || (uint64_t)a1 < v1->f0x98_64 || (uint64_t)a1 <= v1->f0xb0_64) {
                            return 0;
                        }
                        v1->f0x74_32 = 1;
                        v139 = (int32_t)v1->f0xb8_32 < 2;
                        if (v139) {
                            return 0;
                        }
                        return 0xfffffff4;
                    }
                    do {
                        v140 = *(uint8_t *)a2;
                        v141 = v138 - 1;
                        v142 = *(uint8_t *)a1;
                        a2 = a2 + 1;
                        a1 = a1 + 1;
                        local_1f0 = (uint64_t)a2;
                        local_1f8 = (uint64_t)a1;
                        if (v140 != v142) {
                            return 0;
                        }
                        v138 = v141;
                    } while ((int32_t)v138 > 0);
                    v6 = local_208;
                    continue;
                case 30:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    if ((uint32_t)v6 == 0) {
                        v143 = (void *)v1->f0x40_64;
                        v144 = *(uint8_t *)a1;
                        a1 = a1 + 1;
                        v145 = *(uint8_t *)(a2 + 1);
                        local_1f8 = (uint64_t)a1;
                        if (*(uint8_t *)(v143 + v145) != *(uint8_t *)(v143 + v144)) {
                            return 0;
                        }
                        v7 = local_1e8;
                        a2 = a2 + 2;
                        v6 = local_208;
                        local_1f0 = (uint64_t)a2;
                        continue;
                    }
                    v146 = a2 + 1;
                    v147 = *(uint8_t *)v146;
                    if (v147 < 192) {
                        v148 = v147;
                        v149 = 1;
                    } else {
                        v150 = (uint32_t)*(uint8_t *)(a2 + 2) & 0x3f;
                        if ((v147 & 0x20) != 0) {
                            v151 = (v150 << 6) | ((uint32_t)*(uint8_t *)(a2 + 3) & 0x3f);
                            if ((v147 & 0x10) != 0) {
                                v152 = (v151 << 6) | ((uint32_t)*(uint8_t *)(a2 + 4) & 0x3f);
                                if ((v147 & 8) != 0) {
                                    v153 = (v152 << 6) | ((uint32_t)*(uint8_t *)(a2 + 5) & 0x3f);
                                    if ((v147 & 4) != 0) {
                                        v154 = (v153 << 6) | ((uint32_t)*(uint8_t *)(a2 + 6) & 0x3f);
                                        v155 = ((uint32_t)v147 & 1) << 30;
                                        v149 = 6;
                                    } else {
                                        v154 = v153;
                                        v155 = ((uint32_t)v147 & 3) << 24;
                                        v149 = 5;
                                    }
                                } else {
                                    v154 = v152;
                                    v155 = ((uint32_t)v147 & 7) << 18;
                                    v149 = 4;
                                }
                            } else {
                                v154 = v151;
                                v155 = ((uint32_t)v147 & 0xf) << 12;
                                v149 = 3;
                            }
                        } else {
                            v154 = v150;
                            v155 = ((uint32_t)v147 & 0x1f) << 6;
                            v149 = 2;
                        }
                        v148 = v154 | v155;
                    }
                    if (v148 <= 127) {
                        v156 = *(uint8_t *)a1;
                        a2 = a2 + 2;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        a1 = a1 + 1;
                        local_1f8 = (uint64_t)a1;
                        local_1f0 = (uint64_t)a2;
                        v157 = (void *)v1->f0x40_64;
                        if (*(uint8_t *)(v157 + v147) != *(uint8_t *)(v157 + v156)) {
                            return 0;
                        }
                        v7 = local_1e8;
                        v6 = local_208;
                        continue;
                    }
                    v158 = *(uint8_t *)a1;
                    v159 = a1 + 1;
                    local_1f8 = (uint64_t)v159;
                    if (v158 < 192) {
                        v160 = v158;
                        a1 = v159;
                    } else {
                        v161 = (uint32_t)*(uint8_t *)v159 & 0x3f;
                        if ((v158 & 0x20) != 0) {
                            v162 = (v161 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v158 & 0x10) != 0) {
                                v163 = (v162 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v158 & 8) != 0) {
                                    v164 = (v163 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v158 & 4) != 0) {
                                        v160 = (v164 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v158 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v160 = v164 | (((uint32_t)v158 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v160 = v163 | (((uint32_t)v158 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v160 = v162 | (((uint32_t)v158 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v160 = v161 | (((uint32_t)v158 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    a2 = v146 + v149;
                    local_1f0 = (uint64_t)a2;
                    if (v148 != v160) {
                        return 0;
                    }
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v7 = local_1e8;
                    v6 = local_208;
                    continue;
                case 31: case 32:
                    if ((uint64_t)a1 >= v1->f0x98_64) {
                        v32 = a1;
                        goto L_b1784;
                    }
                    v165 = *(uint8_t *)a1;
                    v166 = a1 + 1;
                    local_1f8 = (uint64_t)v166;
                    if ((uint32_t)v6 == 0 || v165 < 192) {
                        v167 = v165;
                        a1 = v166;
                    } else {
                        v168 = (uint32_t)*(uint8_t *)v166 & 0x3f;
                        if ((v165 & 0x20) != 0) {
                            v169 = (v168 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                            if ((v165 & 0x10) != 0) {
                                v170 = (v169 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                if ((v165 & 8) != 0) {
                                    v171 = (v170 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                    if ((v165 & 4) != 0) {
                                        v167 = (v171 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v165 & 1) << 30);
                                        a1 = a1 + 6;
                                    } else {
                                        a1 = a1 + 5;
                                        v167 = v171 | (((uint32_t)v165 & 3) << 24);
                                    }
                                } else {
                                    a1 = a1 + 4;
                                    v167 = v170 | (((uint32_t)v165 & 7) << 18);
                                }
                            } else {
                                a1 = a1 + 3;
                                v167 = v169 | (((uint32_t)v165 & 0xf) << 12);
                            }
                        } else {
                            a1 = a1 + 2;
                            v167 = v168 | (((uint32_t)v165 & 0x1f) << 6);
                        }
                        local_1f8 = (uint64_t)a1;
                    }
                    if (v9 != 32) {
                        v172 = *(uint8_t *)(a2 + 1);
                        a2 = a2 + 2;
                        local_1f0 = (uint64_t)a2;
                        if (v172 == (uint32_t)v167) {
                            return 0;
                        }
                        v7 = local_1e8;
                        continue;
                    }
                    if ((uint32_t)v167 <= 255) {
                        v167 = *(uint8_t *)(v167 + v1->f0x40_64);
                    }
                    v173 = *(uint8_t *)(a2 + 1);
                    a2 = a2 + 2;
                    v174 = (void *)v1->f0x40_64;
                    local_1f0 = (uint64_t)a2;
                    if (*(uint8_t *)(v174 + v173) == (uint32_t)v167) {
                        return 0;
                    }
                    v7 = local_1e8;
                    v6 = local_208;
                    continue;
                case 33: case 34: case 35: case 36: case 37: case 38: case 46: case 47: case 48: case 49: case 50: case 51:
                    local_1f0 = (uint64_t)a2 + 1;
                    v175 = v9 - (v9 < 46 ? (uint32_t)33 : 46);
                    local_1c0 = v175 & 1;
                    v176 = *(uint8_t *)(g_1420596f8 + v175);
                    v177 = v176 == 0 ? 2147483647 : (int32_t)v176;
                    v178 = (void *)local_1f0;
                    v179 = *(int8_t *)(g_1420596f0 + v175);
                    local_1e4 = v177;
                    v180 = 1;
                    goto L_b760;
                case 39: case 40: case 52: case 53:
                    v181 = 1;
                    goto L_b749;
                case 41: case 54:
                    v182 = (struct s_1416a6990_48 *)local_1f0;
                    v177 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | v182->f0x2_8;
                    v178 = (void *)v182 + 3;
                    v179 = v177;
                    local_1e4 = v177;
                    v180 = 1;
                    goto L_b760;
                case 42: case 55:
                    v180 = 1;
                    v179 = 0;
                    goto L_b754;
                case 43: case 56:
                    v180 = 1;
                    v179 = 1;
                    goto L_b754;
                case 44: case 57:
                    v183 = (void *)local_1f0;
                    local_1e4 = 1;
                    local_1bc = 1;
                    v178 = v183 + 1;
                    v180 = 1;
                    v179 = 0;
                    v177 = 1;
                    goto L_b760;
                case 45: case 58:
                    local_1bc = 1;
                    v181 = 1;
                    goto L_b749;
                case 59: case 60: case 61: case 62: case 63: case 64: case 72: case 73: case 74: case 75: case 76: case 77:
                    local_1f0 = (uint64_t)a2 + 1;
                    v184 = (void *)local_1f0;
                    v185 = v9 - (v9 > 71 ? (uint32_t)72 : 59);
                    local_1c0 = v185 & 1;
                    v186 = *(uint8_t *)(g_1420596f8 + v185);
                    v187 = *(int8_t *)(g_1420596f0 + v185);
                    local_1e4 = v187;
                    v188 = v186 == 0 ? 2147483647 : (int32_t)v186;
                    v189 = v187;
                    local_1c8 = v188;
                    v190 = 1;
                    goto L_b872;
                case 65: case 66: case 78: case 79:
                    v191 = (void *)local_1f0;
                    local_1e4 = 0;
                    v192 = ((uint32_t)*(uint8_t *)(v191 + 1) << 8) | *(uint8_t *)(v191 + 2);
                    local_1c8 = v192;
                    if (v9 == 66 || v9 == 79) {
                        local_1c0 = 1;
                        v184 = v191 + 3;
                        v189 = 0;
                        v188 = v192;
                        v190 = 1;
                        goto L_b872;
                    }
                    local_1c0 = 0;
                    v184 = v191 + 3;
                    v189 = 0;
                    v188 = v192;
                    v190 = 1;
                    goto L_b872;
                case 67: case 80:
                    v193 = (void *)local_1f0;
                    v194 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                    local_1e4 = v194;
                    v188 = v194;
                    v184 = v193 + 3;
                    v189 = v194;
                    local_1c8 = v188;
                    v190 = 1;
                    goto L_b872;
                case 68: case 81:
                    local_1e4 = 0;
                    v190 = 1;
                    v189 = 0;
                    goto L_b865;
                case 69: case 82:
                    local_1e4 = 1;
                    v190 = 1;
                    v189 = 1;
                    goto L_b865;
                case 70: case 83:
                    v195 = (void *)local_1f0;
                    local_1c8 = 1;
                    local_1e4 = 0;
                    local_1bc = 1;
                    v184 = v195 + 1;
                    v189 = 0;
                    v188 = 1;
                    v190 = 1;
                    goto L_b872;
                case 71: case 84:
                    v196 = (void *)local_1f0;
                    local_1e4 = 0;
                    local_1bc = 1;
                    v197 = ((uint32_t)*(uint8_t *)(v196 + 1) << 8) | *(uint8_t *)(v196 + 2);
                    local_1c8 = v197;
                    v184 = v196 + 3;
                    v189 = 0;
                    v188 = v197;
                    v190 = 1;
                    goto L_b872;
                case 85: case 86: case 87: case 88: case 89: case 90:
                    v198 = (uint64_t)v9 - 85;
                    local_1f0 = (uint64_t)a2 + 1;
                    v199 = (void *)local_1f0;
                    v200 = *(int8_t *)(g_1420596f0 + v198);
                    v201 = *(uint8_t *)(g_1420596f8 + v198);
                    local_1c0 = v198 & 1;
                    local_1e4 = v200;
                    local_1c8 = v201 == 0 ? 2147483647 : (int32_t)v201;
                    v202 = v200;
                    v203 = 1;
                    goto L_b1020;
                case 91: case 92:
                    v204 = (void *)local_1f0;
                    local_1e4 = 0;
                    local_1c8 = ((uint32_t)*(uint8_t *)(v204 + 1) << 8) | *(uint8_t *)(v204 + 2);
                    local_1c0 = v9 == 92;
                    v199 = v204 + 3;
                    v202 = 0;
                    v203 = 1;
                    goto L_b1020;
                case 93:
                    v205 = (void *)local_1f0;
                    v206 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                    local_1c0 = 1;
                    local_1c8 = v206;
                    local_1e4 = v206;
                    v199 = v205 + 3;
                    v202 = v206;
                    v203 = 1;
                    goto L_b1020;
                case 94:
                    local_1e4 = 0;
                    v203 = 1;
                    v202 = 0;
                    local_1c8 = 0x7fffffff;
                    v199 = (void *)(local_1f0 + 1);
                    local_1bc = v203;
                    goto L_b1020;
                case 95:
                    local_1e4 = 1;
                    v203 = 1;
                    v202 = 1;
                    local_1c8 = 0x7fffffff;
                    v199 = (void *)(local_1f0 + 1);
                    local_1bc = v203;
                    goto L_b1020;
                case 96:
                    local_1e4 = 0;
                    local_1c8 = 1;
                    v203 = 1;
                    v202 = 0;
                    v199 = (void *)(local_1f0 + 1);
                    local_1bc = v203;
                    goto L_b1020;
                case 97:
                    v207 = (void *)local_1f0;
                    local_1e4 = 0;
                    local_1bc = 1;
                    local_1c8 = ((uint32_t)*(uint8_t *)(v207 + 1) << 8) | *(uint8_t *)(v207 + 2);
                    v199 = v207 + 3;
                    v202 = 0;
                    v203 = 1;
                    goto L_b1020;
                case 106: case 107:
                    v208 = (void *)local_1f0;
                    v209 = a2 + 1;
                    v210 = v208 + 33;
                    *(ptr_u *)local_1b8 = v209;
                    local_1f0 = (uint64_t)v210;
                    v211 = *(uint8_t *)v210;
                    if (v211 < 98) {
                        local_1e4 = 1;
                        v212 = 1;
                        v213 = 1;
                    } else if (v211 < 104) {
                        v210 = v208 + 34;
                        v214 = (uint32_t)v211 - 98;
                        local_1f0 = (uint64_t)v210;
                        local_1c0 = v214 & 1;
                        v215 = *(uint8_t *)(g_1420596f8 + v214);
                        v212 = *(int8_t *)(g_1420596f0 + v214);
                        local_1e4 = v215;
                        if (v215 != 0) {
                            v213 = v215;
                        } else {
                            local_1e4 = 0x7fffffff;
                            v213 = 0x7fffffff;
                        }
                    } else if (v211 > 105) {
                        local_1e4 = 1;
                        v212 = 1;
                        v213 = 1;
                    } else {
                        v216 = *(uint8_t *)(v208 + 36);
                        v217 = (uint32_t)*(uint8_t *)(v208 + 34) << 8;
                        local_1c0 = v211 == 105;
                        v212 = v217 | *(uint8_t *)(v208 + 35);
                        v218 = (v216 << 8) | *(uint8_t *)(v208 + 37);
                        v219 = v218 == 0 ? 0x7fffffff : v218;
                        v210 = v208 + 38;
                        local_1f0 = (uint64_t)v210;
                        local_1e4 = v219;
                        v213 = v219;
                    }
                    v220 = local_208;
                    if (v220 == 0) {
                        if (v212 < 1) {
                            v221 = v220;
                        } else {
                            v222 = v1->f0x98_64;
                            v223 = 1;
                            for (;;) {
                                if ((uint64_t)a1 >= v222) goto L_b1819;
                                v224 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v209 + ((uint64_t)v224 >> 3)) & (uint8_t)((uint32_t)1 << (v224 & 7))) == 0) {
                                    return 0;
                                }
                                v225 = v223 + 1;
                                if (v225 > v212) {
                                    v221 = local_208;
                                    v210 = (void *)local_1f0;
                                    break;
                                }
                                v223 = v225;
                            }
                        }
                    } else if (v212 < 1) {
                        v221 = v220;
                    } else {
                        v226 = v1->f0x98_64;
                        v227 = 1;
                        for (;;) {
                            if ((uint64_t)a1 >= v226) goto L_b1819;
                            v228 = *(uint8_t *)a1;
                            v229 = a1 + 1;
                            local_1f8 = (uint64_t)v229;
                            if (v228 < 192) {
                                v230 = v228;
                                a1 = v229;
                            } else {
                                v231 = (uint32_t)*(uint8_t *)v229 & 0x3f;
                                if ((v228 & 0x20) != 0) {
                                    v232 = (v231 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v228 & 0x10) != 0) {
                                        v233 = (v232 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v228 & 8) != 0) {
                                            v234 = (v233 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v228 & 4) != 0) {
                                                v230 = (v234 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v228 & 1) << 30);
                                                a1 = a1 + 6;
                                            } else {
                                                a1 = a1 + 5;
                                                v230 = v234 | (((uint32_t)v228 & 3) << 24);
                                            }
                                        } else {
                                            a1 = a1 + 4;
                                            v230 = v233 | (((uint32_t)v228 & 7) << 18);
                                        }
                                    } else {
                                        a1 = a1 + 3;
                                        v230 = v232 | (((uint32_t)v228 & 0xf) << 12);
                                    }
                                } else {
                                    a1 = a1 + 2;
                                    v230 = v231 | (((uint32_t)v228 & 0x1f) << 6);
                                }
                                local_1f8 = (uint64_t)a1;
                            }
                            if (v230 < 256) {
                                v235 = (*(uint8_t *)(v209 + ((uint64_t)v230 >> 3)) & (uint8_t)shl32(1, (uint8_t)(v230 & 7))) == 0;
                            } else {
                                v235 = local_1c8 == 106;
                            }
                            if (v235) {
                                return 0;
                            }
                            v236 = v227 + 1;
                            if (v236 > v212) {
                                v221 = local_208;
                                v210 = (void *)local_1f0;
                                break;
                            }
                            v227 = v236;
                        }
                    }
                    if ((uint32_t)v212 == v213) {
                        a2 = (void *)local_1f0;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        v6 = local_208;
                        continue;
                    }
                    if (local_1c0 != 0) {
                        v237 = local_1e8;
                        v238 = a7 + 1;
                        v239 = *(uint64_u *)local_1d8;
                        v240 = local_1d0;
                        v241 = local_200;
                        if (v221 == 0) {
                            v242 = sub_1416a6990(a1, v210, v239, v237, v241, v240, v238) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            for (;;) {
                                if (v212 >= (int32_t)local_1e4) {
                                    return 0;
                                }
                                v243 = (struct s_1416a6990_59 *)local_200;
                                if ((uint64_t)a1 >= v243->f0x98_64) break;
                                v244 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                if ((*(uint8_t *)(((uint64_t)v244 >> 3) + *(uint64_u *)local_1b8) & (uint8_t)((uint32_t)1 << (v244 & 7))) == 0) {
                                    return 0;
                                }
                                v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, v243, local_1d0, v238) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                v212 = v212 + 1;
                            }
                        } else {
                            v242 = sub_1416a6990(a1, v210, v239, v237, v241, v240, v238) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            for (;;) {
                                if (v212 >= (int32_t)local_1e4) {
                                    return 0;
                                }
                                v243 = (struct s_1416a6990_59 *)local_200;
                                if ((uint64_t)a1 >= v243->f0x98_64) break;
                                v245 = *(uint8_t *)a1;
                                v246 = a1 + 1;
                                if (v245 < 192) {
                                    v247 = v245;
                                    a1 = v246;
                                } else {
                                    v248 = (uint32_t)*(uint8_t *)v246 & 0x3f;
                                    if ((v245 & 0x20) != 0) {
                                        v249 = (v248 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v245 & 0x10) != 0) {
                                            v250 = (v249 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v245 & 8) != 0) {
                                                v251 = (v250 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v245 & 4) != 0) {
                                                    v247 = (v251 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v245 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    v247 = v251 | (((uint32_t)v245 & 3) << 24);
                                                    a1 = a1 + 5;
                                                }
                                            } else {
                                                v247 = v250 | (((uint32_t)v245 & 7) << 18);
                                                a1 = a1 + 4;
                                            }
                                        } else {
                                            v247 = v249 | (((uint32_t)v245 & 0xf) << 12);
                                            a1 = a1 + 3;
                                        }
                                    } else {
                                        v247 = v248 | (((uint32_t)v245 & 0x1f) << 6);
                                        a1 = a1 + 2;
                                    }
                                }
                                if (v247 < 256) {
                                    v252 = (*(uint8_t *)(((uint64_t)v247 >> 3) + *(uint64_u *)local_1b8) & (uint8_t)shl32(1, (uint8_t)(v247 & 7))) == 0;
                                } else {
                                    v252 = local_1c8 == 106;
                                }
                                if (v252) {
                                    return 0;
                                }
                                v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, v243, local_1d0, v238) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                v212 = v212 + 1;
                            }
                        }
                        if (v243->f0xb8_32 == 0 || (uint64_t)a1 <= v243->f0xb0_64) {
                            return 0;
                        }
                        v243->f0x74_32 = 1;
                        v139 = (int32_t)v243->f0xb8_32 < 2;
                        if (v139) {
                            return 0;
                        }
                        return 0xfffffff4;
                    }
                    if (v221 == 0) {
                        v253 = local_1e4;
                        if (v212 >= v253) {
                            v254 = a1;
                        } else {
                            v255 = *(uint64_u *)(local_200 + 152);
                            v254 = a1;
                            for (;;) {
                                if ((uint64_t)v254 >= v255) {
                                    v256 = (struct s_1416a6990_63 *)local_200;
                                    if (v256->f0xb8_32 == 0 || (uint64_t)v254 <= v256->f0xb0_64) break;
                                    v256->f0x74_32 = 1;
                                    if ((int32_t)v256->f0xb8_32 <= 1) break;
                                    return 0xfffffff4;
                                }
                                v257 = *(uint8_t *)v254;
                                if ((*(uint8_t *)(v209 + ((uint64_t)v257 >> 3)) & (uint8_t)((uint32_t)1 << (v257 & 7))) == 0) break;
                                v254 = v254 + 1;
                                v258 = v212 + 1;
                                if (v258 >= v253) break;
                                v212 = v258;
                            }
                            if ((uint64_t)v254 < (uint64_t)a1) {
                                return 0;
                            }
                        }
                        v259 = a7 + 1;
                        do {
                            v242 = sub_1416a6990(v254, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v259) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v254 = v254 - 1;
                        } while ((uint64_t)v254 >= (uint64_t)a1);
                        return v242;
                    }
                    v260 = local_1e4;
                    if (v212 >= v260) {
                        v261 = a1;
                    } else {
                        v262 = *(uint64_u *)(local_200 + 152);
                        v261 = a1;
                        v263 = v260;
                        for (;;) {
                            if ((uint64_t)v261 >= v262) {
                                v264 = (struct s_1416a6990_61 *)local_200;
                                if (v264->f0xb8_32 == 0 || (uint64_t)v261 <= v264->f0xb0_64) break;
                                v264->f0x74_32 = 1;
                                if ((int32_t)v264->f0xb8_32 <= 1) break;
                                return 0xfffffff4;
                            }
                            v265 = *(uint8_t *)v261;
                            if (v265 < 192) {
                                v266 = v265;
                                v267 = 1;
                            } else {
                                v268 = (uint32_t)*(uint8_t *)(v261 + 1) & 0x3f;
                                if ((v265 & 0x20) != 0) {
                                    v269 = (v268 << 6) | ((uint32_t)*(uint8_t *)(v261 + 2) & 0x3f);
                                    if ((v265 & 0x10) != 0) {
                                        v270 = (v269 << 6) | ((uint32_t)*(uint8_t *)(v261 + 3) & 0x3f);
                                        if ((v265 & 8) != 0) {
                                            v271 = (v270 << 6) | ((uint32_t)*(uint8_t *)(v261 + 4) & 0x3f);
                                            if ((v265 & 4) != 0) {
                                                v272 = (v271 << 6) | ((uint32_t)*(uint8_t *)(v261 + 5) & 0x3f);
                                                v273 = ((uint32_t)v265 & 1) << 30;
                                                v267 = 6;
                                            } else {
                                                v272 = v271;
                                                v273 = ((uint32_t)v265 & 3) << 24;
                                                v267 = 5;
                                            }
                                        } else {
                                            v272 = v270;
                                            v273 = ((uint32_t)v265 & 7) << 18;
                                            v267 = 4;
                                        }
                                    } else {
                                        v272 = v269;
                                        v273 = ((uint32_t)v265 & 0xf) << 12;
                                        v267 = 3;
                                    }
                                } else {
                                    v272 = v268;
                                    v273 = ((uint32_t)v265 & 0x1f) << 6;
                                    v267 = 2;
                                }
                                v266 = v272 | v273;
                                v263 = local_1e4;
                            }
                            if (v266 < 256) {
                                if ((*(uint8_t *)(v209 + ((uint64_t)v266 >> 3)) & (uint8_t)shl32(1, (uint8_t)(v266 & 7))) == 0) break;
                                v263 = local_1e4;
                            } else if (local_1c8 == 106) break;
                            v261 = v261 + v267;
                            v274 = v212 + 1;
                            if (v274 >= v263) break;
                            v212 = v274;
                        }
                    }
                    v275 = a7 + 1;
                    v242 = sub_1416a6990(v261, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v275) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    do {
                        v276 = v261 - 1;
                        if (v261 == a1) {
                            return 0;
                        }
                        if ((*(uint8_t *)v276 & 0xc0) != 128) {
                            v261 = v276;
                            goto continue_b1884;
                        }
                        do {
                            v276 = v276 - 1;
                        } while ((*(uint8_t *)v276 & 0xc0) == 128);
                        v261 = v276;
                    continue_b1884:
                        v242 = sub_1416a6990(v261, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v275) /* likely */;
                    } while ((uint32_t)v242 == 0);
                    return v242;
                case 108:
                    v277 = a2 + 3;
                    v278 = ((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                    *(ptr_u *)local_1b8 = v277;
                    a2 = a2 + v278;
                    local_1f0 = (uint64_t)a2;
                    v279 = *(uint8_t *)a2;
                    if (v279 >= 98) {
                        if (v279 < 104) {
                            a2 = a2 + 1;
                            v280 = (uint32_t)v279 - 98;
                            local_1f0 = (uint64_t)a2;
                            local_1c0 = v280 & 1;
                            v281 = *(int8_t *)(g_1420596f0 + v280);
                            v282 = *(uint8_t *)(g_1420596f8 + v280);
                            local_1c4 = v281;
                            local_1e0 = v282;
                            if (v282 != 0) {
                                v283 = v281;
                            } else {
                                local_1e0 = 0x7fffffff;
                                v283 = v281;
                            }
                        } else {
                            if (v279 > 105) goto L_1416a9777;
                            v284 = *(uint8_t *)(a2 + 3);
                            v285 = (uint32_t)*(uint8_t *)(a2 + 1) << 8;
                            local_1c0 = v279 == 105;
                            v286 = v285 | *(uint8_t *)(a2 + 2);
                            v287 = (v284 << 8) | *(uint8_t *)(a2 + 4);
                            local_1c4 = v286;
                            a2 = a2 + 5;
                            local_1f0 = (uint64_t)a2;
                            local_1e0 = v287 == 0 ? 0x7fffffff : v287;
                            v283 = v286;
                        }
                        goto L_b668;
                    }
                L_1416a9777:
                    local_1e0 = 1;
                    local_1c4 = 1;
                    v283 = 1;
                L_b668:
                    if (v283 >= 1) {
                        v288 = 1;
                        for (;;) {
                            if ((uint64_t)a1 >= v1->f0x98_64) {
                                v32 = a1;
                                goto L_b1784;
                            }
                            v289 = *(uint8_t *)a1;
                            v290 = a1 + 1;
                            v291 = local_208;
                            local_1f8 = (uint64_t)v290;
                            if (v291 == 0 || v289 < 192) {
                                v292 = v289;
                                a1 = v290;
                            } else {
                                v293 = (uint32_t)*(uint8_t *)v290 & 0x3f;
                                if ((v289 & 0x20) != 0) {
                                    v294 = (v293 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v289 & 0x10) != 0) {
                                        v295 = (v294 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v289 & 8) != 0) {
                                            v296 = (v295 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v289 & 4) != 0) {
                                                v292 = (v296 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v289 & 1) << 30);
                                                a1 = a1 + 6;
                                            } else {
                                                a1 = a1 + 5;
                                                v292 = v296 | (((uint32_t)v289 & 3) << 24);
                                            }
                                        } else {
                                            a1 = a1 + 4;
                                            v292 = v295 | (((uint32_t)v289 & 7) << 18);
                                        }
                                    } else {
                                        a1 = a1 + 3;
                                        v292 = v294 | (((uint32_t)v289 & 0xf) << 12);
                                    }
                                } else {
                                    a1 = a1 + 2;
                                    v292 = v293 | (((uint32_t)v289 & 0x1f) << 6);
                                }
                                local_1f8 = (uint64_t)a1;
                            }
                            if ((uint32_t)sub_1416b1420(v292, v277) == 0) {
                                return 0;
                            }
                            v277 = *(ptr_u *)local_1b8;
                            v297 = v288 + 1;
                            if (v297 > v283) {
                                a2 = (void *)local_1f0;
                                break;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v288 = v297;
                        }
                    }
                    v298 = local_1e0;
                    if (v283 == v298) {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        v6 = local_208;
                        continue;
                    }
                    if (local_1c0 != 0) {
                        v299 = a7 + 1;
                        v242 = sub_1416a6990(a1, a2, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v299) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        do {
                            if (v283 >= (int32_t)local_1e0) {
                                return 0;
                            }
                            v300 = (struct s_1416a6990_47 *)local_200;
                            if ((uint64_t)a1 >= v300->f0x98_64) {
                                if (v300->f0xb8_32 == 0) {
                                    return 0;
                                }
                                goto L_b1814;
                            }
                            v301 = *(uint8_t *)a1;
                            v302 = a1 + 1;
                            if (local_208 == 0 || v301 < 192) {
                                v303 = v301;
                                a1 = v302;
                            } else {
                                v304 = (uint32_t)*(uint8_t *)v302 & 0x3f;
                                if ((v301 & 0x20) != 0) {
                                    v305 = (v304 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v301 & 0x10) != 0) {
                                        v306 = (v305 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v301 & 8) != 0) {
                                            v307 = (v306 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v301 & 4) != 0) {
                                                v303 = (v307 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v301 & 1) << 30);
                                                a1 = a1 + 6;
                                            } else {
                                                v303 = v307 | (((uint32_t)v301 & 3) << 24);
                                                a1 = a1 + 5;
                                            }
                                        } else {
                                            v303 = v306 | (((uint32_t)v301 & 7) << 18);
                                            a1 = a1 + 4;
                                        }
                                    } else {
                                        v303 = v305 | (((uint32_t)v301 & 0xf) << 12);
                                        a1 = a1 + 3;
                                    }
                                } else {
                                    v303 = v304 | (((uint32_t)v301 & 0x1f) << 6);
                                    a1 = a1 + 2;
                                }
                            }
                            if ((uint32_t)sub_1416b1420(v303, *(uint64_u *)local_1b8) == 0) {
                                return 0;
                            }
                            v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v299) /* likely */;
                            v283 = v283 + 1;
                        } while ((uint32_t)v242 == 0);
                        return v242;
                    }
                    if ((int32_t)local_1c4 >= v298) {
                        v308 = a1;
                    } else {
                        v308 = a1;
                        for (;;) {
                            v309 = (struct s_1416a6990_64 *)local_200;
                            if ((uint64_t)v308 >= v309->f0x98_64) {
                                if (v309->f0xb8_32 == 0 || (uint64_t)v308 <= v309->f0xb0_64) break;
                                v309->f0x74_32 = 1;
                                if ((int32_t)v309->f0xb8_32 <= 1) break;
                                return 0xfffffff4;
                            }
                            v310 = *(uint8_t *)v308;
                            if (local_208 == 0 || v310 < 192) {
                                v311 = v310;
                                v312 = 1;
                            } else {
                                v313 = (uint32_t)*(uint8_t *)(v308 + 1) & 0x3f;
                                if ((v310 & 0x20) != 0) {
                                    v314 = (v313 << 6) | ((uint32_t)*(uint8_t *)(v308 + 2) & 0x3f);
                                    if ((v310 & 0x10) != 0) {
                                        v315 = (v314 << 6) | ((uint32_t)*(uint8_t *)(v308 + 3) & 0x3f);
                                        if ((v310 & 8) != 0) {
                                            v316 = (v315 << 6) | ((uint32_t)*(uint8_t *)(v308 + 4) & 0x3f);
                                            if ((v310 & 4) != 0) {
                                                v317 = (v316 << 6) | ((uint32_t)*(uint8_t *)(v308 + 5) & 0x3f);
                                                v318 = ((uint32_t)v310 & 1) << 30;
                                                v312 = 6;
                                            } else {
                                                v317 = v316;
                                                v318 = ((uint32_t)v310 & 3) << 24;
                                                v312 = 5;
                                            }
                                        } else {
                                            v317 = v315;
                                            v318 = ((uint32_t)v310 & 7) << 18;
                                            v312 = 4;
                                        }
                                    } else {
                                        v317 = v314;
                                        v318 = ((uint32_t)v310 & 0xf) << 12;
                                        v312 = 3;
                                    }
                                } else {
                                    v317 = v313;
                                    v318 = ((uint32_t)v310 & 0x1f) << 6;
                                    v312 = 2;
                                }
                                v311 = v317 | v318;
                            }
                            if ((uint32_t)sub_1416b1420(v311, v277) == 0) break;
                            v308 = v308 + v312;
                            v277 = *(ptr_u *)local_1b8;
                            v319 = local_1c4 + 1;
                            local_1c4 = v319;
                            if (v319 >= (int32_t)local_1e0) break;
                        }
                    }
                    v320 = a7 + 1;
                    v242 = sub_1416a6990(v308, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v320) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    do {
                        v321 = v308 - 1;
                        if (v308 == a1) {
                            return 0;
                        }
                        if (local_208 == 0) {
                            v308 = v321;
                            goto continue_b1940;
                        }
                        if ((*(uint8_t *)v321 & 0xc0) != 128) {
                            v308 = v321;
                            goto continue_b1940;
                        }
                        do {
                            v321 = v321 - 1;
                        } while ((*(uint8_t *)v321 & 0xc0) == 128);
                        v308 = v321;
                    continue_b1940:
                        v242 = sub_1416a6990(v308, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v320) /* likely */;
                    } while ((uint32_t)v242 == 0);
                    return v242;
                case 109: case 110:
                    v322 = v9 == 110;
                    v323 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                    local_1f0 = (uint64_t)a2 + 3;
                    v324 = (struct s_1416a6990_46 *)local_200;
                    local_1e4 = v322;
                    v325 = v323 << 1;
                    local_1c8 = v325;
                    if (v325 >= (int32_t)v7) {
                        v326 = -1 - (int32_t)-(int32_t)(v324->f0x60_32 != 0);
                    } else {
                        v327 = (void *)v324->f0x10_64;
                        v328 = *(uint32_u *)(v327 + ((uint64_t)(uint32_t)v325 << 2));
                        if (v328 < 0) {
                            v326 = -1 - (int32_t)-(int32_t)(v324->f0x60_32 != 0);
                        } else {
                            v326 = *(uint32_u *)(v327 + ((uint64_t)(uint32_t)(v325 + 1) << 2)) - v328;
                        }
                    }
                    v329 = (void *)local_1f0;
                    local_1e0 = v326;
                    v330 = *(uint8_t *)v329;
                    if (v330 >= 98) {
                        if (v330 < 104) {
                            v331 = (uint32_t)v330 - 98;
                            local_1f0 = (uint64_t)v329 + 1;
                            local_1c0 = v331 & 1;
                            v332 = *(int8_t *)(g_1420596f0 + v331);
                            v333 = *(uint8_t *)(g_1420596f8 + v331);
                            local_1c4 = v333 == 0 ? 2147483647 : (int32_t)v333;
                        } else {
                            if (v330 > 105) goto L_1416a9373;
                            v334 = *(uint8_t *)(v329 + 3);
                            v335 = (uint32_t)*(uint8_t *)(v329 + 1) << 8;
                            local_1c0 = v330 == 105;
                            v332 = v335 | *(uint8_t *)(v329 + 2);
                            v336 = (v334 << 8) | *(uint8_t *)(v329 + 4);
                            local_1f0 = (uint64_t)v329 + 5;
                            local_1c4 = v336 == 0 ? 0x7fffffff : v336;
                        }
                        v7 = local_1e8;
                        if (v326 == 0) {
                            a2 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            a3 = *(ptr_u *)local_1d8;
                            v6 = local_208;
                            continue;
                        }
                        v337 = v322;
                        v338 = v325;
                        v339 = 1;
                        while (v339 <= v332) {
                            v340 = (uint32_t)sub_1416af8a0(v338, a1, v326, v324, v337);
                            if (v340 < 0) goto L_b1812;
                            v326 = local_1e0;
                            v341 = v339 + 1;
                            v338 = local_1c8;
                            v337 = local_1e4;
                            v324 = (struct s_1416a6990_46 *)local_200;
                            a1 = a1 + v340;
                            local_1f8 = (uint64_t)a1;
                            v339 = v341;
                        }
                        v342 = local_1c4;
                        if (v332 == v342) {
                            a2 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v7 = local_1e8;
                            a3 = *(ptr_u *)local_1d8;
                            v8 = (struct s_1416a6990_33 *)local_1d0;
                            v6 = local_208;
                            continue;
                        }
                        if (local_1c0 != 0) {
                            v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, v324, local_1d0, a7 + 1) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v343 = local_1e0;
                            for (;;) {
                                if (v332 >= (int32_t)local_1c4) {
                                    return 0;
                                }
                                v344 = (uint32_t)sub_1416af8a0(local_1c8, a1, v343, local_200, local_1e4);
                                if (v344 < 0) goto L_b1812;
                                a1 = a1 + v344;
                                v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, a7 + 1) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                v332 = v332 + 1;
                            }
                        }
                        local_1f8 = (uint64_t)a1;
                        if (v332 >= v342) {
                            v345 = (uint64_t)a1;
                        } else {
                            for (;;) {
                                v346 = (uint32_t)sub_1416af8a0(v338, a1, v326, v324, v337);
                                if (v346 >= 0) goto continue_1416ad579;
                                v347 = (struct s_1416a6990_58 *)local_200;
                                if (v347->f0xb8_32 == 0 || (uint64_t)a1 < v347->f0x98_64 || (uint64_t)a1 <= v347->f0xb0_64) break;
                                v347->f0x74_32 = 1;
                                if ((int32_t)v347->f0xb8_32 <= 1) break;
                                return 0xfffffff4;
                            continue_1416ad579:
                                v348 = v332 + 1;
                                a1 = a1 + v346;
                                if (v348 >= v342) break;
                                v337 = local_1e4;
                                v326 = local_1e0;
                                v338 = local_1c8;
                                v324 = (struct s_1416a6990_46 *)local_200;
                                v332 = v348;
                            }
                            v345 = local_1f8;
                            if ((uint64_t)a1 < v345) {
                                return 0;
                            }
                        }
                        v349 = (int32_t)local_1e0;
                        v350 = a7 + 1;
                        *(uint32_u *)local_1b8 = v350;
                        v351 = v350;
                        do {
                            v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v351) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            a1 = a1 - v349;
                            v351 = *(uint32_u *)local_1b8;
                        } while ((uint64_t)a1 >= v345);
                        return 0;
                    }
                L_1416a9373:
                    v352 = (uint32_t)sub_1416af8a0((uint32_t)v325, a1, v326, v324, v322);
                    if (v352 < 0) goto L_b1812;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    a2 = (void *)local_1f0;
                    v7 = local_1e8;
                    v6 = local_208;
                    a1 = a1 + v352;
                    local_1f8 = (uint64_t)a1;
                    continue;
                case 111:
                    v353 = (void *)v1->f0x88_64;
                    v354 = v353 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                    if (v354 != v353) {
                        v355 = ((uint32_t)*(uint8_t *)(v354 + 3) << 8) | *(uint8_t *)(v354 + 4);
                    } else {
                        v355 = 0;
                    }
                    v356 = (struct s_1416a6990_39 *)v1->f0xe0_64;
                    while (v356 != NULL) {
                        if (v355 == v356->f0x8_32 && (uint64_t)a1 == v356->f0x20_64) {
                            return 0xffffffe6;
                        }
                        v356 = (struct s_1416a6990_39 *)v356->f0x0_64;
                    }
                    local_188 = v355;
                    local_170 = (uint64_t)a1;
                    local_190 = v1->f0xe0_64;
                    v1->f0xe0_64 = (uint64_t)&local_190;
                    v357 = v1->f0x18_32;
                    local_1f0 = (uint64_t)a2 + 3;
                    local_178 = v357;
                    if (v357 > 30) {
                        v358 = ((fn_t)*(uint64_u *)&g_1423a73f8)((int64_t)v357 << 2, v6, v7, v9) /* likely */;
                        local_180 = v358;
                        if (v358 == 0) {
                            return 0xfffffffa;
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v359 = local_178;
                    } else {
                        local_180 = (uint64_t)local_b8;
                        v359 = v357;
                        v358 = (uint64_t)local_b8;
                    }
                    memcpy(v358, v1->f0x10_64, (int64_t)v359 << 2) /* likely */;
                    v360 = *(uint8_t *)v354;
                    v361 = a7 + 1;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    local_1e0 = v361;
                    local_1b0 = v360;
                    v362 = v360;
                    v363 = v361;
                    for (;;) {
                        if (v362 >= 130) {
                            v1->f0xc8_32 = 2;
                        }
                        v364 = sub_1416a6990(a1, v354 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)v354), a3, local_1e8, v1, local_1d0, v363) /* likely */;
                        memcpy(*(uint64_u *)(local_200 + 16), local_180, (int64_t)(int32_t)local_178 << 2) /* likely */;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v1->f0xe0_64 = local_190;
                        if ((uint32_t)v364 == 1 || (uint32_t)v364 == -999) break;
                        if ((uint32_t)v364 != 0 && (uint32_t)v364 != -992) {
                            v365 = local_180;
                            if (v365 != (uint64_t)local_b8) {
                                ((fn_t)*(uint64_u *)&g_1423a7400)(v365) /* likely */;
                            }
                            return (uint32_t)v364;
                        }
                        v1->f0xe0_64 = (uint64_t)&local_190;
                        v354 = v354 + (((uint64_t)*(uint8_t *)(v354 + 1) << 8) | *(uint8_t *)(v354 + 2));
                        if (*(uint8_t *)v354 == 113) goto continue_1416a782b;
                        v1->f0xe0_64 = local_190;
                        v366 = local_180;
                        if (v366 == (uint64_t)local_b8) {
                            return 0;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a7400)(v366) /* likely */;
                        return 0;
                    continue_1416a782b:
                        v362 = local_1b0;
                        a3 = *(ptr_u *)local_1d8;
                        v363 = local_1e0;
                    }
                    v367 = local_180;
                    if (v367 != (uint64_t)local_b8) {
                        ((fn_t)*(uint64_u *)&g_1423a7400)(v367) /* likely */;
                        v1 = (struct s_1416a6990_32 *)local_200;
                    }
                    a1 = (void *)v1->f0xa8_64;
                    a3 = (void *)v1->f0xa0_64;
                    local_1f8 = (uint64_t)a1;
                    *(ptr_u *)local_1d8 = a3;
                    a2 = (void *)local_1f0;
                    v7 = local_1e8;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    v6 = local_208;
                    continue;
                case 112:
                    v368 = *(uint64_u *)&g_142536780;
                    if (v368 != 0) {
                        local_118 = 2;
                        local_114 = *(uint8_t *)(a2 + 1);
                        local_110 = v1->f0x10_64;
                        local_108 = v1->f0x90_64;
                        local_100 = v1->f0x98_32 - v1->f0x90_32;
                        local_fc = (uint32_t)(uint64_t)a3 - v1->f0x90_32;
                        local_f8 = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                        local_e0 = ((uint32_t)*(uint8_t *)(a2 + 2) << 8) | *(uint8_t *)(a2 + 3);
                        v369 = local_1e8;
                        v370 = v369 >> 31;
                        local_dc = ((uint32_t)*(uint8_t *)(a2 + 4) << 8) | *(uint8_t *)(a2 + 5);
                        local_f4 = (int32_t)(v369 - v370) >> 1;
                        local_f0 = v1->f0xc0_32;
                        local_e8 = v1->f0xe8_64;
                        local_d8 = v1->f0xf8_64;
                        v242 = ((fn_t)v368)(&local_118, v370, v368, v9) /* likely */;
                        if ((int32_t)v242 > 0) {
                            return 0;
                        }
                        if ((v242 >> 31) & 1) {
                            return v242;
                        }
                        a2 = (void *)local_1f0;
                    }
                    v1 = (struct s_1416a6990_32 *)local_200;
                    a2 = a2 + 6;
                    v7 = local_1e8;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 113:
                    do {
                        a2 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                    } while (*(uint8_t *)a2 == 113);
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 114: case 115: case 116: case 117:
                    a2 = a2 - (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                    v371 = *(uint8_t *)a2;
                    if (v371 > 129 || v371 == 123) {
                        v372 = (void *)v8->f0x8_64;
                        local_1d0 = v8->f0x0_64;
                    } else {
                        v372 = NULL;
                    }
                    if ((uint8_t)(v371 - 119) >= 4) {
                        if (v371 != 124) {
                            if ((uint8_t)(v371 - 127) < 2 || (uint8_t)(v371 + 124) <= 1) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v373 = ((uint32_t)*(uint8_t *)(a2 + 3) << 8) | *(uint8_t *)(a2 + 4);
                                v374 = (struct s_1416a6990_39 *)v1->f0xe0_64;
                                v375 = v373 << 1;
                                if (v374 != NULL && v374->f0x8_32 == v373) {
                                    v376 = *(uint64_u *)local_1d8;
                                    v1->f0xa8_64 = (uint64_t)a1;
                                    v1->f0xa0_64 = v376;
                                    return 1;
                                }
                                v1->f0xc0_32 = v373;
                                if (v375 < (int32_t)v1->f0x1c_32) {
                                    if (v375 > (int32_t)v7) {
                                        v377 = (void *)v1->f0x10_64;
                                        v378 = v377 + ((uint64_t)(uint32_t)v375 << 2);
                                        v379 = v377 + ((int64_t)(int32_t)v7 << 2);
                                        v380 = (uint64_t)v379 > (uint64_t)v378 ? 0 : ((uint64_t)v378 - (uint64_t)v379 + 3) >> 2;
                                        if (v380 != 0) {
                                            v381 = 0;
                                            do {
                                                v381 = v381 + 1;
                                                *(uint32_u *)v379 = 0xffffffff;
                                                v379 = v379 + 4;
                                            } while (v381 < v380);
                                        }
                                    }
                                    v382 = (void *)v1->f0x10_64;
                                    *(uint32_u *)(v382 + ((uint64_t)(uint32_t)v375 << 2)) = *(uint32_u *)(v382 + ((int64_t)(int32_t)(v1->f0x18_32 - v373) << 2));
                                    v383 = local_1e8;
                                    *(uint32_u *)(v1->f0x10_64 + ((uint64_t)(uint32_t)(v375 + 1) << 2)) = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                                    if (v383 > v375) {
                                        v7 = (uint32_t)v383;
                                    } else {
                                        v384 = v375 + 2;
                                        local_1e8 = v384;
                                        v7 = v384;
                                    }
                                } else {
                                    v1->f0x50_32 = 1;
                                }
                            }
                            v385 = (void *)local_1f0;
                            if (*(uint8_t *)v385 == 114 || a1 == v372) {
                                if (*(uint8_t *)a2 != 123) {
                                    a3 = *(ptr_u *)local_1d8;
                                    a2 = (void *)(local_1f0 + 3);
                                    v8 = (struct s_1416a6990_33 *)local_1d0;
                                    v6 = local_208;
                                    local_1f0 = (uint64_t)a2;
                                    continue;
                                }
                                v242 = sub_1416a6990(a1, v385 + 3, *(uint64_u *)local_1d8, (uint32_t)v7, v1, local_1d0, a7 + 1) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                *(ptr_u *)(local_200 + 256) = a2;
                                return 0xfffffc1c;
                            }
                            v386 = *(uint8_t *)v385;
                            if (v386 == 117) {
                                v1->f0xa8_64 = (uint64_t)a1;
                                v1->f0xbc_32 = v7;
                                return 0xfffffc1b;
                            }
                            if (v386 == 116) {
                                v387 = *(uint64_u *)local_1d8;
                                v242 = sub_1416a6990(a1, v385 + 3, v387, (uint32_t)v7, v1, local_1d0, a7 + 1) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                v388 = *(uint8_t *)a2;
                                if (v388 == 123) {
                                    v389 = (struct s_1416a6990_55 *)local_200;
                                    v242 = sub_1416a6990(a1, a2, *(uint64_u *)local_1d8, local_1e8, v389, local_1d0, a7 + 1) /* likely */;
                                    if ((uint32_t)v242 != 0) {
                                        return v242;
                                    }
                                    v389->f0x100_64 = (uint64_t)a2;
                                    return 0xfffffc1c;
                                }
                                if (v388 > 129) {
                                    v390 = (struct s_1416a6990_54 *)local_200;
                                    v391 = local_1e8;
                                    v392 = a7 + 1;
                                    v393 = local_1d0;
                                    v390->f0xc8_32 = 2;
                                    v242 = sub_1416a6990(a1, a2, v387, v391, v390, v393, v392) /* likely */;
                                    return v242;
                                }
                                v1 = (struct s_1416a6990_32 *)local_200;
                                local_1f0 = (uint64_t)a2;
                                goto L_b1748;
                            }
                            if (*(uint8_t *)a2 >= 130) {
                                v1->f0xc8_32 = 2;
                            }
                            v242 = sub_1416a6990(a1, a2, *(uint64_u *)local_1d8, (uint32_t)v7, v1, local_1d0, a7 + 1) /* likely */;
                            if ((uint32_t)v242 != -996) {
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                v1 = (struct s_1416a6990_32 *)local_200;
                            } else {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                if (v1->f0x100_64 != (uint64_t)a2) {
                                    return v242;
                                }
                            }
                            if (*(uint8_t *)a2 == 123) {
                                v242 = sub_1416a6990(a1, v385 + 3, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, a7 + 1) /* likely */;
                                if ((uint32_t)v242 != 0) {
                                    return v242;
                                }
                                *(ptr_u *)(local_200 + 256) = a2;
                                return 0xfffffc1c;
                            }
                            a2 = (void *)(local_1f0 + 3);
                            local_1f0 = (uint64_t)a2;
                            goto L_b1748;
                        }
                    }
                    v394 = *(uint64_u *)local_1d8;
                    v1->f0xa8_64 = (uint64_t)a1;
                    v1->f0xbc_32 = v7;
                    v1->f0xa0_64 = v394;
                    return 1;
                case 118:
                    if ((uint32_t)v6 == 0) {
                        a1 = a1 - (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                        local_1f8 = (uint64_t)a1;
                        if ((uint64_t)a1 < v1->f0x90_64) {
                            return 0;
                        }
                    } else {
                        v395 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                        if (v395 != 0) {
                            v396 = v1->f0x90_64;
                            v397 = v395;
                            do {
                                a1 = a1 - 1;
                                v398 = v397 - 1;
                                local_1f8 = (uint64_t)a1;
                                if ((uint64_t)a1 < v396) {
                                    return 0;
                                }
                                if ((*(uint8_t *)a1 & 0xc0) != 128) goto continue_b167;
                                do {
                                    a1 = a1 - 1;
                                } while ((*(uint8_t *)a1 & 0xc0) == 128);
                                local_1f8 = (uint64_t)a1;
                            continue_b167:
                                v397 = v398;
                            } while (v397 > 0);
                            v6 = local_208;
                        }
                    }
                    if ((uint64_t)a1 < v1->f0xb0_64) {
                        v1->f0xb0_64 = (uint64_t)a1;
                    }
                    a2 = a2 + 3;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 119: case 121:
                    if (v1->f0xc8_32 != 1) {
                        v399 = 0;
                    } else {
                        v1->f0xc8_32 = 0;
                        v399 = 1;
                    }
                    v400 = a7 + 1;
                    for (;;) {
                        v242 = sub_1416a6990(a1, a2 + 3, *(uint64_u *)local_1d8, (uint32_t)v7, v1, 0, v400) /* likely */;
                        if ((uint32_t)v242 == 1 || (uint32_t)v242 == -999) {
                            v1 = (struct s_1416a6990_32 *)local_200;
                            a2 = (void *)local_1f0;
                            a3 = (void *)v1->f0xa0_64;
                            *(ptr_u *)local_1d8 = a3;
                            break;
                        }
                        if ((uint32_t)v242 != 0 && (uint32_t)v242 != -992) {
                            return v242;
                        }
                        v401 = (void *)local_1f0;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        a2 = v401 + (((uint64_t)*(uint8_t *)(v401 + 1) << 8) | *(uint8_t *)(v401 + 2));
                        local_1f0 = (uint64_t)a2;
                        if (*(uint8_t *)a2 != 113) {
                            a3 = *(ptr_u *)local_1d8;
                            break;
                        }
                        v7 = local_1e8;
                    }
                    if (*(uint8_t *)a2 == 114) {
                        return 0;
                    }
                    if (v399 != 0) {
                        return 1;
                    }
                    do {
                        a2 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                    } while (*(uint8_t *)a2 == 113);
                    v402 = v1->f0xbc_32;
                    a2 = a2 + 3;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    local_1e8 = v402;
                    v7 = v402;
                    goto continue_b12;
                case 120: case 122:
                    if (v1->f0xc8_32 != 1) {
                        v403 = 0;
                    } else {
                        v1->f0xc8_32 = 0;
                        v403 = 1;
                    }
                    v404 = a7 + 1;
                    for (;;) {
                        v405 = (uint32_t)sub_1416a6990(a1, a2 + 3, *(uint64_u *)local_1d8, (uint32_t)v7, v1, 0, v404) /* likely */;
                        if (v405 == 1 || v405 == -999) {
                            return 0;
                        }
                        if (v405 + 995 < 2 || v405 == -998) {
                            a2 = (void *)local_1f0;
                            do {
                                a2 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                            } while (*(uint8_t *)a2 == 113);
                        } else {
                            if (v405 != 0 && v405 != -992) {
                                v406 = v405;
                                return v406;
                            }
                            v407 = (void *)local_1f0;
                            a2 = v407 + (((uint64_t)*(uint8_t *)(v407 + 1) << 8) | *(uint8_t *)(v407 + 2));
                            local_1f0 = (uint64_t)a2;
                            if (*(uint8_t *)a2 == 113) goto continue_1416a749e;
                        }
                        if (v403 != 0) {
                            return 1;
                        }
                        a2 = a2 + 3;
                        local_1f0 = (uint64_t)a2;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        v6 = local_208;
                        goto continue_b13;
                    continue_1416a749e:
                        v7 = local_1e8;
                        v1 = (struct s_1416a6990_32 *)local_200;
                    }
                    break;
                case 123: case 125: case 130:
                    v408 = v9;
                    goto L_b1742;
                case 124:
                    v409 = a7 + 1;
                    *(ptr_u *)local_1b8 = a2;
                    for (;;) {
                        v410 = (uint32_t)sub_1416a6990(a1, a2 + 3, *(uint64_u *)local_1d8, (uint32_t)v7, v1, local_1d0, v409) /* likely */;
                        if (v410 == 1) {
                            v1 = (struct s_1416a6990_32 *)local_200;
                            a2 = (void *)local_1f0;
                            a3 = (void *)v1->f0xa0_64;
                            *(ptr_u *)local_1d8 = a3;
                            break;
                        }
                        if (v410 != -992) {
                            if (v410 != 0) {
                                v411 = v410;
                                return v411;
                            }
                            v412 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                        } else {
                            v412 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v413 = (((uint64_t)*(uint8_t *)(v412 + 1) << 8) | *(uint8_t *)(v412 + 2)) + (uint64_t)v412;
                            if (v1->f0xa0_64 >= v413) {
                                v411 = v410;
                                return v411;
                            }
                            if (*(uint8_t *)v412 != 113) {
                                if (*(uint8_t *)v413 != 113) {
                                    v411 = v410;
                                    return v411;
                                }
                            }
                        }
                        a2 = v412 + (((uint64_t)*(uint8_t *)(v412 + 1) << 8) | *(uint8_t *)(v412 + 2));
                        local_1f0 = (uint64_t)a2;
                        if (*(uint8_t *)a2 != 113) {
                            a3 = *(ptr_u *)local_1d8;
                            break;
                        }
                        v7 = local_1e8;
                    }
                    v414 = *(uint8_t *)a2;
                    if (v414 != 124) {
                        if (v414 != 113) {
                            return 0;
                        }
                    }
                    do {
                        a2 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                    } while (*(uint8_t *)a2 == 113);
                    v415 = *(uint8_t *)a2;
                    v416 = (void *)v1->f0xa8_64;
                    v417 = v1->f0xbc_32;
                    local_1f8 = (uint64_t)v416;
                    local_1f0 = (uint64_t)a2;
                    local_1e8 = v417;
                    if (v415 == 114 || v416 == a1) {
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        a2 = a2 + 3;
                        v6 = local_208;
                        local_1f0 = (uint64_t)a2;
                        a1 = v416;
                        v7 = v417;
                        continue;
                    }
                    v418 = a7 + 1;
                    v419 = local_1d0;
                    if (*(uint8_t *)a2 != 116) {
                        v420 = *(uint64_u *)local_1b8;
                        v1->f0xc8_32 = 2;
                        v242 = sub_1416a6990(v416, v420, a3, v417, v1, v419, v418) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        a2 = (void *)(local_1f0 + 3);
                        v1 = (struct s_1416a6990_32 *)local_200;
                        local_1f0 = (uint64_t)a2;
                        a1 = v416;
                        goto L_b1748;
                    }
                    v242 = sub_1416a6990(v416, a2 + 3, a3, v417, v1, v419, v418) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    a2 = *(ptr_u *)local_1b8;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    local_1f0 = (uint64_t)a2;
                    a1 = v416;
                    goto L_b1748;
                case 126:
                    v421 = v9;
                    local_1e0 = 0;
                    goto L_b239;
                case 127: case 132:
                    v422 = ((uint32_t)*(uint8_t *)(a2 + 3) << 8) | *(uint8_t *)(a2 + 4);
                    local_1e0 = v422;
                    v423 = v422 << 1;
                    if (v423 >= (int32_t)v1->f0x1c_32) {
                        v408 = v9;
                        goto L_b1742;
                    }
                    v424 = (void *)v1->f0x10_64;
                    v425 = (uint64_t)(uint32_t)v423 << 2;
                    v426 = a7;
                    v427 = v1->f0xc0_32;
                    local_1a8 = v425;
                    *(uint32_u *)local_1b8 = *(uint32_u *)(v424 + v425);
                    v428 = (uint64_t)(uint32_t)(v423 + 1) << 2;
                    local_198 = v428;
                    *(uint32_u *)local_1a0 = *(uint32_u *)(v424 + v428);
                    v429 = v424 + ((int64_t)(int32_t)(v1->f0x18_32 - v422) << 2);
                    local_1c4 = *(uint32_u *)v429;
                    *(uint32_u *)v429 = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                    v430 = v9;
                    for (;;) {
                        if (v430 >= 130) {
                            v1->f0xc8_32 = 2;
                        }
                        v431 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v426 + 1) /* likely */;
                        if (v431 == -996) {
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v411 = v431;
                            break;
                        }
                        if (v431 != -992) {
                            if (v431 != 0) {
                                v411 = v431;
                                return v411;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v432 = (void *)local_1f0;
                            v411 = v431;
                        } else {
                            v432 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v433 = (((uint64_t)*(uint8_t *)(v432 + 1) << 8) | *(uint8_t *)(v432 + 2)) + (uint64_t)v432;
                            if (v1->f0xa0_64 >= v433) {
                                v411 = v431;
                                return v411;
                            }
                            if (*(uint8_t *)v432 != 113 && *(uint8_t *)v433 != 113) {
                                v411 = v431;
                                return v411;
                            }
                            v411 = 0;
                        }
                        v1->f0xc0_32 = v427;
                        a2 = v432 + (((uint64_t)*(uint8_t *)(v432 + 1) << 8) | *(uint8_t *)(v432 + 2));
                        local_1f0 = (uint64_t)a2;
                        if (*(uint8_t *)a2 != 113) break;
                        v430 = local_1c8;
                    }
                    *(uint32_u *)(local_1a8 + v1->f0x10_64) = *(uint32_u *)local_1b8;
                    *(uint32_u *)(local_198 + v1->f0x10_64) = *(uint32_u *)local_1a0;
                    *(uint32_u *)(v1->f0x10_64 + ((int64_t)(int32_t)(v1->f0x18_32 - local_1e0) << 2)) = local_1c4;
                    return v411;
                case 128: case 133:
                    local_1e0 = 0;
                    v421 = v9;
                    break;
                case 129: case 134:
                    v434 = *(uint8_t *)(a2 + 1);
                    v435 = *(uint8_t *)(a2 + 2);
                    if (*(uint8_t *)(a2 + 3) == 112) {
                        v436 = *(uint64_u *)&g_142536780;
                        if (v436 != 0) {
                            local_168 = 2;
                            local_164 = *(uint8_t *)(a2 + 4);
                            local_160 = v1->f0x10_64;
                            local_158 = v1->f0x90_64;
                            local_150 = v1->f0x98_32 - v1->f0x90_32;
                            local_14c = *(uint32_u *)local_1d8 - v1->f0x90_32;
                            local_148 = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                            local_130 = ((uint32_t)*(uint8_t *)(a2 + 5) << 8) | *(uint8_t *)(a2 + 6);
                            v437 = local_1e8;
                            v438 = v437 >> 31;
                            local_12c = ((uint32_t)*(uint8_t *)(a2 + 7) << 8) | *(uint8_t *)(a2 + 8);
                            local_144 = (int32_t)(v437 - v438) >> 1;
                            local_140 = v1->f0xc0_32;
                            local_138 = v1->f0xe8_64;
                            local_128 = v1->f0xf8_64;
                            v242 = ((fn_t)v436)(&local_168, v438, v436, v9) /* likely */;
                            if ((int32_t)v242 > 0) {
                                return 0;
                            }
                            if ((v242 >> 31) & 1) {
                                return v242;
                            }
                            a2 = (void *)local_1f0;
                        }
                        a2 = a2 + 6;
                        local_1f0 = (uint64_t)a2;
                    }
                    v439 = a2 + 3;
                    v440 = *(uint8_t *)v439;
                    if (v440 == 137 || v440 == 138) {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v441 = (struct s_1416a6990_39 *)v1->f0xe0_64;
                        if (v441 == NULL) {
                            v442 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                            goto L_b117;
                        }
                        v443 = ((uint32_t)*(uint8_t *)(a2 + 4) << 8) | *(uint8_t *)(a2 + 5);
                        if (v443 == 0xffff) {
                            v444 = 1;
                            v445 = (void *)local_1f0;
                            v446 = 3;
                            goto L_b115;
                        }
                        if (v443 == v441->f0x8_32) {
                            v444 = 1;
                            v445 = (void *)local_1f0;
                            v446 = 3;
                            goto L_b115;
                        }
                        local_1e4 = 0;
                        if (v440 != 138) {
                            v444 = 0;
                        } else {
                            v447 = (void *)v1->f0x30_64;
                            v448 = (struct s_1416a6990_40 *)local_200;
                            *(ptr_u *)local_1a0 = v447;
                            *(ptr_u *)local_1b8 = v447;
                            local_1e0 = 0;
                            v449 = v448->f0x28_32;
                            local_1c4 = v449;
                            if (v449 < 1) {
                                v450 = 0;
                                v451 = (uint64_t)v447;
                            } else {
                                v452 = 0;
                                while ((((uint32_t)*(uint8_t *)v447 << 8) | *(uint8_t *)(v447 + 1)) != v443) {
                                    v453 = v452 + 1;
                                    v447 = v447 + (int32_t)v448->f0x2c_32;
                                    if (v453 >= v449) {
                                        v452 = v453;
                                        break;
                                    }
                                    v452 = v453;
                                }
                                local_1e0 = v452;
                                v450 = local_1e0;
                                v451 = *(uint64_u *)local_1a0;
                                *(ptr_u *)local_1b8 = v447;
                            }
                            if (v450 >= v449) {
                                v444 = 0;
                            } else {
                                if ((uint64_t)v447 <= v451) {
                                    v454 = v449;
                                    v444 = 0;
                                } else {
                                    v455 = (int32_t)v448->f0x2c_32;
                                    v456 = v447 + 2;
                                    v457 = (struct s_1416a6990_41 *)local_200;
                                    v458 = local_1e4;
                                    for (;;) {
                                        v447 = v447 - v455;
                                        v459 = v456;
                                        do {
                                            v460 = *(uint8_t *)(v459 + ((uint64_t)v447 + 2 - (uint64_t)v456));
                                            v461 = *(uint8_t *)v459 != v460;
                                            if (v461) break;
                                            v459 = v459 + 1;
                                        } while (v460 != 0);
                                        if (v461) break;
                                        v462 = (((uint32_t)*(uint8_t *)v447 << 8) | *(uint8_t *)(v447 + 1)) == *(uint32_u *)(v457->f0xe0_64 + 8);
                                        if (v462 || (uint64_t)v447 <= v451) {
                                            v458 = v462;
                                            break;
                                        }
                                        v458 = v462;
                                    }
                                    a1 = (void *)local_1f8;
                                    local_1e4 = v458;
                                    v444 = local_1e4;
                                    v447 = *(ptr_u *)local_1b8;
                                    if (v458 != 0) {
                                        v445 = (void *)local_1f0;
                                        v446 = 3;
                                        goto L_b115;
                                    }
                                    v454 = local_1c4;
                                    v448 = (struct s_1416a6990_40 *)local_200;
                                }
                                v463 = local_1e0 + 1;
                                if (v463 < v454) {
                                    v464 = (int32_t)v448->f0x2c_32;
                                    v465 = v447 + 2;
                                    v466 = local_1c4;
                                    v467 = v447 + 1;
                                    v468 = v463;
                                    v469 = local_1e4;
                                    for (;;) {
                                        v467 = v467 + v464;
                                        v470 = v465;
                                        do {
                                            v471 = *(uint8_t *)(v470 + ((uint64_t)v467 + 1 - (uint64_t)v465));
                                            v472 = *(uint8_t *)v470 != v471;
                                            if (v472) break;
                                            v470 = v470 + 1;
                                        } while (v471 != 0);
                                        if (v472) break;
                                        v473 = (((uint32_t)*(uint8_t *)(v467 - 1) << 8) | *(uint8_t *)v467) == *(uint32_u *)(*(uint64_u *)(local_200 + 224) + 8);
                                        if (v473) {
                                            v469 = v473;
                                            break;
                                        }
                                        v474 = v468 + 1;
                                        if (v474 >= v466) {
                                            v469 = v473;
                                            break;
                                        }
                                        v468 = v474;
                                        v469 = v473;
                                    }
                                    local_1e4 = v469;
                                    v444 = local_1e4;
                                    a1 = (void *)local_1f8;
                                    if (v469 != 0) {
                                        v445 = (void *)local_1f0;
                                        v446 = 3;
                                        goto L_b115;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((uint32_t)((uint64_t)v440 - 135) >= 2) {
                            if (v440 == 139) {
                                v442 = a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2));
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b117;
                            }
                            v475 = (struct s_1416a6990_34 *)local_200;
                            v476 = local_1e8;
                            v477 = *(uint64_u *)local_1d8;
                            v475->f0xc8_32 = 1;
                            v242 = sub_1416a6990(a1, v439, v477, v476, v475, 0, a7 + 1) /* likely */;
                            if ((uint32_t)v242 == 1) {
                                v478 = (void *)local_1f0;
                                v479 = local_1e8;
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v480 = v1->f0xbc_32;
                                v481 = v480 > v479 ? v480 : v479;
                                v482 = ((uint64_t)*(uint8_t *)(v478 + 4) << 8) | *(uint8_t *)(v478 + 5);
                                local_1e8 = v481;
                                v442 = v478 + 3 + v482;
                                if (*(uint8_t *)v442 != 113) {
                                    v483 = v481;
                                    goto L_b1723;
                                }
                                do {
                                    v442 = v442 + (((uint64_t)*(uint8_t *)(v442 + 1) << 8) | *(uint8_t *)(v442 + 2));
                                } while (*(uint8_t *)v442 == 113);
                                v483 = v481;
                                goto L_b1723;
                            }
                            if ((uint32_t)v242 != 0 && (uint32_t)v242 != -992) {
                                return v242;
                            }
                            v442 = (void *)(local_1f0 + (((uint64_t)v434 << 8) | v435));
                            v1 = (struct s_1416a6990_32 *)local_200;
                            goto L_b117;
                        }
                        v484 = (struct s_1416a6990_35 *)local_200;
                        v485 = ((uint32_t)*(uint8_t *)(a2 + 4) << 8) | *(uint8_t *)(a2 + 5);
                        v486 = v485 << 1;
                        if (v486 < (int32_t)local_1e8 && *(int32_u *)(v484->f0x10_64 + ((uint64_t)(uint32_t)v486 << 2)) > -1) {
                            v444 = 1;
                            v445 = (void *)local_1f0;
                            v446 = 3;
                            goto L_b115;
                        }
                        local_1e4 = 0;
                        if (v440 != 136) {
                            v444 = 0;
                        } else {
                            v487 = (void *)v484->f0x30_64;
                            v488 = v484->f0x28_32;
                            *(ptr_u *)local_1b8 = v487;
                            local_1e0 = 0;
                            if (v488 < 1) {
                                v489 = 0;
                                v490 = (uint64_t)v487;
                            } else {
                                v491 = 0;
                                while ((((uint32_t)*(uint8_t *)v487 << 8) | *(uint8_t *)(v487 + 1)) != v485) {
                                    v492 = v491 + 1;
                                    v487 = v487 + (int32_t)v484->f0x2c_32;
                                    if (v492 >= v488) {
                                        v491 = v492;
                                        break;
                                    }
                                    v491 = v492;
                                }
                                local_1e0 = v491;
                                v489 = local_1e0;
                                v490 = *(uint64_u *)local_1b8;
                            }
                            if (v489 >= v488) {
                                v444 = 0;
                            } else {
                                if ((uint64_t)v487 <= v490) {
                                    v444 = 0;
                                } else {
                                    v493 = (int32_t)v484->f0x2c_32;
                                    v494 = v487 + 2;
                                    v495 = v487;
                                    do {
                                        v495 = v495 - v493;
                                        v496 = v494;
                                        do {
                                            v497 = *(uint8_t *)v496;
                                            v498 = *(uint8_t *)(v496 + ((uint64_t)v495 + 2 - (uint64_t)v494));
                                            v499 = v497 != v498;
                                            if (v499) break;
                                            v496 = v496 + 1;
                                        } while (v498 != 0);
                                        if (v499) {
                                            v484 = (struct s_1416a6990_35 *)local_200;
                                            v444 = local_1e4;
                                            goto L_b72;
                                        }
                                        v500 = (((uint32_t)*(uint8_t *)v495 << 8) | *(uint8_t *)(v495 + 1)) << 1;
                                        if (v500 >= (int32_t)local_1e8 || *(int32_u *)(*(uint64_u *)(local_200 + 16) + ((uint64_t)(uint32_t)v500 << 2)) < (int32_t)(v497 - (uint32_t)v498)) goto continue_1416a6f71;
                                        v444 = 1;
                                        v445 = (void *)local_1f0;
                                        v446 = 3;
                                        goto L_b115;
                                    continue_1416a6f71:
                                        local_1e4 = 0;
                                    } while ((uint64_t)v495 > v490);
                                    v484 = (struct s_1416a6990_35 *)local_200;
                                    v444 = local_1e4;
                                }
                            L_b72:
                                v501 = local_1e0 + 1;
                                if (v501 < (int32_t)v484->f0x28_32) {
                                    v502 = (int32_t)v484->f0x2c_32;
                                    v503 = v487 + 2;
                                    v504 = v487 + 1;
                                    v505 = v501;
                                    do {
                                        v504 = v504 + v502;
                                        v506 = v503;
                                        do {
                                            v507 = *(uint8_t *)v506;
                                            v508 = *(uint8_t *)(v506 + ((uint64_t)v504 + 1 - (uint64_t)v503));
                                            v509 = v507 != v508;
                                            if (v509) break;
                                            v506 = v506 + 1;
                                        } while (v508 != 0);
                                        if (v509) {
                                            v444 = local_1e4;
                                            goto L_b112;
                                        }
                                        v510 = (((uint32_t)*(uint8_t *)(v504 - 1) << 8) | *(uint8_t *)v504) << 1;
                                        if (v510 >= (int32_t)local_1e8 || *(int32_u *)(*(uint64_u *)(local_200 + 16) + ((uint64_t)(uint32_t)v510 << 2)) < (int32_t)(v507 - (uint32_t)v508)) goto continue_1416a6ff1;
                                        v444 = 1;
                                        v445 = (void *)local_1f0;
                                        v446 = 3;
                                        goto L_b115;
                                    continue_1416a6ff1:
                                        v511 = v505 + 1;
                                        local_1e4 = 0;
                                        v505 = v511;
                                    } while (v505 < *(int32_u *)(local_200 + 40));
                                    v444 = local_1e4;
                                }
                            }
                        }
                    }
                L_b112:
                    v445 = (void *)local_1f0;
                    v446 = ((uint64_t)*(uint8_t *)(v445 + 1) << 8) | *(uint8_t *)(v445 + 2);
                L_b115:
                    v442 = v445 + v446;
                    local_1f0 = (uint64_t)v442;
                    if (v444 != 0) {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v483 = local_1e8;
                        goto L_b1723;
                    }
                    v1 = (struct s_1416a6990_32 *)local_200;
                L_b117:
                    if (*(uint8_t *)v442 == 113) {
                        v483 = local_1e8;
                        goto L_b1723;
                    }
                    a2 = v442 + 3;
                    local_1f0 = (uint64_t)a2;
                    v7 = local_1e8;
                    a3 = *(ptr_u *)local_1d8;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    v6 = local_208;
                    continue;
                case 131:
                    v421 = v9;
                    local_1e0 = 0;
                    goto L_b239;
                case 140:
                    v512 = a2 + 1;
                    v242 = sub_1416a6990(a1, v512, *(uint64_u *)local_1d8, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    do {
                        v512 = v512 + (((uint64_t)*(uint8_t *)(v512 + 1) << 8) | *(uint8_t *)(v512 + 2));
                    } while (*(uint8_t *)v512 == 113);
                    v1 = (struct s_1416a6990_32 *)local_200;
                    a2 = v512 + 3;
                    v7 = local_1e8;
                    a3 = *(ptr_u *)local_1d8;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 141:
                    v513 = a2 + 1;
                    local_1f0 = (uint64_t)v513;
                    do {
                        v513 = v513 + (((uint64_t)*(uint8_t *)(v513 + 1) << 8) | *(uint8_t *)(v513 + 2));
                    } while (*(uint8_t *)v513 == 113);
                    v242 = sub_1416a6990(a1, v513 + 3, a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    a2 = (void *)local_1f0;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v7 = local_1e8;
                    v6 = local_208;
                    continue;
                case 142:
                    a2 = a2 + 1;
                    v514 = *(uint8_t *)a2;
                    local_1f0 = (uint64_t)a2;
                    local_1c8 = v514;
                    local_1e0 = 1;
                    if (v514 != 128 && v514 != 133) {
                        v421 = v514;
                        goto L_b239;
                    }
                    v421 = v514;
                    break;
                case 143:
                    v515 = a7;
                    v516 = a2 + 2;
                    v1->f0xf8_64 = (uint64_t)v516;
                    v1->f0xf0_64 = 0;
                    v517 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2) + *(uint8_t *)(a2 + 1), *(uint64_u *)local_1d8, (uint32_t)v7, v1, v8, v515 + 1) /* likely */;
                    if (v517 == 1 || v517 == -999) {
                        v518 = (struct s_1416a6990_71 *)local_200;
                        if (v518->f0xf0_64 == 0) {
                            v518->f0xf0_64 = (uint64_t)v516;
                            return v517;
                        }
                    } else {
                        v518 = (struct s_1416a6990_71 *)local_200;
                    }
                    if (v517 != -993) {
                        return v517;
                    }
                    v519 = v518->f0xa0_64 - (uint64_t)v516;
                    do {
                        v520 = *(uint8_t *)(v516 + v519);
                        v521 = *(uint8_t *)v516 != v520;
                        if (v521) break;
                        v516 = v516 + 1;
                    } while (v520 != 0);
                    if (v521) {
                        return v517;
                    }
                    v518->f0xa0_64 = (uint64_t)a1;
                    return 0xfffffc1e;
                case 144:
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 == 0 || (uint32_t)v242 == -992) {
                        v242 = 0xfffffc1d;
                    }
                    return v242;
                case 145:
                    v522 = a7;
                    v523 = a2 + 2;
                    v1->f0xf8_64 = (uint64_t)v523;
                    v1->f0xf0_64 = 0;
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2) + *(uint8_t *)(a2 + 1), *(uint64_u *)local_1d8, (uint32_t)v7, v1, v8, v522 + 1) /* likely */;
                    if ((uint32_t)v242 == 1 || (uint32_t)v242 == -999) {
                        v524 = local_200 + 240;
                        if (*(uint64_u *)v524 == 0) {
                            *(ptr_u *)v524 = v523;
                        }
                    }
                    if ((uint32_t)v242 == 0 || (uint32_t)v242 == -992) {
                        v242 = 0xfffffc1d;
                    }
                    return v242;
                case 146:
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 == 0 || (uint32_t)v242 == -995 || (uint32_t)v242 == -992) {
                        *(ptr_u *)(local_200 + 160) = a1;
                        v242 = 0xfffffc1e;
                    }
                    return v242;
                case 147:
                    if (v1->f0x80_32 != 0) {
                        a2 = a2 + *(uint8_t *)(a2 + 1) + *(uint8_t *)(g_142059ea0 + v9);
                        local_1f0 = (uint64_t)a2;
                        continue;
                    }
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2) + *(uint8_t *)(a2 + 1), a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 == 0 || (uint32_t)v242 == -995 || (uint32_t)v242 == -992) {
                        *(uint64_u *)(local_200 + 160) = local_1f0 + 2;
                        v242 = 0xfffffc1f;
                    }
                    return v242;
                case 148:
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    *(uint64_u *)(local_200 + 160) = local_1f0;
                    return 0xfffffc20;
                case 149:
                    v525 = a7;
                    v526 = a2 + 2;
                    v1->f0xf8_64 = (uint64_t)v526;
                    v1->f0xf0_64 = 0;
                    v242 = sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2) + *(uint8_t *)(a2 + 1), *(uint64_u *)local_1d8, (uint32_t)v7, v1, v8, v525 + 1) /* likely */;
                    if ((uint32_t)v242 == 1 || (uint32_t)v242 == -999) {
                        v527 = (struct s_1416a6990_75 *)local_200;
                        if (v527->f0xf0_64 == 0) {
                            v527->f0xf0_64 = (uint64_t)v526;
                        }
                    } else {
                        v527 = (struct s_1416a6990_75 *)local_200;
                    }
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    v527->f0xa0_64 = local_1f0;
                    return 0xfffffc20;
                case 150:
                    v528 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), a3, (uint32_t)v7, v1, v8, a7 + 1) /* likely */;
                    if (v528 == 0 || v528 + 995 < 4) {
                        return 0xfffffc1a;
                    }
                    v406 = v528;
                    return v406;
                case 151:
                    return 0;
                case 154:
                    v529 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2);
                    v1->f0xc0_32 = v529;
                    v530 = v529 << 1;
                    if (v530 >= (int32_t)v1->f0x1c_32) {
                        v6 = local_208;
                        a2 = a2 + 3;
                        local_1f0 = (uint64_t)a2;
                        v1->f0x50_32 = 1;
                        continue;
                    }
                    v531 = (void *)v1->f0x10_64;
                    *(uint32_u *)(v531 + ((uint64_t)(uint32_t)v530 << 2)) = *(uint32_u *)(v531 + ((int64_t)(int32_t)(v1->f0x18_32 - v529) << 2));
                    v532 = local_1e8;
                    *(uint32_u *)(v1->f0x10_64 + ((uint64_t)(uint32_t)(v530 + 1) << 2)) = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                    if (v532 > v530) {
                        v7 = (uint32_t)v532;
                    } else {
                        v533 = v530 + 2;
                        local_1e8 = v533;
                        v7 = v533;
                    }
                    v6 = local_208;
                    a2 = a2 + 3;
                    local_1f0 = (uint64_t)a2;
                    continue;
                case 155:
                    v534 = a2 + 1;
                    do {
                        v534 = v534 + (((uint64_t)*(uint8_t *)(v534 + 1) << 8) | *(uint8_t *)(v534 + 2));
                    } while (*(uint8_t *)v534 == 113);
                    a2 = v534 + 3;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    continue;
                default:
                    __unreachable();
                }
                v535 = ((uint32_t)*(uint8_t *)(a2 + 3) << 8) | *(uint8_t *)(a2 + 4);
                v536 = v535 << 1;
                if (v536 < (int32_t)v1->f0x1c_32) {
                    v537 = a7;
                    local_1c0 = (uint32_t)(uint64_t)a2 - v1->f0x88_32;
                    v538 = (uint64_t)(uint32_t)v536 << 2;
                    local_198 = v538;
                    local_1e4 = 0;
                    v539 = (void *)v1->f0x10_64;
                    local_1bc = *(uint32_u *)(v539 + v538);
                    v540 = (uint64_t)(uint32_t)(v536 + 1) << 2;
                    local_1a8 = v540;
                    *(uint32_u *)local_1a0 = *(uint32_u *)(v539 + v540);
                    v541 = (int32_t)(v1->f0x18_32 - v535);
                    v542 = v537 + 1;
                    local_1c4 = v542;
                    *(uint32_u *)local_1b8 = *(uint32_u *)(v539 + (v541 << 2));
                    v543 = v542;
                    for (;;) {
                        v544 = v1->f0xc0_32;
                        for (;;) {
                            *(uint32_u *)(v1->f0x10_64 + ((int64_t)(int32_t)(v1->f0x18_32 - v535) << 2)) = (uint32_t)(uint64_t)a1 - v1->f0x90_32;
                            if (v421 >= 130) {
                                v1->f0xc8_32 = 2;
                            }
                            v545 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v543) /* likely */;
                            if (v545 == -997) break;
                            if (v545 != -992) {
                                if (v545 != 0) {
                                    v411 = v545;
                                    return v411;
                                }
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v546 = (void *)local_1f0;
                            } else {
                                v546 = (void *)local_1f0;
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v547 = (((uint64_t)*(uint8_t *)(v546 + 1) << 8) | *(uint8_t *)(v546 + 2)) + (uint64_t)v546;
                                if (v1->f0xa0_64 >= v547) {
                                    v411 = v545;
                                    return v411;
                                }
                                if (*(uint8_t *)v546 == 113) goto continue_b231;
                                if (*(uint8_t *)v547 != 113) {
                                    v411 = v545;
                                    return v411;
                                }
                            }
                        continue_b231:
                            v543 = local_1c4;
                            v421 = local_1c8;
                            v1->f0xc0_32 = v544;
                            a2 = v546 + (((uint64_t)*(uint8_t *)(v546 + 1) << 8) | *(uint8_t *)(v546 + 2));
                            local_1f0 = (uint64_t)a2;
                            if (*(uint8_t *)a2 != 113) {
                                v548 = local_1e4;
                                if (v548 == 0) {
                                    *(uint32_u *)(local_198 + v1->f0x10_64) = local_1bc;
                                    *(uint32_u *)(local_1a8 + v1->f0x10_64) = *(uint32_u *)local_1a0;
                                    *(uint32_u *)(v1->f0x10_64 + ((int64_t)(int32_t)(v1->f0x18_32 - v535) << 2)) = *(uint32_u *)local_1b8;
                                }
                                if (local_1e0 == 0 && v548 == 0) {
                                    return 0;
                                }
                                a2 = a2 + 3;
                                local_1f0 = (uint64_t)a2;
                                v7 = local_1e8;
                                a3 = *(ptr_u *)local_1d8;
                                v8 = (struct s_1416a6990_33 *)local_1d0;
                                v6 = local_208;
                                goto continue_b13;
                            }
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v543 = local_1c4;
                        v421 = local_1c8;
                        a1 = (void *)v1->f0xa8_64;
                        a2 = (void *)((int32_t)local_1c0 + v1->f0x88_64);
                        v549 = v1->f0xbc_32;
                        local_1f8 = (uint64_t)a1;
                        local_1f0 = (uint64_t)a2;
                        local_1e8 = v549;
                        local_1e4 = 1;
                    }
                }
                local_1e0 = 0;
            L_b239:
                v550 = (uint32_t)(uint64_t)a2 - v1->f0x88_32;
                v551 = a7 + 1;
                local_1c4 = v551;
                v552 = v551;
                v553 = 0;
                for (;;) {
                    if (v421 >= 130) {
                        v1->f0xc8_32 = 2;
                    }
                    v554 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), *(uint64_u *)local_1d8, (uint32_t)v7, v1, local_1d0, v552) /* likely */;
                    if (v554 != -997) {
                        if (v554 != -992) {
                            if (v554 != 0) {
                                v411 = v554;
                                return v411;
                            }
                            v555 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                        } else {
                            v555 = (void *)local_1f0;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v556 = (((uint64_t)*(uint8_t *)(v555 + 1) << 8) | *(uint8_t *)(v555 + 2)) + (uint64_t)v555;
                            if (v1->f0xa0_64 >= v556) {
                                v411 = v554;
                                return v411;
                            }
                            if (*(uint8_t *)v555 != 113) {
                                if (*(uint8_t *)v556 != 113) {
                                    v411 = v554;
                                    return v411;
                                }
                            }
                        }
                        v421 = local_1c8;
                        v7 = local_1e8;
                        a2 = v555 + (((uint64_t)*(uint8_t *)(v555 + 1) << 8) | *(uint8_t *)(v555 + 2));
                        v552 = local_1c4;
                        local_1f0 = (uint64_t)a2;
                        if (*(uint8_t *)a2 != 113) break;
                    } else {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v552 = local_1c4;
                        v421 = local_1c8;
                        a1 = (void *)v1->f0xa8_64;
                        a2 = (void *)(v550 + v1->f0x88_64);
                        v557 = v1->f0xbc_32;
                        local_1f8 = (uint64_t)a1;
                        local_1f0 = (uint64_t)a2;
                        local_1e8 = v557;
                        v7 = v557;
                        v553 = 1;
                    }
                }
                if (v553 != 0 || local_1e0 != v553) {
                    a3 = *(ptr_u *)local_1d8;
                    a2 = a2 + 3;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    continue;
                }
                return 0;
            L_b1020:
                v558 = *(uint8_t *)v199;
                v559 = v199 + 1;
                local_1e0 = v558;
                local_1f0 = (uint64_t)v559;
                v560 = v202 < 1;
                if (!v560) {
                    v561 = local_208;
                    v562 = (uint64_t)v558 - 6;
                    if (v561 == 0) {
                        if (v562 > 15) {
                            return 0xfffffff2;
                        }
                        switch ((int64_t)(int32_t)v562) {
                        case 0:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v563 = v1->f0x98_64;
                            v564 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v563) goto L_b2080;
                                v565 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v566 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v566 + v565) & 4) != 0) {
                                    return 0;
                                }
                                v567 = v564 + 1;
                                if (v567 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v564 = v567;
                            }
                            break;
                        case 1:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v569 = v1->f0x98_64;
                            v570 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v569) goto L_b2080;
                                v571 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v572 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v572 + v571) & 4) == 0) {
                                    return 0;
                                }
                                v573 = v570 + 1;
                                if (v573 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v570 = v573;
                            }
                            break;
                        case 2:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v574 = v1->f0x98_64;
                            v575 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v574) goto L_b2080;
                                v576 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v577 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v577 + v576) & 1) != 0) {
                                    return 0;
                                }
                                v578 = v575 + 1;
                                if (v578 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v575 = v578;
                            }
                            break;
                        case 3:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v579 = v1->f0x98_64;
                            v580 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v579) goto L_b2080;
                                v581 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v582 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v582 + v581) & 1) == 0) {
                                    return 0;
                                }
                                v583 = v580 + 1;
                                if (v583 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v580 = v583;
                            }
                            break;
                        case 4:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v584 = v1->f0x98_64;
                            v585 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v584) goto L_b2080;
                                v586 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v587 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v587 + v586) & 0x10) != 0) {
                                    return 0;
                                }
                                v588 = v585 + 1;
                                if (v588 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v585 = v588;
                            }
                            break;
                        case 5:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v589 = v1->f0x98_64;
                            v590 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v589) goto L_b2080;
                                v591 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                v592 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v592 + v591) & 0x10) == 0) {
                                    return 0;
                                }
                                v593 = v590 + 1;
                                if (v593 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v590 = v593;
                            }
                            break;
                        case 6:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            for (;;) {
                                v594 = v1->f0x98_64;
                                if ((uint64_t)a1 >= v594) goto L_b1989;
                                v595 = v1->f0x20_32;
                                if (v595 == 0) {
                                    v596 = v1->f0x24_32;
                                    if ((uint64_t)a1 <= v594 - v596 && *(uint8_t *)a1 == v1->f0x38_8 && (v596 == 1 || *(uint8_t *)(a1 + 1) == v1->f0x39_8)) {
                                        return 0;
                                    }
                                } else {
                                    if ((uint32_t)sub_1416b0a70(a1, v595, v594, (void *)v1 + 36, 0) != 0) {
                                        return 0;
                                    }
                                    v202 = local_1e4;
                                }
                                a1 = a1 + 1;
                                v597 = v203 + 1;
                                local_1f8 = (uint64_t)a1;
                                if (v597 > v202) {
                                    v568 = local_1e0;
                                    goto L_b1041;
                                }
                                v203 = v597;
                            }
                            break;
                        case 7: case 8:
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v598 = v202;
                            if ((uint64_t)a1 > v1->f0x98_64 - v598) goto L_b2080;
                            a1 = a1 + v598;
                            local_1f8 = (uint64_t)a1;
                            v568 = v558;
                            goto L_b1043;
                        case 9: case 10:
                            return 0xfffffff2;
                        case 11:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v599 = v1->f0x98_64;
                                v600 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v599) goto L_b2080;
                                    v601 = *(uint8_t *)a1;
                                    v602 = a1 + 1;
                                    local_1f8 = (uint64_t)v602;
                                    if (v601 == 10) {
                                        a1 = v602;
                                        goto continue_b1258;
                                    }
                                    if (v601 < 11) {
                                        return 0;
                                    }
                                    if (v601 >= 13) {
                                        if (v601 == 13) {
                                            if ((uint64_t)v602 >= v599 || *(uint8_t *)v602 != 10) {
                                                a1 = v602;
                                                goto continue_b1258;
                                            }
                                            a1 = a1 + 2;
                                            local_1f8 = (uint64_t)a1;
                                            goto continue_b1258;
                                        }
                                        if (v601 != 133) {
                                            return 0;
                                        }
                                    }
                                    if (v1->f0x78_32 != 0) {
                                        return 0;
                                    }
                                    a1 = v602;
                                continue_b1258:
                                    v603 = v600 + 1;
                                    if (v603 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v600 = v603;
                                }
                            }
                            break;
                        case 12:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v604 = v1->f0x98_64;
                            v605 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v604) goto L_b2080;
                                v606 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                local_1f8 = (uint64_t)a1;
                                if (v606 == 9 || v606 == 32 || v606 == 160) {
                                    return 0;
                                }
                                v607 = v605 + 1;
                                if (v607 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v605 = v607;
                            }
                            break;
                        case 13:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v608 = v1->f0x98_64;
                            v609 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v608) goto L_b2080;
                                v610 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                local_1f8 = (uint64_t)a1;
                                if (v610 != 9 && v610 != 32 && v610 != 160) {
                                    return 0;
                                }
                                v611 = v609 + 1;
                                if (v611 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v609 = v611;
                            }
                            break;
                        case 14:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v612 = v1->f0x98_64;
                                v613 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v612) goto L_b2080;
                                    v614 = *(uint8_t *)a1;
                                    a1 = a1 + 1;
                                    local_1f8 = (uint64_t)a1;
                                    if ((uint32_t)((uint64_t)v614 - 10) < 4 || v614 == 133) {
                                        return 0;
                                    }
                                    v615 = v613 + 1;
                                    if (v615 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v613 = v615;
                                }
                            }
                            break;
                        case 15:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v616 = v1->f0x98_64;
                                v617 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v616) goto L_b2080;
                                    v618 = *(uint8_t *)a1;
                                    a1 = a1 + 1;
                                    local_1f8 = (uint64_t)a1;
                                    if ((uint32_t)((uint64_t)v618 - 10) >= 4 && v618 != 133) {
                                        return 0;
                                    }
                                    v619 = v617 + 1;
                                    if (v619 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v617 = v619;
                                }
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    } else {
                        if (v562 > 15) {
                            return 0xfffffff2;
                        }
                        switch ((int64_t)(int32_t)v562) {
                        case 0:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v620 = v1->f0x98_64;
                            v621 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v620) goto L_b2080;
                                v622 = *(uint8_t *)a1;
                                v623 = a1 + 1;
                                local_1f8 = (uint64_t)v623;
                                if (v622 < 192) {
                                    v624 = v622;
                                    a1 = v623;
                                } else {
                                    v625 = (uint32_t)*(uint8_t *)v623 & 0x3f;
                                    if ((v622 & 0x20) != 0) {
                                        v626 = (v625 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v622 & 0x10) != 0) {
                                            v627 = (v626 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v622 & 8) != 0) {
                                                v628 = (v627 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v622 & 4) != 0) {
                                                    v624 = (v628 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v622 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    a1 = a1 + 5;
                                                    v624 = v628 | (((uint32_t)v622 & 3) << 24);
                                                }
                                            } else {
                                                a1 = a1 + 4;
                                                v624 = v627 | (((uint32_t)v622 & 7) << 18);
                                            }
                                        } else {
                                            a1 = a1 + 3;
                                            v624 = v626 | (((uint32_t)v622 & 0xf) << 12);
                                        }
                                    } else {
                                        a1 = a1 + 2;
                                        v624 = v625 | (((uint32_t)v622 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)a1;
                                }
                                if ((uint32_t)v624 <= 127 && (*(uint8_t *)(v624 + v1->f0x48_64) & 4) != 0) {
                                    return 0;
                                }
                                v629 = v621 + 1;
                                if (v629 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v621 = v629;
                            }
                            break;
                        case 1:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v630 = v1->f0x98_64;
                            v631 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v630) goto L_b2080;
                                v632 = *(uint8_t *)a1;
                                if (v632 > 127) {
                                    return 0;
                                }
                                a1 = a1 + 1;
                                v633 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v633 + v632) & 4) == 0) {
                                    return 0;
                                }
                                v634 = v631 + 1;
                                if (v634 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v631 = v634;
                            }
                            break;
                        case 2:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v635 = v1->f0x98_64;
                                v636 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v635) goto L_b2080;
                                    v637 = *(uint8_t *)a1;
                                    if (v637 <= 127 && (*(uint8_t *)(v637 + v1->f0x48_64) & 1) != 0) {
                                        return 0;
                                    }
                                    do {
                                        a1 = a1 + 1;
                                    } while ((uint64_t)a1 < v635 && (*(uint8_t *)a1 & 0xc0) == 128);
                                    v638 = v636 + 1;
                                    local_1f8 = (uint64_t)a1;
                                    if (v638 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v636 = v638;
                                }
                            }
                            break;
                        case 3:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v639 = v1->f0x98_64;
                            v640 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v639) goto L_b2080;
                                v641 = *(uint8_t *)a1;
                                if (v641 > 127) {
                                    return 0;
                                }
                                a1 = a1 + 1;
                                v642 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v642 + v641) & 1) == 0) {
                                    return 0;
                                }
                                v643 = v640 + 1;
                                if (v643 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v640 = v643;
                            }
                            break;
                        case 4:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v644 = v1->f0x98_64;
                                v645 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v644) goto L_b2080;
                                    v646 = *(uint8_t *)a1;
                                    if (v646 <= 127 && (*(uint8_t *)(v646 + v1->f0x48_64) & 0x10) != 0) {
                                        return 0;
                                    }
                                    do {
                                        a1 = a1 + 1;
                                    } while ((uint64_t)a1 < v644 && (*(uint8_t *)a1 & 0xc0) == 128);
                                    v647 = v645 + 1;
                                    local_1f8 = (uint64_t)a1;
                                    if (v647 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v645 = v647;
                                }
                            }
                            break;
                        case 5:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v648 = v1->f0x98_64;
                            v649 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v648) goto L_b2080;
                                v650 = *(uint8_t *)a1;
                                if (v650 > 127) {
                                    return 0;
                                }
                                a1 = a1 + 1;
                                v651 = (void *)v1->f0x48_64;
                                local_1f8 = (uint64_t)a1;
                                if ((*(uint8_t *)(v651 + v650) & 0x10) == 0) {
                                    return 0;
                                }
                                v652 = v649 + 1;
                                if (v652 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v649 = v652;
                            }
                            break;
                        case 6:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v653 = v561;
                            for (;;) {
                                v654 = v1->f0x98_64;
                                if ((uint64_t)a1 >= v654) goto L_b1989;
                                v655 = v1->f0x20_32;
                                if (v655 == 0) {
                                    v656 = v1->f0x24_32;
                                    if ((uint64_t)a1 <= v654 - v656 && *(uint8_t *)a1 == v1->f0x38_8 && (v656 == 1 || *(uint8_t *)(a1 + 1) == v1->f0x39_8)) {
                                        return 0;
                                    }
                                } else {
                                    if ((uint32_t)sub_1416b0a70(a1, v655, v654, (void *)v1 + 36, v653) != 0) {
                                        return 0;
                                    }
                                    v202 = local_1e4;
                                    v653 = local_208;
                                }
                                v657 = v1->f0x98_64;
                                a1 = a1 + 1;
                                local_1f8 = (uint64_t)a1;
                                if ((uint64_t)a1 >= v657) goto continue_b1039;
                                while ((*(uint8_t *)a1 & 0xc0) == 128) {
                                    a1 = a1 + 1;
                                    if ((uint64_t)a1 >= v657) break;
                                }
                                local_1f8 = (uint64_t)a1;
                            continue_b1039:
                                v658 = v203 + 1;
                                if (v658 > v202) {
                                    v568 = local_1e0;
                                    goto L_b1041;
                                }
                                v203 = v658;
                            }
                            break;
                        case 7:
                            if (!v560) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                v659 = v1->f0x98_64;
                                v660 = v203;
                                for (;;) {
                                    if ((uint64_t)a1 >= v659) goto L_b2080;
                                    a1 = a1 + 1;
                                    local_1f8 = (uint64_t)a1;
                                    if ((uint64_t)a1 >= v659) goto continue_b1056;
                                    while ((*(uint8_t *)a1 & 0xc0) == 128) {
                                        a1 = a1 + 1;
                                        if ((uint64_t)a1 >= v659) break;
                                    }
                                    local_1f8 = (uint64_t)a1;
                                continue_b1056:
                                    v661 = v660 + 1;
                                    if (v661 > v202) {
                                        v568 = v558;
                                        goto L_b1041;
                                    }
                                    v660 = v661;
                                }
                            }
                            break;
                        case 8:
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v662 = v202;
                            if ((uint64_t)a1 > v1->f0x98_64 - v662) {
                                return 0;
                            }
                            a1 = a1 + v662;
                            local_1f8 = (uint64_t)a1;
                            v568 = v558;
                            goto L_b1043;
                        case 9: case 10:
                            return 0xfffffff2;
                        case 11:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v663 = v1->f0x98_64;
                            v664 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v663) goto L_b2080;
                                v665 = *(uint8_t *)a1;
                                v666 = a1 + 1;
                                local_1f8 = (uint64_t)v666;
                                if (v665 < 192) {
                                    v667 = v665;
                                } else {
                                    v668 = (uint32_t)*(uint8_t *)v666 & 0x3f;
                                    if ((v665 & 0x20) != 0) {
                                        v669 = (v668 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v665 & 0x10) != 0) {
                                            v670 = (v669 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v665 & 8) != 0) {
                                                v671 = (v670 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v665 & 4) != 0) {
                                                    v666 = a1 + 6;
                                                    v667 = (v671 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v665 & 1) << 30);
                                                } else {
                                                    v666 = a1 + 5;
                                                    v667 = v671 | (((uint32_t)v665 & 3) << 24);
                                                }
                                            } else {
                                                v666 = a1 + 4;
                                                v667 = v670 | (((uint32_t)v665 & 7) << 18);
                                            }
                                        } else {
                                            v666 = a1 + 3;
                                            v667 = v669 | (((uint32_t)v665 & 0xf) << 12);
                                        }
                                    } else {
                                        v666 = a1 + 2;
                                        v667 = v668 | (((uint32_t)v665 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)v666;
                                }
                                if ((uint32_t)v667 > 13) {
                                    if ((uint32_t)v667 == 133) {
                                        v672 = 0;
                                    } else {
                                        v672 = v667 - 8232;
                                    }
                                } else {
                                    if ((uint32_t)v667 == 13) {
                                        if ((uint64_t)v666 >= v663 || *(uint8_t *)v666 != 10) {
                                            a1 = v666;
                                            goto continue_b1085;
                                        }
                                        a1 = v666 + 1;
                                        local_1f8 = (uint64_t)a1;
                                        goto continue_b1085;
                                    }
                                    if ((uint32_t)v667 == 10) {
                                        a1 = v666;
                                        goto continue_b1085;
                                    }
                                    v672 = v667 - 11;
                                }
                                if (v672 > 1 || v1->f0x78_32 != 0) {
                                    return 0;
                                }
                                a1 = v666;
                            continue_b1085:
                                v673 = v664 + 1;
                                if (v673 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v664 = v673;
                            }
                            break;
                        case 12:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v674 = v1->f0x98_64;
                            v675 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v674) goto L_b2080;
                                v676 = *(uint8_t *)a1;
                                v677 = a1 + 1;
                                local_1f8 = (uint64_t)v677;
                                if (v676 < 192) {
                                    v678 = v676;
                                    a1 = v677;
                                } else {
                                    v679 = (uint32_t)*(uint8_t *)v677 & 0x3f;
                                    if ((v676 & 0x20) != 0) {
                                        v680 = (v679 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v676 & 0x10) != 0) {
                                            v681 = (v680 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v676 & 8) != 0) {
                                                v682 = (v681 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v676 & 4) != 0) {
                                                    v678 = (v682 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v676 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    a1 = a1 + 5;
                                                    v678 = v682 | (((uint32_t)v676 & 3) << 24);
                                                }
                                            } else {
                                                a1 = a1 + 4;
                                                v678 = v681 | (((uint32_t)v676 & 7) << 18);
                                            }
                                        } else {
                                            a1 = a1 + 3;
                                            v678 = v680 | (((uint32_t)v676 & 0xf) << 12);
                                        }
                                    } else {
                                        a1 = a1 + 2;
                                        v678 = v679 | (((uint32_t)v676 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)a1;
                                }
                                if ((uint32_t)v678 == 6158 || (uint32_t)v678 == 9 || (uint32_t)v678 == 32 || (uint32_t)v678 == 160 || (uint32_t)v678 == 5760 || (uint32_t)(v678 - 8192) < 11 || (uint32_t)v678 == 8239 || (uint32_t)v678 == 8287 || (uint32_t)v678 == 0x3000) {
                                    return 0;
                                }
                                v683 = v675 + 1;
                                if (v683 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v675 = v683;
                            }
                            break;
                        case 13:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v684 = v1->f0x98_64;
                            v685 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v684) goto L_b2080;
                                v686 = *(uint8_t *)a1;
                                v687 = a1 + 1;
                                local_1f8 = (uint64_t)v687;
                                if (v686 < 192) {
                                    v688 = v686;
                                    a1 = v687;
                                } else {
                                    v689 = (uint32_t)*(uint8_t *)v687 & 0x3f;
                                    if ((v686 & 0x20) != 0) {
                                        v690 = (v689 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v686 & 0x10) != 0) {
                                            v691 = (v690 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v686 & 8) != 0) {
                                                v692 = (v691 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v686 & 4) != 0) {
                                                    v688 = (v692 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v686 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    a1 = a1 + 5;
                                                    v688 = v692 | (((uint32_t)v686 & 3) << 24);
                                                }
                                            } else {
                                                a1 = a1 + 4;
                                                v688 = v691 | (((uint32_t)v686 & 7) << 18);
                                            }
                                        } else {
                                            a1 = a1 + 3;
                                            v688 = v690 | (((uint32_t)v686 & 0xf) << 12);
                                        }
                                    } else {
                                        a1 = a1 + 2;
                                        v688 = v689 | (((uint32_t)v686 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)a1;
                                }
                                if ((uint32_t)v688 != 6158 && (uint32_t)v688 != 9 && (uint32_t)v688 != 32 && (uint32_t)v688 != 160 && (uint32_t)v688 != 5760 && (uint32_t)(v688 - 8192) >= 11 && (uint32_t)v688 != 8239 && (uint32_t)v688 != 8287 && (uint32_t)v688 != 0x3000) {
                                    return 0;
                                }
                                v693 = v685 + 1;
                                if (v693 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v685 = v693;
                            }
                            break;
                        case 14:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v694 = v1->f0x98_64;
                            v695 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v694) goto L_b2080;
                                v696 = *(uint8_t *)a1;
                                v697 = a1 + 1;
                                local_1f8 = (uint64_t)v697;
                                if (v696 < 192) {
                                    v698 = v696;
                                    a1 = v697;
                                } else {
                                    v699 = (uint32_t)*(uint8_t *)v697 & 0x3f;
                                    if ((v696 & 0x20) != 0) {
                                        v700 = (v699 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v696 & 0x10) != 0) {
                                            v701 = (v700 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v696 & 8) != 0) {
                                                v702 = (v701 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v696 & 4) != 0) {
                                                    v698 = (v702 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v696 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    a1 = a1 + 5;
                                                    v698 = v702 | (((uint32_t)v696 & 3) << 24);
                                                }
                                            } else {
                                                a1 = a1 + 4;
                                                v698 = v701 | (((uint32_t)v696 & 7) << 18);
                                            }
                                        } else {
                                            a1 = a1 + 3;
                                            v698 = v700 | (((uint32_t)v696 & 0xf) << 12);
                                        }
                                    } else {
                                        a1 = a1 + 2;
                                        v698 = v699 | (((uint32_t)v696 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)a1;
                                }
                                if ((uint32_t)(v698 - 10) < 4 || (uint32_t)v698 == 133 || (uint32_t)(v698 - 8232) < 2) {
                                    return 0;
                                }
                                v703 = v695 + 1;
                                if (v703 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v695 = v703;
                            }
                            break;
                        case 15:
                            if (v560) goto L_1416abba9;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v704 = v1->f0x98_64;
                            v705 = v203;
                            for (;;) {
                                if ((uint64_t)a1 >= v704) goto L_b2080;
                                v706 = *(uint8_t *)a1;
                                v707 = a1 + 1;
                                local_1f8 = (uint64_t)v707;
                                if (v706 < 192) {
                                    v708 = v706;
                                    a1 = v707;
                                } else {
                                    v709 = (uint32_t)*(uint8_t *)v707 & 0x3f;
                                    if ((v706 & 0x20) != 0) {
                                        v710 = (v709 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                        if ((v706 & 0x10) != 0) {
                                            v711 = (v710 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                            if ((v706 & 8) != 0) {
                                                v712 = (v711 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                                if ((v706 & 4) != 0) {
                                                    v708 = (v712 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v706 & 1) << 30);
                                                    a1 = a1 + 6;
                                                } else {
                                                    a1 = a1 + 5;
                                                    v708 = v712 | (((uint32_t)v706 & 3) << 24);
                                                }
                                            } else {
                                                a1 = a1 + 4;
                                                v708 = v711 | (((uint32_t)v706 & 7) << 18);
                                            }
                                        } else {
                                            a1 = a1 + 3;
                                            v708 = v710 | (((uint32_t)v706 & 0xf) << 12);
                                        }
                                    } else {
                                        a1 = a1 + 2;
                                        v708 = v709 | (((uint32_t)v706 & 0x1f) << 6);
                                    }
                                    local_1f8 = (uint64_t)a1;
                                }
                                if ((uint32_t)v708 < 10 || ((uint32_t)v708 >= 14 && (uint32_t)v708 != 133 && (uint32_t)(v708 - 8232) > 1)) {
                                    return 0;
                                }
                                v713 = v705 + 1;
                                if (v713 > v202) {
                                    v568 = v558;
                                    goto L_b1041;
                                }
                                v705 = v713;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v568 = v558;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v559 = (void *)local_1f0;
                    goto L_b1043;
                L_b1041:
                    v559 = (void *)local_1f0;
                    goto L_b1043;
                }
            L_1416abba9:
                v568 = v558;
                v1 = (struct s_1416a6990_32 *)local_200;
            L_b1043:
                v714 = local_1c8;
                v8 = (struct s_1416a6990_33 *)local_1d0;
                if (v202 == v714) {
                    a2 = (void *)local_1f0;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v7 = local_1e8;
                    a3 = *(ptr_u *)local_1d8;
                    v6 = local_208;
                    continue;
                }
                if (local_1c0 != 0) {
                    v715 = a7 + 1;
                    v242 = sub_1416a6990(a1, v559, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v715) /* likely */;
                    if (local_208 == 0) {
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        for (;;) {
                            v716 = local_1e4;
                            if (v716 >= (int32_t)local_1c8) {
                                return 0;
                            }
                            v717 = (struct s_1416a6990_68 *)local_200;
                            v718 = v717->f0x98_64;
                            if ((uint64_t)a1 >= v718) goto L_b2024;
                            if ((uint32_t)v568 != 12) {
                                v719 = v716;
                            } else {
                                v720 = v717->f0x20_32;
                                if (v720 == 0) {
                                    v721 = v717->f0x24_32;
                                    if ((uint64_t)a1 <= v718 - v721 && *(uint8_t *)a1 == v717->f0x38_8 && (v721 == 1 || *(uint8_t *)(a1 + 1) == v717->f0x39_8)) {
                                        return 0;
                                    }
                                    v719 = v716;
                                } else {
                                    if ((uint32_t)sub_1416b0a70(a1, v720, v718, (void *)v717 + 36, 0) != 0) {
                                        return 0;
                                    }
                                    v717 = (struct s_1416a6990_68 *)local_200;
                                    v719 = local_1e4;
                                }
                            }
                            v722 = *(uint8_t *)a1;
                            v723 = local_1e0 - 6;
                            v724 = a1 + 1;
                            if (v723 > 15) {
                                return 0xfffffff2;
                            }
                            switch ((int64_t)(int32_t)v723) {
                            case 0:
                                if ((*(uint8_t *)(v722 + v717->f0x48_64) & 4) != 0) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            case 1:
                                v725 = (*(uint8_t *)(v722 + v717->f0x48_64) & 4) == 0;
                                break;
                            case 2:
                                if ((*(uint8_t *)(v722 + v717->f0x48_64) & 1) != 0) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            case 3:
                                v725 = (*(uint8_t *)(v722 + v717->f0x48_64) & 1) == 0;
                                break;
                            case 4:
                                if ((*(uint8_t *)(v722 + v717->f0x48_64) & 0x10) != 0) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            case 5:
                                v725 = (*(uint8_t *)(v722 + v717->f0x48_64) & 0x10) == 0;
                                break;
                            case 6: case 7: case 8:
                                a1 = v724;
                                goto continue_b2213;
                            case 9: case 10:
                                return 0xfffffff2;
                            case 11:
                                if (v722 == 10) {
                                    a1 = v724;
                                    goto continue_b2213;
                                }
                                if (v722 < 11) {
                                    return 0;
                                }
                                if (v722 >= 13) {
                                    if (v722 == 13) {
                                        if ((uint64_t)v724 >= v717->f0x98_64 || *(uint8_t *)v724 != 10) {
                                            a1 = v724;
                                            goto continue_b2213;
                                        }
                                        a1 = a1 + 2;
                                        goto continue_b2213;
                                    }
                                    if (v722 != 133) {
                                        return 0;
                                    }
                                }
                                if (v717->f0x78_32 != 0) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            case 12:
                                if (v722 == 9 || v722 == 32) {
                                    return 0;
                                }
                                v725 = v722 == 160;
                                break;
                            case 13:
                                if (v722 == 9 || v722 == 32) {
                                    a1 = v724;
                                    goto continue_b2213;
                                }
                                if (v722 != 160) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            case 14:
                                if ((uint32_t)((uint64_t)v722 - 10) < 4) {
                                    return 0;
                                }
                                v725 = v722 == 133;
                                break;
                            case 15:
                                if ((uint32_t)((uint64_t)v722 - 10) < 4) {
                                    a1 = v724;
                                    goto continue_b2213;
                                }
                                if (v722 != 133) {
                                    return 0;
                                }
                                a1 = v724;
                                goto continue_b2213;
                            default:
                                __unreachable();
                            }
                            if (v725) {
                                return 0;
                            }
                            a1 = v724;
                        continue_b2213:
                            v726 = local_1d0;
                            v727 = local_1f0;
                            v728 = local_1e8;
                            local_1e4 = v719 + 1;
                            v242 = sub_1416a6990(a1, v727, *(uint64_u *)local_1d8, v728, v717, v726, v715) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                        }
                    }
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    for (;;) {
                        v729 = local_1e4;
                        if (v729 >= (int32_t)local_1c8) {
                            return 0;
                        }
                        v717 = (struct s_1416a6990_68 *)local_200;
                        v730 = v717->f0x98_64;
                        if ((uint64_t)a1 >= v730) goto L_b2024;
                        if ((uint32_t)v568 != 12) {
                            v731 = v729;
                        } else {
                            v732 = v717->f0x20_32;
                            if (v732 == 0) {
                                v733 = v717->f0x24_32;
                                if ((uint64_t)a1 <= v730 - v733 && *(uint8_t *)a1 == v717->f0x38_8 && (v733 == 1 || *(uint8_t *)(a1 + 1) == v717->f0x39_8)) {
                                    return 0;
                                }
                                v731 = v729;
                            } else {
                                if ((uint32_t)sub_1416b0a70(a1, v732, v730, (void *)v717 + 36, local_208) != 0) {
                                    return 0;
                                }
                                v717 = (struct s_1416a6990_68 *)local_200;
                                v731 = local_1e4;
                            }
                        }
                        v734 = *(uint8_t *)a1;
                        v735 = a1 + 1;
                        if (v734 < 192) {
                            v736 = v734;
                        } else {
                            v737 = (uint32_t)*(uint8_t *)v735 & 0x3f;
                            if ((v734 & 0x20) != 0) {
                                v738 = (v737 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                if ((v734 & 0x10) != 0) {
                                    v739 = (v738 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                    if ((v734 & 8) != 0) {
                                        v740 = (v739 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                        if ((v734 & 4) != 0) {
                                            v736 = (v740 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v734 & 1) << 30);
                                            v735 = a1 + 6;
                                        } else {
                                            v736 = v740 | (((uint32_t)v734 & 3) << 24);
                                            v735 = a1 + 5;
                                        }
                                    } else {
                                        v736 = v739 | (((uint32_t)v734 & 7) << 18);
                                        v735 = a1 + 4;
                                    }
                                } else {
                                    v736 = v738 | (((uint32_t)v734 & 0xf) << 12);
                                    v735 = a1 + 3;
                                }
                            } else {
                                v736 = v737 | (((uint32_t)v734 & 0x1f) << 6);
                                v735 = a1 + 2;
                            }
                        }
                        v741 = local_1e0 - 6;
                        if (v741 > 15) {
                            return 0xfffffff2;
                        }
                        switch ((int64_t)(int32_t)v741) {
                        case 0:
                            if ((uint32_t)v736 > 255) {
                                a1 = v735;
                                goto continue_b2165;
                            }
                            if ((*(uint8_t *)(v736 + v717->f0x48_64) & 4) != 0) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 1:
                            if ((uint32_t)v736 > 255) {
                                return 0;
                            }
                            v742 = (*(uint8_t *)(v736 + v717->f0x48_64) & 4) == 0;
                            break;
                        case 2:
                            if ((uint32_t)v736 > 255) {
                                a1 = v735;
                                goto continue_b2165;
                            }
                            if ((*(uint8_t *)(v736 + v717->f0x48_64) & 1) != 0) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 3:
                            if ((uint32_t)v736 > 255) {
                                return 0;
                            }
                            v742 = (*(uint8_t *)(v736 + v717->f0x48_64) & 1) == 0;
                            break;
                        case 4:
                            if ((uint32_t)v736 > 255) {
                                a1 = v735;
                                goto continue_b2165;
                            }
                            if ((*(uint8_t *)(v736 + v717->f0x48_64) & 0x10) != 0) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 5:
                            if ((uint32_t)v736 > 255) {
                                return 0;
                            }
                            v742 = (*(uint8_t *)(v736 + v717->f0x48_64) & 0x10) == 0;
                            break;
                        case 6: case 7: case 8:
                            a1 = v735;
                            goto continue_b2165;
                        case 9: case 10:
                            return 0xfffffff2;
                        case 11:
                            if ((uint32_t)v736 > 13) {
                                if ((uint32_t)v736 == 133) {
                                    v743 = 0;
                                } else {
                                    v743 = v736 - 8232;
                                }
                            } else {
                                if ((uint32_t)v736 == 13) {
                                    if ((uint64_t)v735 >= v717->f0x98_64 || *(uint8_t *)v735 != 10) {
                                        a1 = v735;
                                        goto continue_b2165;
                                    }
                                    a1 = v735 + 1;
                                    goto continue_b2165;
                                }
                                if ((uint32_t)v736 == 10) {
                                    a1 = v735;
                                    goto continue_b2165;
                                }
                                v743 = v736 - 11;
                            }
                            if (v743 > 1 || v717->f0x78_32 != 0) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 12:
                            if ((uint32_t)v736 == 6158 || (uint32_t)v736 == 9 || (uint32_t)v736 == 32 || (uint32_t)v736 == 160 || (uint32_t)v736 == 5760 || (uint32_t)(v736 - 8192) < 11 || (uint32_t)v736 == 8239 || (uint32_t)v736 == 8287) {
                                return 0;
                            }
                            v742 = (uint32_t)v736 == 0x3000;
                            break;
                        case 13:
                            if ((uint32_t)v736 == 0x3000 || (uint32_t)v736 == 8287 || (uint32_t)v736 == 8239 || (uint32_t)(v736 - 8192) < 11 || (uint32_t)v736 == 6158 || (uint32_t)v736 == 5760 || (uint32_t)v736 == 160 || (uint32_t)v736 == 32) {
                                a1 = v735;
                                goto continue_b2165;
                            }
                            if ((uint32_t)v736 != 9) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 14:
                            if ((uint32_t)(v736 - 10) < 4 || (uint32_t)v736 == 133 || (uint32_t)(v736 - 8232) < 2) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        case 15:
                            if ((uint32_t)v736 < 10) {
                                return 0;
                            }
                            if ((uint32_t)v736 < 14 || (uint32_t)v736 == 133) {
                                a1 = v735;
                                goto continue_b2165;
                            }
                            if ((uint32_t)(v736 - 8232) > 1) {
                                return 0;
                            }
                            a1 = v735;
                            goto continue_b2165;
                        default:
                            __unreachable();
                        }
                        if (v742) {
                            return 0;
                        }
                        a1 = v735;
                    continue_b2165:
                        v744 = local_1d0;
                        v745 = local_1f0;
                        v746 = local_1e8;
                        local_1e4 = v731 + 1;
                        v242 = sub_1416a6990(a1, v745, *(uint64_u *)local_1d8, v746, v717, v744, v715) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                    }
                }
                v747 = local_208;
                v748 = v568 - 6;
                if (v747 != 0) {
                    if (v748 > 15) {
                        return 0xfffffff2;
                    }
                    switch ((int64_t)(int32_t)v748) {
                    case 0:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v750 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v750) goto L_b1454;
                            v751 = *(uint8_t *)v749;
                            if (v751 < 192) {
                                v752 = v751;
                                v753 = 1;
                            } else {
                                v754 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v751 & 0x20) != 0) {
                                    v755 = (v754 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v751 & 0x10) != 0) {
                                        v756 = (v755 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v751 & 8) != 0) {
                                            v757 = (v756 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v751 & 4) != 0) {
                                                v758 = (v757 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v759 = ((uint32_t)v751 & 1) << 30;
                                                v753 = 6;
                                            } else {
                                                v758 = v757;
                                                v759 = ((uint32_t)v751 & 3) << 24;
                                                v753 = 5;
                                            }
                                        } else {
                                            v758 = v756;
                                            v759 = ((uint32_t)v751 & 7) << 18;
                                            v753 = 4;
                                        }
                                    } else {
                                        v758 = v755;
                                        v759 = ((uint32_t)v751 & 0xf) << 12;
                                        v753 = 3;
                                    }
                                } else {
                                    v758 = v754;
                                    v759 = ((uint32_t)v751 & 0x1f) << 6;
                                    v753 = 2;
                                }
                                v752 = v758 | v759;
                            }
                            if ((uint32_t)v752 <= 255 && (*(uint8_t *)(v752 + v1->f0x48_64) & 4) != 0) goto L_b1439;
                            v749 = v749 + v753;
                            v760 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v760 >= v714) goto L_b1439;
                            v202 = v760;
                        }
                        break;
                    case 1:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v761 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v761) goto L_b1454;
                            v762 = *(uint8_t *)v749;
                            if (v762 < 192) {
                                v763 = v762;
                                v764 = 1;
                            } else {
                                v765 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v762 & 0x20) != 0) {
                                    v766 = (v765 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v762 & 0x10) != 0) {
                                        v767 = (v766 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v762 & 8) != 0) {
                                            v768 = (v767 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v762 & 4) != 0) {
                                                v769 = (v768 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v770 = ((uint32_t)v762 & 1) << 30;
                                                v764 = 6;
                                            } else {
                                                v769 = v768;
                                                v770 = ((uint32_t)v762 & 3) << 24;
                                                v764 = 5;
                                            }
                                        } else {
                                            v769 = v767;
                                            v770 = ((uint32_t)v762 & 7) << 18;
                                            v764 = 4;
                                        }
                                    } else {
                                        v769 = v766;
                                        v770 = ((uint32_t)v762 & 0xf) << 12;
                                        v764 = 3;
                                    }
                                } else {
                                    v769 = v765;
                                    v770 = ((uint32_t)v762 & 0x1f) << 6;
                                    v764 = 2;
                                }
                                v763 = v769 | v770;
                            }
                            if ((uint32_t)v763 > 255 || (*(uint8_t *)(v763 + v1->f0x48_64) & 4) == 0) goto L_b1439;
                            v749 = v749 + v764;
                            v771 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v771 >= v714) goto L_b1439;
                            v202 = v771;
                        }
                        break;
                    case 2:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v772 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v772) goto L_b1454;
                            v773 = *(uint8_t *)v749;
                            if (v773 < 192) {
                                v774 = v773;
                                v775 = 1;
                            } else {
                                v776 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v773 & 0x20) != 0) {
                                    v777 = (v776 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v773 & 0x10) != 0) {
                                        v778 = (v777 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v773 & 8) != 0) {
                                            v779 = (v778 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v773 & 4) != 0) {
                                                v780 = (v779 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v781 = ((uint32_t)v773 & 1) << 30;
                                                v775 = 6;
                                            } else {
                                                v780 = v779;
                                                v781 = ((uint32_t)v773 & 3) << 24;
                                                v775 = 5;
                                            }
                                        } else {
                                            v780 = v778;
                                            v781 = ((uint32_t)v773 & 7) << 18;
                                            v775 = 4;
                                        }
                                    } else {
                                        v780 = v777;
                                        v781 = ((uint32_t)v773 & 0xf) << 12;
                                        v775 = 3;
                                    }
                                } else {
                                    v780 = v776;
                                    v781 = ((uint32_t)v773 & 0x1f) << 6;
                                    v775 = 2;
                                }
                                v774 = v780 | v781;
                            }
                            if ((uint32_t)v774 <= 255 && (*(uint8_t *)(v774 + v1->f0x48_64) & 1) != 0) goto L_b1439;
                            v749 = v749 + v775;
                            v782 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v782 >= v714) goto L_b1439;
                            v202 = v782;
                        }
                        break;
                    case 3:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v783 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v783) goto L_b1454;
                            v784 = *(uint8_t *)v749;
                            if (v784 < 192) {
                                v785 = v784;
                                v786 = 1;
                            } else {
                                v787 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v784 & 0x20) != 0) {
                                    v788 = (v787 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v784 & 0x10) != 0) {
                                        v789 = (v788 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v784 & 8) != 0) {
                                            v790 = (v789 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v784 & 4) != 0) {
                                                v791 = (v790 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v792 = ((uint32_t)v784 & 1) << 30;
                                                v786 = 6;
                                            } else {
                                                v791 = v790;
                                                v792 = ((uint32_t)v784 & 3) << 24;
                                                v786 = 5;
                                            }
                                        } else {
                                            v791 = v789;
                                            v792 = ((uint32_t)v784 & 7) << 18;
                                            v786 = 4;
                                        }
                                    } else {
                                        v791 = v788;
                                        v792 = ((uint32_t)v784 & 0xf) << 12;
                                        v786 = 3;
                                    }
                                } else {
                                    v791 = v787;
                                    v792 = ((uint32_t)v784 & 0x1f) << 6;
                                    v786 = 2;
                                }
                                v785 = v791 | v792;
                            }
                            if ((uint32_t)v785 > 255 || (*(uint8_t *)(v785 + v1->f0x48_64) & 1) == 0) goto L_b1439;
                            v749 = v749 + v786;
                            v793 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v793 >= v714) goto L_b1439;
                            v202 = v793;
                        }
                        break;
                    case 4:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v794 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v794) goto L_b1454;
                            v795 = *(uint8_t *)v749;
                            if (v795 < 192) {
                                v796 = v795;
                                v797 = 1;
                            } else {
                                v798 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v795 & 0x20) != 0) {
                                    v799 = (v798 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v795 & 0x10) != 0) {
                                        v800 = (v799 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v795 & 8) != 0) {
                                            v801 = (v800 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v795 & 4) != 0) {
                                                v802 = (v801 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v803 = ((uint32_t)v795 & 1) << 30;
                                                v797 = 6;
                                            } else {
                                                v802 = v801;
                                                v803 = ((uint32_t)v795 & 3) << 24;
                                                v797 = 5;
                                            }
                                        } else {
                                            v802 = v800;
                                            v803 = ((uint32_t)v795 & 7) << 18;
                                            v797 = 4;
                                        }
                                    } else {
                                        v802 = v799;
                                        v803 = ((uint32_t)v795 & 0xf) << 12;
                                        v797 = 3;
                                    }
                                } else {
                                    v802 = v798;
                                    v803 = ((uint32_t)v795 & 0x1f) << 6;
                                    v797 = 2;
                                }
                                v796 = v802 | v803;
                            }
                            if ((uint32_t)v796 <= 255 && (*(uint8_t *)(v796 + v1->f0x48_64) & 0x10) != 0) goto L_b1439;
                            v749 = v749 + v797;
                            v804 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v804 >= v714) goto L_b1439;
                            v202 = v804;
                        }
                        break;
                    case 5:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v805 = v1->f0x98_64;
                        v749 = a1;
                        for (;;) {
                            if ((uint64_t)v749 >= v805) goto L_b1454;
                            v806 = *(uint8_t *)v749;
                            if (v806 < 192) {
                                v807 = v806;
                                v808 = 1;
                            } else {
                                v809 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v806 & 0x20) != 0) {
                                    v810 = (v809 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v806 & 0x10) != 0) {
                                        v811 = (v810 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v806 & 8) != 0) {
                                            v812 = (v811 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v806 & 4) != 0) {
                                                v813 = (v812 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v814 = ((uint32_t)v806 & 1) << 30;
                                                v808 = 6;
                                            } else {
                                                v813 = v812;
                                                v814 = ((uint32_t)v806 & 3) << 24;
                                                v808 = 5;
                                            }
                                        } else {
                                            v813 = v811;
                                            v814 = ((uint32_t)v806 & 7) << 18;
                                            v808 = 4;
                                        }
                                    } else {
                                        v813 = v810;
                                        v814 = ((uint32_t)v806 & 0xf) << 12;
                                        v808 = 3;
                                    }
                                } else {
                                    v813 = v809;
                                    v814 = ((uint32_t)v806 & 0x1f) << 6;
                                    v808 = 2;
                                }
                                v807 = v813 | v814;
                            }
                            if ((uint32_t)v807 > 255 || (*(uint8_t *)(v807 + v1->f0x48_64) & 0x10) == 0) goto L_b1439;
                            v749 = v749 + v808;
                            v815 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            if (v815 >= v714) goto L_b1439;
                            v202 = v815;
                        }
                        break;
                    case 6:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v714 > 2147483646) {
                            if (v202 >= v714) {
                                v749 = a1;
                                v6 = v747;
                                goto L_b1440;
                            }
                            v749 = a1;
                            for (;;) {
                                v816 = v1->f0x98_64;
                                if ((uint64_t)v749 >= v816) goto L_b1454;
                                v817 = v1->f0x20_32;
                                if (v817 == 0) {
                                    v818 = v1->f0x24_32;
                                    if ((uint64_t)v749 <= v816 - v818 && *(uint8_t *)v749 == v1->f0x38_8 && (v818 == 1 || *(uint8_t *)(v749 + 1) == v1->f0x39_8)) goto L_b1439;
                                } else {
                                    v819 = sub_1416b0a70(v749, v817, v816, (void *)v1 + 36, local_208);
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    if ((uint32_t)v819 != 0) goto L_b1439;
                                    v202 = local_1e4;
                                }
                                v820 = v1->f0x98_64;
                                v749 = v749 + 1;
                                local_1f8 = (uint64_t)v749;
                                if ((uint64_t)v749 >= v820) goto continue_b1362;
                                while ((*(uint8_t *)v749 & 0xc0) == 128) {
                                    v749 = v749 + 1;
                                    if ((uint64_t)v749 >= v820) break;
                                }
                                local_1f8 = (uint64_t)v749;
                            continue_b1362:
                                v821 = v202 + 1;
                                local_1e4 = v821;
                                if (v821 >= v714) goto L_b1439;
                                v202 = v821;
                            }
                        }
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v749 = a1;
                        for (;;) {
                            v822 = v1->f0x98_64;
                            if ((uint64_t)v749 >= v822) goto L_b1454;
                            v823 = v1->f0x20_32;
                            if (v823 == 0) {
                                v824 = v1->f0x24_32;
                                if ((uint64_t)v749 <= v822 - v824 && *(uint8_t *)v749 == v1->f0x38_8 && (v824 == 1 || *(uint8_t *)(v749 + 1) == v1->f0x39_8)) goto L_b1439;
                            } else {
                                v825 = sub_1416b0a70(v749, v823, v822, (void *)v1 + 36, local_208);
                                v1 = (struct s_1416a6990_32 *)local_200;
                                if ((uint32_t)v825 != 0) goto L_b1439;
                                v202 = local_1e4;
                            }
                            v826 = v1->f0x98_64;
                            v749 = v749 + 1;
                            local_1f8 = (uint64_t)v749;
                            if ((uint64_t)v749 >= v826) goto continue_b1346;
                            while ((*(uint8_t *)v749 & 0xc0) == 128) {
                                v749 = v749 + 1;
                                if ((uint64_t)v749 >= v826) break;
                            }
                            local_1f8 = (uint64_t)v749;
                        continue_b1346:
                            v827 = v202 + 1;
                            local_1e4 = v827;
                            if (v827 >= v714) goto L_b1439;
                            v202 = v827;
                        }
                        break;
                    case 7:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v714 <= 2147483646) {
                            if (v202 >= v714) {
                                v749 = a1;
                                v6 = v747;
                                goto L_b1440;
                            }
                            v828 = v1->f0x98_64;
                            v749 = a1;
                            for (;;) {
                                if ((uint64_t)v749 >= v828) goto L_b1454;
                                v749 = v749 + 1;
                                local_1f8 = (uint64_t)v749;
                                if ((uint64_t)v749 >= v828) goto continue_b1372;
                                while ((*(uint8_t *)v749 & 0xc0) == 128) {
                                    v749 = v749 + 1;
                                    if ((uint64_t)v749 >= v828) break;
                                }
                                local_1f8 = (uint64_t)v749;
                            continue_b1372:
                                v829 = v202 + 1;
                                if (v829 >= v714) goto L_b1439;
                                v202 = v829;
                            }
                        }
                        break;
                    case 8:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v830 = v714 - v202;
                        if (v830 <= v1->f0x98_32 - (uint32_t)(uint64_t)a1) {
                            v749 = a1 + v830;
                            local_1f8 = (uint64_t)v749;
                            v6 = v747;
                            goto L_b1440;
                        }
                        break;
                    case 9: case 10:
                        return 0xfffffff2;
                    case 11:
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v202 >= v714) {
                            v749 = a1;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v831 = v1->f0x98_64;
                        v832 = a1;
                        for (;;) {
                            if ((uint64_t)v832 >= v831) {
                                if (v1->f0xb8_32 == 0 || (uint64_t)v832 <= v1->f0xb0_64) {
                                    v749 = v832;
                                    goto L_b1439;
                                }
                                v1->f0x74_32 = 1;
                                if ((int32_t)v1->f0xb8_32 > 1) {
                                    return 0xfffffff4;
                                }
                                v749 = v832;
                                goto L_b1439;
                            }
                            v833 = *(uint8_t *)v832;
                            if (v833 < 192) {
                                v834 = v833;
                                v835 = 1;
                            } else {
                                v836 = (uint32_t)*(uint8_t *)(v832 + 1) & 0x3f;
                                if ((v833 & 0x20) != 0) {
                                    v837 = (v836 << 6) | ((uint32_t)*(uint8_t *)(v832 + 2) & 0x3f);
                                    if ((v833 & 0x10) != 0) {
                                        v838 = (v837 << 6) | ((uint32_t)*(uint8_t *)(v832 + 3) & 0x3f);
                                        if ((v833 & 8) != 0) {
                                            v839 = (v838 << 6) | ((uint32_t)*(uint8_t *)(v832 + 4) & 0x3f);
                                            if ((v833 & 4) != 0) {
                                                v840 = (v839 << 6) | ((uint32_t)*(uint8_t *)(v832 + 5) & 0x3f);
                                                v841 = ((uint32_t)v833 & 1) << 30;
                                                v835 = 6;
                                            } else {
                                                v840 = v839;
                                                v841 = ((uint32_t)v833 & 3) << 24;
                                                v835 = 5;
                                            }
                                        } else {
                                            v840 = v838;
                                            v841 = ((uint32_t)v833 & 7) << 18;
                                            v835 = 4;
                                        }
                                    } else {
                                        v840 = v837;
                                        v841 = ((uint32_t)v833 & 0xf) << 12;
                                        v835 = 3;
                                    }
                                } else {
                                    v840 = v836;
                                    v841 = ((uint32_t)v833 & 0x1f) << 6;
                                    v835 = 2;
                                }
                                v834 = v840 | v841;
                            }
                            if ((uint32_t)v834 != 13) {
                                if ((uint32_t)v834 != 10 && (v1->f0x78_32 != 0 || ((uint32_t)(v834 - 11) >= 2 && (uint32_t)v834 != 133 && (uint32_t)(v834 - 8232) > 1))) {
                                    v749 = v832;
                                    goto L_b1439;
                                }
                                v832 = v832 + v835;
                            } else {
                                v749 = v832 + 1;
                                local_1f8 = (uint64_t)v749;
                                if ((uint64_t)v749 >= v831) goto L_b1439;
                                if (*(uint8_t *)v749 != 10) {
                                    v832 = v749;
                                    goto continue_b1405;
                                }
                                v832 = v832 + 2;
                            }
                            local_1f8 = (uint64_t)v832;
                        continue_b1405:
                            v842 = v202 + 1;
                            if (v842 >= v714) {
                                v749 = v832;
                                goto L_b1439;
                            }
                            v202 = v842;
                        }
                        break;
                    case 12: case 13:
                        if (v202 < v714) {
                            v843 = v1->f0x98_64;
                            v749 = a1;
                            while ((uint64_t)v749 < v843) {
                                v844 = *(uint8_t *)v749;
                                if (v844 < 192) {
                                    v845 = v844;
                                    v846 = 1;
                                } else {
                                    v847 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                    if ((v844 & 0x20) != 0) {
                                        v848 = (v847 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                        if ((v844 & 0x10) != 0) {
                                            v849 = (v848 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                            if ((v844 & 8) != 0) {
                                                v850 = (v849 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                                if ((v844 & 4) != 0) {
                                                    v851 = (v850 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                    v852 = ((uint32_t)v844 & 1) << 30;
                                                    v846 = 6;
                                                } else {
                                                    v851 = v850;
                                                    v852 = ((uint32_t)v844 & 3) << 24;
                                                    v846 = 5;
                                                }
                                            } else {
                                                v851 = v849;
                                                v852 = ((uint32_t)v844 & 7) << 18;
                                                v846 = 4;
                                            }
                                        } else {
                                            v851 = v848;
                                            v852 = ((uint32_t)v844 & 0xf) << 12;
                                            v846 = 3;
                                        }
                                    } else {
                                        v851 = v847;
                                        v852 = ((uint32_t)v844 & 0x1f) << 6;
                                        v846 = 2;
                                    }
                                    v845 = v851 | v852;
                                }
                                if ((uint32_t)v845 == 6158 || (uint32_t)v845 == 9 || (uint32_t)v845 == 32 || (uint32_t)v845 == 160 || (uint32_t)v845 == 5760 || (uint32_t)(v845 - 8192) < 11 || (uint32_t)v845 == 8239 || (uint32_t)v845 == 8287 || (uint32_t)v845 == 0x3000) {
                                    v853 = 1;
                                } else {
                                    v853 = 0;
                                }
                                if (v853 == ((uint32_t)v568 == 18)) {
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    goto L_b1439;
                                }
                                v749 = v749 + v846;
                                v854 = v202 + 1;
                                local_1f8 = (uint64_t)v749;
                                if (v854 >= v714) {
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    goto L_b1439;
                                }
                                v202 = v854;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            goto L_b1454;
                        }
                    case 14: case 15:
                        if (v202 >= v714) {
                            v749 = a1;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v6 = v747;
                            goto L_b1440;
                        }
                        v855 = v1->f0x98_64;
                        v749 = a1;
                        do {
                            if ((uint64_t)v749 >= v855) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b1454;
                            }
                            v856 = *(uint8_t *)v749;
                            if (v856 < 192) {
                                v857 = v856;
                                v858 = 1;
                            } else {
                                v859 = (uint32_t)*(uint8_t *)(v749 + 1) & 0x3f;
                                if ((v856 & 0x20) != 0) {
                                    v860 = (v859 << 6) | ((uint32_t)*(uint8_t *)(v749 + 2) & 0x3f);
                                    if ((v856 & 0x10) != 0) {
                                        v861 = (v860 << 6) | ((uint32_t)*(uint8_t *)(v749 + 3) & 0x3f);
                                        if ((v856 & 8) != 0) {
                                            v862 = (v861 << 6) | ((uint32_t)*(uint8_t *)(v749 + 4) & 0x3f);
                                            if ((v856 & 4) != 0) {
                                                v863 = (v862 << 6) | ((uint32_t)*(uint8_t *)(v749 + 5) & 0x3f);
                                                v864 = ((uint32_t)v856 & 1) << 30;
                                                v858 = 6;
                                            } else {
                                                v863 = v862;
                                                v864 = ((uint32_t)v856 & 3) << 24;
                                                v858 = 5;
                                            }
                                        } else {
                                            v863 = v861;
                                            v864 = ((uint32_t)v856 & 7) << 18;
                                            v858 = 4;
                                        }
                                    } else {
                                        v863 = v860;
                                        v864 = ((uint32_t)v856 & 0xf) << 12;
                                        v858 = 3;
                                    }
                                } else {
                                    v863 = v859;
                                    v864 = ((uint32_t)v856 & 0x1f) << 6;
                                    v858 = 2;
                                }
                                v857 = v863 | v864;
                            }
                            if ((uint32_t)v857 < 10 || ((uint32_t)v857 >= 14 && (uint32_t)v857 != 133 && (uint32_t)(v857 - 8232) > 1)) {
                                v865 = 0;
                            } else {
                                v865 = 1;
                            }
                            if (v865 == ((uint32_t)v568 == 20)) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b1439;
                            }
                            v749 = v749 + v858;
                            v866 = v202 + 1;
                            local_1f8 = (uint64_t)v749;
                            v202 = v866;
                        } while (v202 < v714);
                        v1 = (struct s_1416a6990_32 *)local_200;
                        goto L_b1439;
                    default:
                        __unreachable();
                    }
                    v867 = v1->f0xb8_32;
                    v749 = (void *)v1->f0x98_64;
                    local_1f8 = (uint64_t)v749;
                    if (v867 == 0 || (uint64_t)v749 <= v1->f0xb0_64) {
                        v6 = v747;
                    } else {
                        v1->f0x74_32 = 1;
                        if ((int32_t)v1->f0xb8_32 > 1) {
                            return 0xfffffff4;
                        }
                        v6 = v747;
                        goto L_b1440;
                    L_b1454:
                        if (v1->f0xb8_32 != 0 && (uint64_t)v749 > v1->f0xb0_64) {
                            v1->f0x74_32 = 1;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                        }
                    L_b1439:
                        v6 = local_208;
                    }
                L_b1440:
                    if (local_1bc != 0) {
                        a1 = v749;
                        a2 = (void *)local_1f0;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        continue;
                    }
                    v868 = a7 + 1;
                    v242 = sub_1416a6990(v749, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v868) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    do {
                        v869 = v749 - 1;
                        if (v749 == a1) {
                            return 0;
                        }
                        while ((*(uint8_t *)v869 & 0xc0) == 128) {
                            v869 = v869 - 1;
                        }
                        if (local_1e0 != 17 || (uint64_t)v869 <= (uint64_t)a1 || *(uint8_t *)v869 != 10) {
                            v749 = v869;
                        } else {
                            v870 = v869 - 1;
                            v749 = *(uint8_t *)v870 == 13 ? v870 : v869;
                        }
                        v242 = sub_1416a6990(v749, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v868) /* likely */;
                    } while ((uint32_t)v242 == 0);
                    return v242;
                }
                if (v748 > 15) {
                    return 0xfffffff2;
                }
                switch ((int64_t)(int32_t)v748) {
                case 0:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v872 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v872) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 4) != 0) goto L_b1604;
                        v871 = v871 + 1;
                        v873 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v873 >= v714) goto L_b1604;
                        v202 = v873;
                    }
                    break;
                case 1:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v874 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v874) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 4) == 0) goto L_b1604;
                        v871 = v871 + 1;
                        v875 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v875 >= v714) goto L_b1604;
                        v202 = v875;
                    }
                    break;
                case 2:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v876 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v876) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 1) != 0) goto L_b1604;
                        v871 = v871 + 1;
                        v877 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v877 >= v714) goto L_b1604;
                        v202 = v877;
                    }
                    break;
                case 3:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v878 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v878) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 1) == 0) goto L_b1604;
                        v871 = v871 + 1;
                        v879 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v879 >= v714) goto L_b1604;
                        v202 = v879;
                    }
                    break;
                case 4:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v880 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v880) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 0x10) != 0) goto L_b1604;
                        v871 = v871 + 1;
                        v881 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v881 >= v714) goto L_b1604;
                        v202 = v881;
                    }
                    break;
                case 5:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v882 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v882) goto L_b1707;
                        if ((*(uint8_t *)(*(uint8_t *)v871 + v1->f0x48_64) & 0x10) == 0) goto L_b1604;
                        v871 = v871 + 1;
                        v883 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v883 >= v714) goto L_b1604;
                        v202 = v883;
                    }
                    break;
                case 6:
                    if (v202 >= v714) {
                        v871 = a1;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v871 = a1;
                    do {
                        v884 = v1->f0x98_64;
                        if ((uint64_t)v871 >= v884) {
                            if (v1->f0xb8_32 == 0 || (uint64_t)v871 <= v1->f0xb0_64) break;
                            v1->f0x74_32 = 1;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                            break;
                        }
                        v885 = v1->f0x20_32;
                        if (v885 == 0) {
                            v886 = v1->f0x24_32;
                            if ((uint64_t)v871 <= v884 - v886 && *(uint8_t *)v871 == v1->f0x38_8 && (v886 == 1 || *(uint8_t *)(v871 + 1) == v1->f0x39_8)) break;
                        } else {
                            if ((uint32_t)sub_1416b0a70(v871, v885, v884, (void *)v1 + 36, 0) != 0) break;
                            v202 = local_1e4;
                            v1 = (struct s_1416a6990_32 *)local_200;
                        }
                        v871 = v871 + 1;
                        v887 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        local_1e4 = v887;
                        v202 = v887;
                    } while (v202 < v714);
                    v1 = (struct s_1416a6990_32 *)local_200;
                    goto L_b1604;
                case 7: case 8:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v888 = v714 - v202;
                    if (v888 <= v1->f0x98_32 - (uint32_t)(uint64_t)a1) {
                        v871 = a1 + v888;
                        local_1f8 = (uint64_t)v871;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v871 = (void *)v1->f0x98_64;
                    local_1f8 = (uint64_t)v871;
                    break;
                case 9: case 10:
                    return 0xfffffff2;
                case 11:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v889 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v889) goto L_b1707;
                        v890 = *(uint8_t *)v871;
                        if (v890 != 13) {
                            if (v890 != 10 && (v1->f0x78_32 != 0 || ((uint32_t)((uint64_t)v890 - 11) >= 2 && v890 != 133))) goto L_b1604;
                        } else {
                            v871 = v871 + 1;
                            local_1f8 = (uint64_t)v871;
                            if ((uint64_t)v871 >= v889) goto L_b1604;
                            if (*(uint8_t *)v871 != 10) goto continue_b1639;
                        }
                        v871 = v871 + 1;
                        local_1f8 = (uint64_t)v871;
                    continue_b1639:
                        v891 = v202 + 1;
                        if (v891 >= v714) goto L_b1604;
                        v202 = v891;
                    }
                    break;
                case 12:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v892 = v1->f0x98_64;
                    v871 = a1;
                    while ((uint64_t)v871 < v892) {
                        v893 = *(uint8_t *)v871;
                        if (v893 == 9 || v893 == 32 || v893 == 160) {
                            v6 = v747;
                            goto L_b1605;
                        }
                        v871 = v871 + 1;
                        v894 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v894 >= v714) {
                            v6 = v747;
                            goto L_b1605;
                        }
                        v202 = v894;
                    }
                    break;
                case 13:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v895 = v1->f0x98_64;
                    v871 = a1;
                    while ((uint64_t)v871 < v895) {
                        v896 = *(uint8_t *)v871;
                        if (v896 != 9 && v896 != 32 && v896 != 160) {
                            v6 = v747;
                            goto L_b1605;
                        }
                        v871 = v871 + 1;
                        v897 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v897 >= v714) {
                            v6 = v747;
                            goto L_b1605;
                        }
                        v202 = v897;
                    }
                    break;
                case 14:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v898 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v898) goto L_b1707;
                        v899 = *(uint8_t *)v871;
                        if ((uint32_t)((uint64_t)v899 - 10) < 4 || v899 == 133) goto L_b1604;
                        v871 = v871 + 1;
                        v900 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v900 >= v714) goto L_b1604;
                        v202 = v900;
                    }
                    break;
                case 15:
                    v1 = (struct s_1416a6990_32 *)local_200;
                    if (v202 >= v714) {
                        v871 = a1;
                        v6 = v747;
                        goto L_b1605;
                    }
                    v901 = v1->f0x98_64;
                    v871 = a1;
                    for (;;) {
                        if ((uint64_t)v871 >= v901) goto L_b1707;
                        v902 = *(uint8_t *)v871;
                        if ((uint32_t)((uint64_t)v902 - 10) >= 4 && v902 != 133) goto L_b1604;
                        v871 = v871 + 1;
                        v903 = v202 + 1;
                        local_1f8 = (uint64_t)v871;
                        if (v903 >= v714) goto L_b1604;
                        v202 = v903;
                    }
                    break;
                default:
                    __unreachable();
                }
                if (v1->f0xb8_32 == 0 || (uint64_t)v871 <= v1->f0xb0_64) {
                    v6 = v747;
                } else {
                    v1->f0x74_32 = 1;
                    if ((int32_t)v1->f0xb8_32 > 1) {
                        return 0xfffffff4;
                    }
                    v6 = v747;
                    goto L_b1605;
                L_b1707:
                    if (v1->f0xb8_32 != 0 && (uint64_t)v871 > v1->f0xb0_64) {
                        v1->f0x74_32 = 1;
                        if ((int32_t)v1->f0xb8_32 > 1) {
                            return 0xfffffff4;
                        }
                    }
                L_b1604:
                    v6 = local_208;
                }
            L_b1605:
                if (local_1bc != 0) {
                    a1 = v871;
                    a2 = (void *)local_1f0;
                    v7 = local_1e8;
                    a3 = *(ptr_u *)local_1d8;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    continue;
                }
                if ((uint64_t)v871 < (uint64_t)a1) {
                    return 0;
                }
                v904 = a7 + 1;
                do {
                    v242 = sub_1416a6990(v871, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v904) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    v905 = (uint64_t)v871 - 1;
                    if (local_1e0 == 17) {
                        if (v905 <= (uint64_t)a1) {
                            v906 = v905 < (uint64_t)a1;
                            v871 = (void *)v905;
                            goto continue_b1614;
                        }
                        if (*(uint8_t *)v905 == 10) {
                            v907 = v871 - 2;
                            v905 = *(uint8_t *)v907 == 13 ? (uint64_t)v907 : v905;
                        }
                    }
                    v906 = v905 < (uint64_t)a1;
                    v871 = (void *)v905;
                continue_b1614:
                    v1 = (struct s_1416a6990_32 *)local_200;
                } while (!v906);
                return 0;
            L_b865:
                v908 = (void *)local_1f0;
                local_1c8 = 0x7fffffff;
                local_1bc = v190;
                v184 = v908 + 1;
                v188 = 0x7fffffff;
            L_b872:
                v909 = *(uint8_t *)v184;
                v910 = v184 + 1;
                local_1e0 = v909;
                local_1f0 = (uint64_t)v910;
                if (v9 < 72) {
                    v911 = local_208;
                    if (v911 == 0) {
                        v912 = (struct s_1416a6990_52 *)local_200;
                        if (v189 < 1) {
                            v913 = v911;
                            v190 = 1;
                        } else {
                            v914 = v912->f0x98_64;
                            for (;;) {
                                if ((uint64_t)a1 >= v914) goto L_b1976;
                                v915 = *(uint8_t *)a1;
                                a1 = a1 + 1;
                                local_1f8 = (uint64_t)a1;
                                if (v909 == v915) {
                                    return 0;
                                }
                                v916 = (uint32_t)v190 + 1;
                                if (v916 > v189) {
                                    v913 = local_208;
                                    v910 = (void *)local_1f0;
                                    v190 = 1;
                                    break;
                                }
                                v190 = (uint32_t)v916;
                            }
                        }
                    } else if (v189 < 1) {
                        v913 = v911;
                        v912 = (struct s_1416a6990_52 *)local_200;
                    } else {
                        v917 = *(uint64_u *)(local_200 + 152);
                        v918 = v190;
                        do {
                            if ((uint64_t)a1 >= v917) {
                                v919 = (struct s_1416a6990_50 *)local_200;
                                goto L_b2035;
                            }
                            v920 = *(uint8_t *)a1;
                            v921 = a1 + 1;
                            local_1f8 = (uint64_t)v921;
                            if (v920 < 192) {
                                v922 = v920;
                                a1 = v921;
                            } else {
                                v923 = (uint32_t)*(uint8_t *)v921 & 0x3f;
                                if ((v920 & 0x20) != 0) {
                                    v924 = (v923 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v920 & 0x10) != 0) {
                                        v925 = (v924 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v920 & 8) != 0) {
                                            v926 = (v925 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v920 & 4) != 0) {
                                                v922 = (v926 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v920 & 1) << 30);
                                                a1 = a1 + 6;
                                            } else {
                                                a1 = a1 + 5;
                                                v922 = v926 | (((uint32_t)v920 & 3) << 24);
                                            }
                                        } else {
                                            a1 = a1 + 4;
                                            v922 = v925 | (((uint32_t)v920 & 7) << 18);
                                        }
                                    } else {
                                        a1 = a1 + 3;
                                        v922 = v924 | (((uint32_t)v920 & 0xf) << 12);
                                    }
                                } else {
                                    a1 = a1 + 2;
                                    v922 = v923 | (((uint32_t)v920 & 0x1f) << 6);
                                }
                                local_1f8 = (uint64_t)a1;
                            }
                            if (v909 == v922) {
                                return 0;
                            }
                            v927 = v918 + 1;
                            v918 = v927;
                        } while (v918 <= v189);
                        v912 = (struct s_1416a6990_52 *)local_200;
                        v913 = local_208;
                        v910 = (void *)local_1f0;
                        v190 = 1;
                    }
                    if (v189 == v188) {
                        a2 = (void *)local_1f0;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v6 = local_208;
                        continue;
                    }
                    if (local_1c0 != 0) {
                        v928 = local_1e8;
                        v929 = a7 + 1;
                        v930 = *(uint64_u *)local_1d8;
                        if (v913 == 0) {
                            v242 = sub_1416a6990(a1, v910, v930, v928, v912, v8, v929) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v931 = local_1e0;
                            do {
                                v932 = local_1e4;
                                if (v932 >= (int32_t)local_1c8) {
                                    return 0;
                                }
                                v933 = (struct s_1416a6990_69 *)local_200;
                                if ((uint64_t)a1 >= v933->f0x98_64) {
                                    if (v933->f0xb8_32 == 0 || (uint64_t)a1 <= v933->f0xb0_64) {
                                        return 0;
                                    }
                                    v933->f0x74_32 = 1;
                                    v934 = (int32_t)v933->f0xb8_32 < 2;
                                    if (v934) {
                                        return 0;
                                    }
                                    return 0xfffffff4;
                                }
                                v935 = a1 + 1;
                                if (v931 == *(uint8_t *)a1) {
                                    return 0;
                                }
                                v936 = local_1d0;
                                v937 = local_1e8;
                                v938 = *(uint64_u *)local_1d8;
                                v939 = local_1f0;
                                local_1e4 = v932 + 1;
                                v242 = sub_1416a6990(v935, v939, v938, v937, v933, v936, v929) /* likely */;
                                a1 = v935;
                            } while ((uint32_t)v242 == 0);
                            return v242;
                        }
                        v242 = sub_1416a6990(a1, v910, v930, v928, v912, v8, v929) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        v940 = local_1e0;
                        for (;;) {
                            v941 = local_1e4;
                            if (v941 >= (int32_t)local_1c8) {
                                return 0;
                            }
                            v942 = (struct s_1416a6990_67 *)local_200;
                            if ((uint64_t)a1 >= v942->f0x98_64) goto L_b1986;
                            v943 = *(uint8_t *)a1;
                            v944 = a1 + 1;
                            if (v943 < 192) {
                                v945 = v943;
                                v946 = v941;
                                a1 = v944;
                            } else {
                                v947 = (uint32_t)*(uint8_t *)v944 & 0x3f;
                                if ((v943 & 0x20) != 0) {
                                    v948 = (v947 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                    if ((v943 & 0x10) != 0) {
                                        v949 = (v948 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                        if ((v943 & 8) != 0) {
                                            v950 = (v949 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                            if ((v943 & 4) != 0) {
                                                v945 = (v950 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v943 & 1) << 30);
                                                a1 = a1 + 6;
                                            } else {
                                                v945 = v950 | (((uint32_t)v943 & 3) << 24);
                                                a1 = a1 + 5;
                                            }
                                        } else {
                                            v945 = v949 | (((uint32_t)v943 & 7) << 18);
                                            a1 = a1 + 4;
                                        }
                                    } else {
                                        v945 = v948 | (((uint32_t)v943 & 0xf) << 12);
                                        a1 = a1 + 3;
                                    }
                                } else {
                                    v945 = v947 | (((uint32_t)v943 & 0x1f) << 6);
                                    a1 = a1 + 2;
                                }
                                v946 = local_1e4;
                                v942 = (struct s_1416a6990_67 *)local_200;
                            }
                            if (v940 == v945) {
                                return 0;
                            }
                            v951 = local_1e8;
                            v952 = *(uint64_u *)local_1d8;
                            v953 = local_1f0;
                            local_1e4 = v946 + 1;
                            v242 = sub_1416a6990(a1, v953, v952, v951, v942, local_1d0, v929) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                        }
                    }
                    if (v913 == 0) {
                        if (v189 >= v188) {
                            v954 = a1;
                            v1 = (struct s_1416a6990_32 *)local_200;
                        } else {
                            v955 = v912->f0x98_64;
                            v954 = a1;
                            while ((uint64_t)v954 < v955) {
                                if (v909 == *(uint8_t *)v954) {
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    goto L_b1004;
                                }
                                v954 = v954 + 1;
                                v956 = v189 + 1;
                                local_1f8 = (uint64_t)v954;
                                if (v956 >= v188) {
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    goto L_b1004;
                                }
                                v189 = v956;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            if (v1->f0xb8_32 != 0 && (uint64_t)v954 > v1->f0xb0_64) {
                                v1->f0x74_32 = 1;
                                if ((int32_t)v1->f0xb8_32 > 1) {
                                    return 0xfffffff4;
                                }
                            }
                        }
                    L_b1004:
                        if (local_1bc != 0) {
                            a2 = (void *)local_1f0;
                            a1 = v954;
                            v7 = local_1e8;
                            a3 = *(ptr_u *)local_1d8;
                            v8 = (struct s_1416a6990_33 *)local_1d0;
                            v6 = local_208;
                            continue;
                        }
                        if ((uint64_t)v954 < (uint64_t)a1) {
                            return 0;
                        }
                        v957 = a7 + 1;
                        do {
                            v242 = sub_1416a6990(v954, v910, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v957) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v954 = v954 - 1;
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v910 = (void *)local_1f0;
                        } while ((uint64_t)v954 >= (uint64_t)a1);
                        return v242;
                    }
                    if (v189 >= v188) {
                        v958 = a1;
                        v1 = (struct s_1416a6990_32 *)local_200;
                    } else {
                        v959 = v912->f0x98_64;
                        v958 = a1;
                        while ((uint64_t)v958 < v959) {
                            v960 = *(uint8_t *)v958;
                            if (v960 < 192) {
                                v961 = v960;
                                v962 = v190;
                            } else {
                                v963 = (uint32_t)*(uint8_t *)(v958 + 1) & 0x3f;
                                if ((v960 & 0x20) != 0) {
                                    v964 = (v963 << 6) | ((uint32_t)*(uint8_t *)(v958 + 2) & 0x3f);
                                    if ((v960 & 0x10) != 0) {
                                        v965 = (v964 << 6) | ((uint32_t)*(uint8_t *)(v958 + 3) & 0x3f);
                                        if ((v960 & 8) != 0) {
                                            v966 = (v965 << 6) | ((uint32_t)*(uint8_t *)(v958 + 4) & 0x3f);
                                            if ((v960 & 4) != 0) {
                                                v961 = (v966 << 6) | ((uint32_t)*(uint8_t *)(v958 + 5) & 0x3f) | (((uint32_t)v960 & 1) << 30);
                                                v962 = 6;
                                            } else {
                                                v961 = v966 | (((uint32_t)v960 & 3) << 24);
                                                v962 = 5;
                                            }
                                        } else {
                                            v961 = v965 | (((uint32_t)v960 & 7) << 18);
                                            v962 = 4;
                                        }
                                    } else {
                                        v961 = v964 | (((uint32_t)v960 & 0xf) << 12);
                                        v962 = 3;
                                    }
                                } else {
                                    v961 = v963 | (((uint32_t)v960 & 0x1f) << 6);
                                    v962 = 2;
                                }
                                v190 = 1;
                            }
                            if (v909 == v961) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b992;
                            }
                            v958 = v958 + v962;
                            v967 = v189 + 1;
                            local_1f8 = (uint64_t)v958;
                            if (v967 >= v188) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b992;
                            }
                            v189 = v967;
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v1->f0xb8_32 != 0 && (uint64_t)v958 > v1->f0xb0_64) {
                            v1->f0x74_32 = v190;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                        }
                    }
                L_b992:
                    if (local_1bc != 0) {
                        a2 = (void *)local_1f0;
                        a1 = v958;
                        v7 = local_1e8;
                        a3 = *(ptr_u *)local_1d8;
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        v6 = local_208;
                        continue;
                    }
                    v968 = a7 + 1;
                    v242 = sub_1416a6990(v958, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v968) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    do {
                        v969 = v958 - 1;
                        if (v958 == a1) {
                            return 0;
                        }
                        if ((*(uint8_t *)v969 & 0xc0) != 128) {
                            v958 = v969;
                            goto continue_b2044;
                        }
                        do {
                            v969 = v969 - 1;
                        } while ((*(uint8_t *)v969 & 0xc0) == 128);
                        v958 = v969;
                    continue_b2044:
                        v242 = sub_1416a6990(v958, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v968) /* likely */;
                    } while ((uint32_t)v242 == 0);
                    return v242;
                }
                v1 = (struct s_1416a6990_32 *)local_200;
                v970 = *(uint8_t *)(v909 + v1->f0x40_64);
                v971 = local_208;
                local_1e0 = v970;
                if (v971 == 0) {
                    if (v189 < 1) {
                        v972 = v971;
                    } else {
                        v973 = v1->f0x98_64;
                        v974 = 1;
                        for (;;) {
                            if ((uint64_t)a1 >= v973) goto L_b1989;
                            v975 = *(uint8_t *)a1;
                            a1 = a1 + 1;
                            v976 = (void *)v1->f0x40_64;
                            local_1f8 = (uint64_t)a1;
                            if (v970 == *(uint8_t *)(v976 + v975)) {
                                return 0;
                            }
                            v977 = v974 + 1;
                            if (v977 > v189) {
                                v972 = local_208;
                                v910 = (void *)local_1f0;
                                break;
                            }
                            v974 = v977;
                        }
                    }
                } else if (v189 < 1) {
                    v972 = v971;
                } else {
                    v978 = v1->f0x98_64;
                    v979 = 1;
                    for (;;) {
                        if ((uint64_t)a1 >= v978) goto L_b1989;
                        v980 = *(uint8_t *)a1;
                        v981 = a1 + 1;
                        local_1f8 = (uint64_t)v981;
                        if (v980 < 192) {
                            v982 = v980;
                            a1 = v981;
                        } else {
                            v983 = (uint32_t)*(uint8_t *)v981 & 0x3f;
                            if ((v980 & 0x20) != 0) {
                                v984 = (v983 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                if ((v980 & 0x10) != 0) {
                                    v985 = (v984 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                    if ((v980 & 8) != 0) {
                                        v986 = (v985 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                        if ((v980 & 4) != 0) {
                                            v982 = (v986 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v980 & 1) << 30);
                                            a1 = a1 + 6;
                                        } else {
                                            a1 = a1 + 5;
                                            v982 = v986 | (((uint32_t)v980 & 3) << 24);
                                        }
                                    } else {
                                        a1 = a1 + 4;
                                        v982 = v985 | (((uint32_t)v980 & 7) << 18);
                                    }
                                } else {
                                    a1 = a1 + 3;
                                    v982 = v984 | (((uint32_t)v980 & 0xf) << 12);
                                }
                            } else {
                                a1 = a1 + 2;
                                v982 = v983 | (((uint32_t)v980 & 0x1f) << 6);
                            }
                            local_1f8 = (uint64_t)a1;
                        }
                        if ((uint32_t)v982 <= 255) {
                            v982 = *(uint8_t *)(v982 + v1->f0x40_64);
                        }
                        if (v970 == (uint32_t)v982) {
                            return 0;
                        }
                        v987 = v979 + 1;
                        if (v987 > v189) {
                            v972 = local_208;
                            v910 = (void *)local_1f0;
                            break;
                        }
                        v979 = v987;
                    }
                }
                v7 = local_1e8;
                if (v189 == v188) {
                    v6 = local_208;
                    a2 = (void *)local_1f0;
                    a3 = *(ptr_u *)local_1d8;
                    goto continue_b12;
                }
                if (local_1c0 != 0) {
                    v988 = *(uint64_u *)local_1d8;
                    v989 = a7 + 1;
                    v990 = local_1d0;
                    if (v972 == 0) {
                        v242 = sub_1416a6990(a1, v910, v988, v7, v1, v990, v989) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        v991 = local_1e0;
                        for (;;) {
                            v992 = local_1e4;
                            if (v992 >= (int32_t)local_1c8) {
                                return 0;
                            }
                            v717 = (struct s_1416a6990_68 *)local_200;
                            if ((uint64_t)a1 >= v717->f0x98_64) goto L_b2024;
                            v993 = a1 + 1;
                            if (v991 == *(uint8_t *)(*(uint8_t *)a1 + v717->f0x40_64)) {
                                return 0;
                            }
                            v994 = local_1d0;
                            v995 = local_1f0;
                            v996 = local_1e8;
                            local_1e4 = v992 + 1;
                            v242 = sub_1416a6990(v993, v995, *(uint64_u *)local_1d8, v996, v717, v994, v989) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            a1 = v993;
                        }
                    }
                    v242 = sub_1416a6990(a1, v910, v988, v7, v1, v990, v989) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    v997 = local_1e0;
                    for (;;) {
                        v998 = local_1e4;
                        if (v998 >= (int32_t)local_1c8) {
                            return 0;
                        }
                        v717 = (struct s_1416a6990_68 *)local_200;
                        if ((uint64_t)a1 >= v717->f0x98_64) goto L_b2024;
                        v999 = *(uint8_t *)a1;
                        v1000 = a1 + 1;
                        if (v999 < 192) {
                            v1001 = v999;
                            a1 = v1000;
                        } else {
                            v1002 = (uint32_t)*(uint8_t *)v1000 & 0x3f;
                            if ((v999 & 0x20) != 0) {
                                v1003 = (v1002 << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                                if ((v999 & 0x10) != 0) {
                                    v1004 = (v1003 << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                                    if ((v999 & 8) != 0) {
                                        v1005 = (v1004 << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                        if ((v999 & 4) != 0) {
                                            v1001 = (v1005 << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f) | (((uint32_t)v999 & 1) << 30);
                                            a1 = a1 + 6;
                                        } else {
                                            v1001 = v1005 | (((uint32_t)v999 & 3) << 24);
                                            a1 = a1 + 5;
                                        }
                                    } else {
                                        v1001 = v1004 | (((uint32_t)v999 & 7) << 18);
                                        a1 = a1 + 4;
                                    }
                                } else {
                                    v1001 = v1003 | (((uint32_t)v999 & 0xf) << 12);
                                    a1 = a1 + 3;
                                }
                            } else {
                                v1001 = v1002 | (((uint32_t)v999 & 0x1f) << 6);
                                a1 = a1 + 2;
                            }
                        }
                        if ((uint32_t)v1001 <= 255) {
                            v1001 = *(uint8_t *)(v1001 + v717->f0x40_64);
                        }
                        if (v997 == (uint32_t)v1001) {
                            return 0;
                        }
                        v1006 = local_1d0;
                        v1007 = local_1f0;
                        v1008 = local_1e8;
                        local_1e4 = v998 + 1;
                        v242 = sub_1416a6990(a1, v1007, *(uint64_u *)local_1d8, v1008, v717, v1006, v989) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                    }
                }
                v1009 = local_208;
                if (v1009 == 0) break;
                if (v189 >= v188) {
                    v1010 = a1;
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v6 = v1009;
                } else {
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v1011 = v1->f0x98_64;
                    v1010 = a1;
                    for (;;) {
                        if ((uint64_t)v1010 >= v1011) {
                            v1 = (struct s_1416a6990_32 *)local_200;
                            if (v1->f0xb8_32 == 0 || (uint64_t)v1010 <= v1->f0xb0_64) break;
                            v1->f0x74_32 = 1;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                            break;
                        }
                        v1012 = *(uint8_t *)v1010;
                        if (v1012 < 192) {
                            v1013 = v1012;
                            v1014 = 1;
                        } else {
                            v1015 = (uint32_t)*(uint8_t *)(v1010 + 1) & 0x3f;
                            if ((v1012 & 0x20) != 0) {
                                v1016 = (v1015 << 6) | ((uint32_t)*(uint8_t *)(v1010 + 2) & 0x3f);
                                if ((v1012 & 0x10) != 0) {
                                    v1017 = (v1016 << 6) | ((uint32_t)*(uint8_t *)(v1010 + 3) & 0x3f);
                                    if ((v1012 & 8) != 0) {
                                        v1018 = (v1017 << 6) | ((uint32_t)*(uint8_t *)(v1010 + 4) & 0x3f);
                                        if ((v1012 & 4) != 0) {
                                            v1019 = (v1018 << 6) | ((uint32_t)*(uint8_t *)(v1010 + 5) & 0x3f);
                                            v1020 = ((uint32_t)v1012 & 1) << 30;
                                            v1014 = 6;
                                        } else {
                                            v1019 = v1018;
                                            v1020 = ((uint32_t)v1012 & 3) << 24;
                                            v1014 = 5;
                                        }
                                    } else {
                                        v1019 = v1017;
                                        v1020 = ((uint32_t)v1012 & 7) << 18;
                                        v1014 = 4;
                                    }
                                } else {
                                    v1019 = v1016;
                                    v1020 = ((uint32_t)v1012 & 0xf) << 12;
                                    v1014 = 3;
                                }
                            } else {
                                v1019 = v1015;
                                v1020 = ((uint32_t)v1012 & 0x1f) << 6;
                                v1014 = 2;
                            }
                            v1013 = v1019 | v1020;
                            v1 = (struct s_1416a6990_32 *)local_200;
                        }
                        if ((uint32_t)v1013 <= 255) {
                            v1013 = *(uint8_t *)(v1013 + v1->f0x40_64);
                        }
                        if (v970 == (uint32_t)v1013) {
                            v1 = (struct s_1416a6990_32 *)local_200;
                            break;
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v1010 = v1010 + v1014;
                        v1021 = v189 + 1;
                        local_1f8 = (uint64_t)v1010;
                        if (v1021 >= v188) break;
                        v189 = v1021;
                    }
                    v6 = local_208;
                }
                if (local_1bc != 0) {
                    a1 = v1010;
                    a2 = (void *)local_1f0;
                    v7 = local_1e8;
                    a3 = *(ptr_u *)local_1d8;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    continue;
                }
                v1022 = a7 + 1;
                v242 = sub_1416a6990(v1010, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v1022) /* likely */;
                if ((uint32_t)v242 != 0) {
                    return v242;
                }
                do {
                    v1023 = v1010 - 1;
                    if (v1010 == a1) {
                        return 0;
                    }
                    if ((*(uint8_t *)v1023 & 0xc0) != 128) {
                        v1010 = v1023;
                        goto continue_b1997;
                    }
                    do {
                        v1023 = v1023 - 1;
                    } while ((*(uint8_t *)v1023 & 0xc0) == 128);
                    v1010 = v1023;
                continue_b1997:
                    v242 = sub_1416a6990(v1010, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v1022) /* likely */;
                } while ((uint32_t)v242 == 0);
                return v242;
            L_b754:
                v1024 = (void *)local_1f0;
                local_1e4 = 0x7fffffff;
                local_1bc = v180;
                v178 = v1024 + 1;
                v177 = 0x7fffffff;
                goto L_b760;
            L_b749:
                v1025 = (struct s_1416a6990_49 *)local_1f0;
                v1026 = ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | v1025->f0x2_8;
                local_1e4 = v1026;
                if (v9 == 40) {
                    local_1c0 = v181;
                    v178 = (void *)v1025 + 3;
                    v179 = 0;
                    v177 = v1026;
                    v180 = 1;
                } else {
                    local_1c0 = 0;
                    if (v9 != 53) {
                        v178 = (void *)v1025 + 3;
                        v179 = 0;
                        v177 = v1026;
                    } else {
                        local_1c0 = v181;
                        v178 = (void *)v1025 + 3;
                        v179 = 0;
                        v177 = v1026;
                    }
                    v180 = 1;
                }
            L_b760:
                v1027 = *(uint8_t *)v178;
                local_1e0 = v1027;
                if ((uint32_t)v6 == 0) {
                    local_1f0 = (uint64_t)v178 + 1;
                    v1028 = v9;
                    v1029 = v1027;
                } else {
                    local_1c4 = v180;
                    *(ptr_u *)local_1b8 = v178;
                    if (v1027 < 192) {
                        v1030 = v180;
                        v1029 = v1027;
                    } else {
                        v1031 = (uint32_t)*(uint8_t *)(v178 + 1) & 0x3f;
                        if ((v1027 & 0x20) != 0) {
                            v1032 = (v1031 << 6) | ((uint32_t)*(uint8_t *)(v178 + 2) & 0x3f);
                            if ((v1027 & 0x10) != 0) {
                                v1033 = (v1032 << 6) | ((uint32_t)*(uint8_t *)(v178 + 3) & 0x3f);
                                if ((v1027 & 8) != 0) {
                                    v1034 = (v1033 << 6) | ((uint32_t)*(uint8_t *)(v178 + 4) & 0x3f);
                                    if ((v1027 & 4) != 0) {
                                        v1029 = (v1034 << 6) | ((uint32_t)*(uint8_t *)(v178 + 5) & 0x3f) | (((uint32_t)v1027 & 1) << 30);
                                        v1030 = 6;
                                    } else {
                                        v1029 = v1034 | (((uint32_t)v1027 & 3) << 24);
                                        v1030 = 5;
                                    }
                                } else {
                                    v1029 = v1033 | (((uint32_t)v1027 & 7) << 18);
                                    v1030 = 4;
                                }
                            } else {
                                v1029 = v1032 | (((uint32_t)v1027 & 0xf) << 12);
                                v1030 = 3;
                            }
                        } else {
                            v1029 = v1031 | (((uint32_t)v1027 & 0x1f) << 6);
                            v1030 = 2;
                        }
                        local_1e0 = v1029;
                        local_1c4 = v1030;
                        v180 = 1;
                    }
                    v1035 = v1030;
                    local_1f0 = (uint64_t)v178 + v1035;
                    if (v1030 >= 2) {
                        local_1e0 = v180;
                        if (v179 >= 1) {
                            v1036 = v1->f0x98_64 - v1035;
                            local_1a8 = v1036;
                            do {
                                if ((uint64_t)a1 <= v1036) {
                                    if ((uint32_t)memcmp(a1, v178, v1035) /* likely */ == 0) goto continue_1416a9e6f;
                                }
                                v1 = (struct s_1416a6990_32 *)local_200;
                                if (v1->f0xb8_32 == 0 || (uint64_t)a1 < v1->f0x98_64) {
                                    return 0;
                                }
                                v32 = a1;
                                goto L_b1785;
                            continue_1416a9e6f:
                                a1 = a1 + v1035;
                                v178 = *(ptr_u *)local_1b8;
                                v1037 = local_1e0 + 1;
                                local_1e0 = v1037;
                                v1036 = local_1a8;
                                local_1f8 = (uint64_t)a1;
                            } while (v1037 <= v179);
                        }
                        v1038 = local_1e4;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v7 = local_1e8;
                        v6 = local_208;
                        if (v179 == v1038) {
                            a2 = (void *)local_1f0;
                            a3 = *(ptr_u *)local_1d8;
                            goto continue_b12;
                        }
                        if (local_1c0 != 0) {
                            v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, v7, v1, local_1d0, a7 + 1) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v1039 = local_1c4;
                            do {
                                if (v179 >= (int32_t)local_1e4) {
                                    return 0;
                                }
                                if ((uint64_t)a1 <= *(uint64_u *)(local_200 + 152) - v1039) {
                                    if ((uint32_t)memcmp(a1, *(uint64_u *)local_1b8, v1039) /* likely */ == 0) goto continue_1416ae014;
                                }
                                v1040 = (struct s_1416a6990_66 *)local_200;
                                if (v1040->f0xb8_32 == 0 || (uint64_t)a1 < v1040->f0x98_64 || (uint64_t)a1 <= v1040->f0xb0_64) {
                                    return 0;
                                }
                                v1040->f0x74_32 = 1;
                                v934 = (int32_t)v1040->f0xb8_32 < 2;
                                if (v934) {
                                    return 0;
                                }
                                return 0xfffffff4;
                            continue_1416ae014:
                                a1 = a1 + v1039;
                                v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, a7 + 1) /* likely */;
                                v179 = v179 + 1;
                            } while ((uint32_t)v242 == 0);
                            return v242;
                        }
                        local_198 = (uint64_t)a1;
                        if (v179 < v1038) {
                            v1041 = v1->f0x98_64 - v1035;
                            local_1a8 = v1041;
                            while ((uint64_t)a1 <= v1041) {
                                if ((uint32_t)memcmp(a1, v178, v1035) /* likely */ != 0) break;
                                v1041 = local_1a8;
                                a1 = a1 + v1035;
                                v178 = *(ptr_u *)local_1b8;
                                v1042 = v179 + 1;
                                local_1f8 = (uint64_t)a1;
                                if (v1042 >= (int32_t)local_1e4) {
                                    v1 = (struct s_1416a6990_32 *)local_200;
                                    goto L_b791;
                                }
                                v179 = v1042;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            if (v1->f0xb8_32 != 0 && (uint64_t)a1 >= v1->f0x98_64 && (uint64_t)a1 > v1->f0xb0_64) {
                                v1->f0x74_32 = 1;
                                if ((int32_t)v1->f0xb8_32 > 1) {
                                    return 0xfffffff4;
                                }
                            }
                        }
                    L_b791:
                        if (local_1bc != 0) {
                            a2 = (void *)local_1f0;
                            v7 = local_1e8;
                            a3 = *(ptr_u *)local_1d8;
                            v8 = (struct s_1416a6990_33 *)local_1d0;
                            v6 = local_208;
                            continue;
                        }
                        v1043 = a7 + 1;
                        v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v1043) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        v1044 = local_1c4;
                        do {
                            if ((uint64_t)a1 == local_198) {
                                return 0;
                            }
                            a1 = a1 - v1044;
                            v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, local_1e8, local_200, local_1d0, v1043) /* likely */;
                        } while ((uint32_t)v242 == 0);
                        return v242;
                    }
                    v1028 = local_1c8;
                }
                if (v1028 < 46) {
                    if (v179 >= 1) {
                        v1045 = v1->f0x98_64;
                        do {
                            if ((uint64_t)a1 >= v1045) {
                                v32 = a1;
                                goto L_b1784;
                            }
                            v1046 = *(uint8_t *)a1;
                            a1 = a1 + 1;
                            local_1f8 = (uint64_t)a1;
                            if ((uint32_t)v1029 != v1046) {
                                return 0;
                            }
                            v1047 = v180 + 1;
                            v180 = v1047;
                        } while (v180 <= v179);
                    }
                    v7 = local_1e8;
                    if (v179 == v177) {
                        v8 = (struct s_1416a6990_33 *)local_1d0;
                        a2 = (void *)local_1f0;
                        a3 = *(ptr_u *)local_1d8;
                        v6 = local_208;
                        continue;
                    }
                    if (local_1c0 != 0) {
                        v1048 = a7 + 1;
                        v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, v7, v1, local_1d0, v1048) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        for (;;) {
                            if (v179 >= (int32_t)local_1e4) {
                                return 0;
                            }
                            v942 = (struct s_1416a6990_67 *)local_200;
                            if ((uint64_t)a1 >= v942->f0x98_64) goto L_b1986;
                            v1049 = a1 + 1;
                            if (local_1e0 != *(uint8_t *)a1) {
                                return 0;
                            }
                            v242 = sub_1416a6990(v1049, local_1f0, *(uint64_u *)local_1d8, local_1e8, v942, local_1d0, v1048) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v179 = v179 + 1;
                            a1 = v1049;
                        }
                    }
                    if (v179 >= v177) {
                        v1050 = a1;
                    } else {
                        v1051 = v1->f0x98_64;
                        v1050 = a1;
                        for (;;) {
                            if ((uint64_t)v1050 >= v1051) {
                                if (v1->f0xb8_32 == 0 || (uint64_t)v1050 <= v1->f0xb0_64) break;
                                v1->f0x74_32 = 1;
                                if ((int32_t)v1->f0xb8_32 <= 1) break;
                                return 0xfffffff4;
                            }
                            if ((uint32_t)v1029 != *(uint8_t *)v1050) break;
                            v1050 = v1050 + 1;
                            v1052 = v179 + 1;
                            local_1f8 = (uint64_t)v1050;
                            if (v1052 >= v177) break;
                            v179 = v1052;
                        }
                    }
                    if (local_1bc == 0) {
                        if ((uint64_t)v1050 < (uint64_t)a1) {
                            return 0;
                        }
                        v1053 = a7 + 1;
                        do {
                            v242 = sub_1416a6990(v1050, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v1053) /* likely */;
                            v1050 = v1050 - 1;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                        } while ((uint64_t)v1050 >= (uint64_t)a1);
                        return v242;
                    }
                    a1 = v1050;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                } else {
                    v1054 = *(uint8_t *)(v1029 + v1->f0x40_64);
                    *(uint32_u *)local_1b8 = v1054;
                    if (v179 >= 1) {
                        v919 = (struct s_1416a6990_50 *)local_200;
                        v1055 = v919->f0x98_64;
                        v1056 = 1;
                        do {
                            if ((uint64_t)a1 >= v1055) goto L_b2035;
                            v1057 = *(uint8_t *)a1;
                            a1 = a1 + 1;
                            v1058 = (void *)v919->f0x40_64;
                            local_1f8 = (uint64_t)a1;
                            if (v1054 != *(uint8_t *)(v1058 + v1057)) {
                                return 0;
                            }
                            v1059 = v1056 + 1;
                            v919 = (struct s_1416a6990_50 *)local_200;
                            v1056 = v1059;
                        } while (v1056 <= v179);
                    }
                    v7 = local_1e8;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                    v6 = local_208;
                    if (v179 == v177) {
                        a2 = (void *)local_1f0;
                        v1 = (struct s_1416a6990_32 *)local_200;
                        a3 = *(ptr_u *)local_1d8;
                        continue;
                    }
                    if (local_1c0 != 0) {
                        v1060 = a7 + 1;
                        v242 = sub_1416a6990(a1, local_1f0, *(uint64_u *)local_1d8, v7, local_200, local_1d0, v1060) /* likely */;
                        if ((uint32_t)v242 != 0) {
                            return v242;
                        }
                        for (;;) {
                            if (v179 >= (int32_t)local_1e4) {
                                return 0;
                            }
                            v912 = (struct s_1416a6990_52 *)local_200;
                            if ((uint64_t)a1 >= v912->f0x98_64) goto L_b1976;
                            v1061 = a1 + 1;
                            if (*(uint32_u *)local_1b8 != *(uint8_t *)(*(uint8_t *)a1 + v912->f0x40_64)) {
                                return 0;
                            }
                            v242 = sub_1416a6990(v1061, local_1f0, *(uint64_u *)local_1d8, local_1e8, v912, local_1d0, v1060) /* likely */;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v179 = v179 + 1;
                            a1 = v1061;
                        }
                    }
                    if (v179 >= v177) {
                        v1062 = a1;
                        v1 = (struct s_1416a6990_32 *)local_200;
                    } else {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        v1063 = v1->f0x98_64;
                        v1062 = a1;
                        while ((uint64_t)v1062 < v1063) {
                            if (v1054 != *(uint8_t *)(*(uint8_t *)v1062 + v1->f0x40_64)) {
                                v1 = (struct s_1416a6990_32 *)local_200;
                                goto L_b814;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                            v1062 = v1062 + 1;
                            v1064 = v179 + 1;
                            local_1f8 = (uint64_t)v1062;
                            if (v1064 >= v177) goto L_b814;
                            v179 = v1064;
                        }
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v1->f0xb8_32 != 0 && (uint64_t)v1062 > v1->f0xb0_64) {
                            v1->f0x74_32 = 1;
                            if ((int32_t)v1->f0xb8_32 > 1) {
                                return 0xfffffff4;
                            }
                        }
                    }
                L_b814:
                    if (local_1bc == 0) {
                        if ((uint64_t)v1062 < (uint64_t)a1) {
                            return 0;
                        }
                        v1065 = a7 + 1;
                        do {
                            v242 = sub_1416a6990(v1062, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v1065) /* likely */;
                            v1062 = v1062 - 1;
                            if ((uint32_t)v242 != 0) {
                                return v242;
                            }
                            v1 = (struct s_1416a6990_32 *)local_200;
                        } while ((uint64_t)v1062 >= (uint64_t)a1);
                        return v242;
                    }
                    a1 = v1062;
                    v8 = (struct s_1416a6990_33 *)local_1d0;
                }
                a2 = (void *)local_1f0;
                a3 = *(ptr_u *)local_1d8;
                v6 = local_208;
                continue;
            L_b289:
                if ((uint32_t)v131 == 0) {
                    return 0;
                }
                v1 = (struct s_1416a6990_32 *)local_200;
                a2 = (void *)(local_1f0 + 1);
                v7 = local_1e8;
                v6 = local_208;
                local_1f0 = (uint64_t)a2;
                continue;
            L_1416a8162:
                v1066 = v1->f0x98_64;
                if ((uint64_t)a1 < v1066) {
                    v1067 = v1->f0x20_32;
                    if (v1067 == 0) {
                        v1068 = v1->f0x24_32;
                        if ((uint64_t)a1 > v1066 - v1068 || *(uint8_t *)a1 != v1->f0x38_8 || (v1068 != 1 && *(uint8_t *)(a1 + 1) != v1->f0x39_8)) {
                            return 0;
                        }
                        v1069 = v1;
                    } else {
                        if ((uint32_t)sub_1416b0a70(a1, v1067, v1066, (void *)v1 + 36, local_208) == 0) {
                            return 0;
                        }
                        v1069 = (struct s_1416a6990_32 *)local_200;
                        a2 = (void *)local_1f0;
                    }
                    if ((uint64_t)a1 != v1069->f0x98_64 - (int32_t)v1->f0x24_32) {
                        return 0;
                    }
                    v1 = v1069;
                }
                if (v1->f0xb8_32 != 0 && (uint64_t)a1 > v1->f0xb0_64) {
                    v1->f0x74_32 = 1;
                    if ((int32_t)v1->f0xb8_32 > 1) {
                        return 0xfffffff4;
                    }
                }
                v7 = local_1e8;
                a2 = a2 + 1;
                a3 = *(ptr_u *)local_1d8;
                v6 = local_208;
                local_1f0 = (uint64_t)a2;
                continue;
            L_b295:
                if (v96) {
                    v7 = local_1e8;
                    a2 = a2 + 1;
                    v6 = local_208;
                    local_1f0 = (uint64_t)a2;
                    continue;
                }
                return 0;
            L_b397:
                v1070 = v1->f0x98_64;
                if ((uint64_t)a1 >= v1070) {
                    v32 = a1;
                    goto L_b1784;
                }
                v1071 = local_208;
                a1 = a1 + 1;
                local_1f8 = (uint64_t)a1;
                if (v1071 != 0 && (uint64_t)a1 < v1070) {
                    while ((*(uint8_t *)a1 & 0xc0) == 128) {
                        a1 = a1 + 1;
                        if ((uint64_t)a1 >= v1070) break;
                    }
                    local_1f8 = (uint64_t)a1;
                }
                v7 = local_1e8;
                a2 = a2 + 1;
                local_1f0 = (uint64_t)a2;
                v6 = v1071;
                continue;
            L_b422:
                v6 = local_208;
                a2 = a2 + 1;
                local_1f0 = (uint64_t)a2;
            }
            if (v189 >= v188) {
                v1072 = a1;
                v1 = (struct s_1416a6990_32 *)local_200;
                v6 = v1009;
            } else {
                v1 = (struct s_1416a6990_32 *)local_200;
                v1073 = v1->f0x98_64;
                v1072 = a1;
                for (;;) {
                    if ((uint64_t)v1072 >= v1073) {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        if (v1->f0xb8_32 == 0 || (uint64_t)v1072 <= v1->f0xb0_64) break;
                        v1->f0x74_32 = 1;
                        if ((int32_t)v1->f0xb8_32 > 1) {
                            return 0xfffffff4;
                        }
                        break;
                    }
                    if (v970 == *(uint8_t *)(*(uint8_t *)v1072 + v1->f0x40_64)) {
                        v1 = (struct s_1416a6990_32 *)local_200;
                        break;
                    }
                    v1 = (struct s_1416a6990_32 *)local_200;
                    v1072 = v1072 + 1;
                    v1074 = v189 + 1;
                    local_1f8 = (uint64_t)v1072;
                    if (v1074 >= v188) break;
                    v189 = v1074;
                }
                v6 = local_208;
            }
            if (local_1bc == 0) {
                if ((uint64_t)v1072 < (uint64_t)a1) {
                    return 0;
                }
                v1075 = a7 + 1;
                do {
                    v242 = sub_1416a6990(v1072, local_1f0, *(uint64_u *)local_1d8, local_1e8, v1, local_1d0, v1075) /* likely */;
                    if ((uint32_t)v242 != 0) {
                        return v242;
                    }
                    v1072 = v1072 - 1;
                    v1 = (struct s_1416a6990_32 *)local_200;
                } while ((uint64_t)v1072 >= (uint64_t)a1);
                return v242;
            }
            a1 = v1072;
            a2 = (void *)local_1f0;
            a3 = *(ptr_u *)local_1d8;
        }
    L_b1748:
        v1076 = v1->f0x0_32;
        v1077 = v1->f0x5c_32;
        local_208 = v1077;
        if (v1076 < v1->f0x4_32) goto continue_1416ad0ee;
        v1->f0x0_32 = v1->f0x0_32 + 1;
        return 0xfffffff8;
    L_b1723:
        if (local_1c8 == 134) {
            v1078 = a7 + 1;
            v1->f0xc8_32 = 2;
            v242 = sub_1416a6990(a1, v442 + 3, *(uint64_u *)local_1d8, v483, v1, local_1d0, v1078) /* likely */;
            return v242;
        }
        a2 = v442 + 3;
        local_1f0 = (uint64_t)a2;
        goto L_b1748;
        for (;;) {
        L_b1742:
            if (v408 > 129 || v408 == 123) {
                v1->f0xc8_32 = 2;
            } else if (v1->f0x7c_32 == 0 && *(uint8_t *)(a2 + (((uint64_t)*(uint8_t *)(a2 + 1) << 8) | *(uint8_t *)(a2 + 2))) != 113) break;
            v1079 = (uint32_t)sub_1416a6990(a1, a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2), a3, local_1e8, v1, v8, a7 + 1) /* likely */;
            if (v1079 != -992) {
                if (v1079 != 0) {
                    if (v1079 != -996) {
                        v1080 = v1079;
                        return v1080;
                    }
                    v1081 = (void *)local_1f0;
                    v1082 = *(uint8_t *)v1081;
                    if (v1082 != 123) {
                        if (v1082 == 113) {
                            do {
                                v1081 = v1081 + (((uint64_t)*(uint8_t *)(v1081 + 1) << 8) | *(uint8_t *)(v1081 + 2));
                            } while (*(uint8_t *)v1081 == 113);
                        }
                        v1081 = v1081 - (((uint64_t)*(uint8_t *)(v1081 + 1) << 8) | *(uint8_t *)(v1081 + 2));
                    }
                    v1080 = *(uint64_u *)(local_200 + 256) == (uint64_t)v1081 ? 0 : v1079;
                    return v1080;
                }
                v1083 = (void *)local_1f0;
                v1 = (struct s_1416a6990_32 *)local_200;
            } else {
                v1083 = (void *)local_1f0;
                v1 = (struct s_1416a6990_32 *)local_200;
                v1084 = (((uint64_t)*(uint8_t *)(v1083 + 1) << 8) | *(uint8_t *)(v1083 + 2)) + (uint64_t)v1083;
                if (v1->f0xa0_64 >= v1084) {
                    v1080 = v1079;
                    return v1080;
                }
                if (*(uint8_t *)v1083 != 113) {
                    if (*(uint8_t *)v1084 != 113) {
                        v1080 = v1079;
                        return v1080;
                    }
                }
            }
            a2 = v1083 + (((uint64_t)*(uint8_t *)(v1083 + 1) << 8) | *(uint8_t *)(v1083 + 2));
            local_1f0 = (uint64_t)a2;
            if (*(uint8_t *)a2 != 113) {
                return 0;
            }
            v408 = local_1c8;
        }
        a2 = a2 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a2);
        local_1f0 = (uint64_t)a2;
        goto L_b1748;
    continue_1416ad0ee:
        v5 = v1076;
        v2 = local_1d0;
        a3 = *(ptr_u *)local_1d8;
        v6 = v1077;
    }
    return 0xffffffeb;
L_b1812:
    v300 = (struct s_1416a6990_47 *)local_200;
    if (v300->f0xb8_32 == 0 || (uint64_t)a1 < v300->f0x98_64) {
        return 0;
    L_b1784:
        if (v1->f0xb8_32 != 0) goto L_b1785;
        return 0;
    }
L_b1814:
    if ((uint64_t)a1 <= v300->f0xb0_64) {
        return 0;
    }
    v300->f0x74_32 = 1;
    v139 = (int32_t)v300->f0xb8_32 < 2;
    if (v139) {
        return 0;
    }
    return 0xfffffff4;
L_b1819:
    v300 = (struct s_1416a6990_47 *)local_200;
    if (v300->f0xb8_32 == 0 || (uint64_t)a1 <= v300->f0xb0_64) {
        return 0;
    }
    v300->f0x74_32 = 1;
    v139 = (int32_t)v300->f0xb8_32 < 2;
    if (v139) {
        return 0;
    }
    return 0xfffffff4;
L_b2080:
    if (v1->f0xb8_32 == 0 || (uint64_t)a1 <= v1->f0xb0_64) {
        return 0;
    }
    v1->f0x74_32 = v203;
    v934 = (int32_t)v1->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b1989:
    if (v1->f0xb8_32 == 0 || (uint64_t)a1 <= v1->f0xb0_64) {
        return 0;
    }
    v1->f0x74_32 = 1;
    v934 = (int32_t)v1->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b2024:
    if (v717->f0xb8_32 == 0 || (uint64_t)a1 <= v717->f0xb0_64) {
        return 0;
    }
    v717->f0x74_32 = 1;
    v934 = (int32_t)v717->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b2035:
    if (v919->f0xb8_32 == 0 || (uint64_t)a1 <= v919->f0xb0_64) {
        return 0;
    }
    v919->f0x74_32 = 1;
    v934 = (int32_t)v919->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b1976:
    if (v912->f0xb8_32 == 0 || (uint64_t)a1 <= v912->f0xb0_64) {
        return 0;
    }
    v912->f0x74_32 = 1;
    v934 = (int32_t)v912->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b1986:
    if (v942->f0xb8_32 == 0 || (uint64_t)a1 <= v942->f0xb0_64) {
        return 0;
    }
    v942->f0x74_32 = 1;
    v934 = (int32_t)v942->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
L_b1785:
    if ((uint64_t)v32 <= v1->f0xb0_64) {
        return 0;
    }
    v1->f0x74_32 = 1;
    v934 = (int32_t)v1->f0xb8_32 < 2;
    if (v934) {
        return 0;
    }
    return 0xfffffff4;
}
