/* sub_140a76c30 @ 0x140a76c30
 * 3258 bytes, 50 blocks, 740 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a76cee sub_140390380
 *   0x140a7702d (indirect)
 *   0x140a77083 (indirect)
 *   0x140a776fc memcpy (import)
 *   0x140a7770b (indirect)
 *   0x140a7771e (indirect)
 *   0x140a77769 (indirect)
 *   0x140a777a6 (indirect)
 *   0x140a777f5 sub_140390380
 *   0x140a77855 sub_140390380
 *   0x140a778a3 sub_1403933c0
 * structure: 26 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 36 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 * interface:
 *   signature: void sub_140a76c30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a76c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_0) == 44, "");

struct s_140a76c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_32) == 8, "");

struct s_140a76c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_33) == 12, "");

struct s_140a76c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_34) == 16, "");

struct s_140a76c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_35) == 20, "");

struct s_140a76c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_36) == 24, "");

struct s_140a76c30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_37) == 28, "");

struct s_140a76c30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_38) == 32, "");

struct s_140a76c30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_39) == 36, "");

struct s_140a76c30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_40) == 40, "");

struct s_140a76c30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_41) == 44, "");

struct s_140a76c30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_42) == 48, "");

struct s_140a76c30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_43) == 52, "");

struct s_140a76c30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_44) == 56, "");

struct s_140a76c30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_45) == 60, "");

struct s_140a76c30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_46) == 64, "");

struct s_140a76c30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_47) == 68, "");

struct s_140a76c30_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_48) == 72, "");

struct s_140a76c30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_49) == 76, "");

struct s_140a76c30_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_50) == 80, "");

struct s_140a76c30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_51) == 84, "");

struct s_140a76c30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_52) == 88, "");

struct s_140a76c30_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_53) == 92, "");

struct s_140a76c30_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_54) == 96, "");

struct s_140a76c30_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_55) == 100, "");

struct s_140a76c30_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_56) == 8, "");

struct s_140a76c30_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_57) == 12, "");

struct s_140a76c30_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_58) == 16, "");

struct s_140a76c30_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_59) == 20, "");

struct s_140a76c30_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_60) == 24, "");

struct s_140a76c30_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_61) == 28, "");

struct s_140a76c30_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_62) == 32, "");

struct s_140a76c30_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_63) == 36, "");

struct s_140a76c30_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_64) == 40, "");

struct s_140a76c30_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_65) == 44, "");

struct s_140a76c30_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_66) == 48, "");

struct s_140a76c30_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_67) == 52, "");

struct s_140a76c30_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_68) == 56, "");

struct s_140a76c30_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_69) == 60, "");

struct s_140a76c30_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_70) == 64, "");

struct s_140a76c30_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_71) == 68, "");

struct s_140a76c30_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_72) == 72, "");

struct s_140a76c30_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_73) == 76, "");

struct s_140a76c30_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_74) == 80, "");

struct s_140a76c30_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_75) == 84, "");

struct s_140a76c30_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_76) == 88, "");

struct s_140a76c30_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_77) == 92, "");

struct s_140a76c30_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_78) == 96, "");

struct s_140a76c30_79 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_79) == 100, "");

struct s_140a76c30_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_80) == 8, "");

struct s_140a76c30_81 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_81) == 12, "");

struct s_140a76c30_82 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_82) == 16, "");

struct s_140a76c30_83 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_83) == 20, "");

struct s_140a76c30_84 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_84) == 24, "");

struct s_140a76c30_85 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_85) == 28, "");

struct s_140a76c30_86 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_86) == 32, "");

struct s_140a76c30_87 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_87) == 36, "");

struct s_140a76c30_88 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_88) == 40, "");

struct s_140a76c30_89 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_89) == 44, "");

struct s_140a76c30_90 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_90) == 48, "");

struct s_140a76c30_91 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_91) == 52, "");

struct s_140a76c30_92 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_92) == 56, "");

struct s_140a76c30_93 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_93) == 60, "");

struct s_140a76c30_94 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_94) == 64, "");

struct s_140a76c30_95 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_95) == 68, "");

struct s_140a76c30_96 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_96) == 72, "");

struct s_140a76c30_97 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_97) == 76, "");

struct s_140a76c30_98 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_98) == 80, "");

struct s_140a76c30_99 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_99) == 84, "");

struct s_140a76c30_100 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_100) == 88, "");

struct s_140a76c30_101 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_101) == 92, "");

struct s_140a76c30_102 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_102) == 96, "");

struct s_140a76c30_103 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_103) == 100, "");

struct s_140a76c30_104 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_104) == 8, "");

struct s_140a76c30_105 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_105) == 12, "");

struct s_140a76c30_106 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_106) == 16, "");

struct s_140a76c30_107 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_107) == 20, "");

struct s_140a76c30_108 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_108) == 24, "");

struct s_140a76c30_109 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_109) == 28, "");

struct s_140a76c30_110 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_110) == 32, "");

struct s_140a76c30_111 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_111) == 36, "");

struct s_140a76c30_112 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_112) == 40, "");

struct s_140a76c30_113 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_113) == 44, "");

struct s_140a76c30_114 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_114) == 48, "");

struct s_140a76c30_115 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_115) == 52, "");

struct s_140a76c30_116 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_116) == 56, "");

struct s_140a76c30_117 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_117) == 60, "");

struct s_140a76c30_118 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_118) == 64, "");

struct s_140a76c30_119 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_119) == 68, "");

struct s_140a76c30_120 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_120) == 72, "");

struct s_140a76c30_121 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_121) == 76, "");

struct s_140a76c30_122 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_122) == 80, "");

struct s_140a76c30_123 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_123) == 84, "");

struct s_140a76c30_124 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_124) == 88, "");

struct s_140a76c30_125 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_125) == 92, "");

struct s_140a76c30_126 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_126) == 96, "");

struct s_140a76c30_127 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_127) == 8, "");

struct s_140a76c30_128 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_128) == 12, "");

struct s_140a76c30_129 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_129) == 16, "");

struct s_140a76c30_130 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_130) == 20, "");

struct s_140a76c30_131 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_131) == 24, "");

struct s_140a76c30_132 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_132) == 28, "");

struct s_140a76c30_133 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_133) == 32, "");

struct s_140a76c30_134 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_134) == 36, "");

struct s_140a76c30_135 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_135) == 40, "");

struct s_140a76c30_136 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_136) == 44, "");

struct s_140a76c30_137 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_137) == 48, "");

struct s_140a76c30_138 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_138) == 52, "");

struct s_140a76c30_139 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_139) == 56, "");

struct s_140a76c30_140 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_140) == 60, "");

struct s_140a76c30_141 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_141) == 64, "");

struct s_140a76c30_142 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_142) == 68, "");

struct s_140a76c30_143 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_143) == 72, "");

struct s_140a76c30_144 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_144) == 76, "");

struct s_140a76c30_145 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_145) == 80, "");

struct s_140a76c30_146 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_146) == 84, "");

struct s_140a76c30_147 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_147) == 88, "");

struct s_140a76c30_148 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_148) == 92, "");

struct s_140a76c30_149 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_149) == 96, "");

struct s_140a76c30_150 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_150) == 68, "");

struct s_140a76c30_151 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_151) == 48, "");

struct s_140a76c30_152 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76c30_152) == 56, "");

// 0x140a76c30 sub_140a76c30 (3258 bytes)
// likely: that there is no result (heuristic)
void sub_140a76c30(struct s_140a76c30_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v19, v20, v22, v25, v28, v31, v44, v45, v58, v59, v72, v73, v87,
        v108, v111, v112, v114, v118, v119, v121;
    void *v4, *v26, *v27, *v35, *v37, *v39, *v49, *v51, *v53, *v63, *v65, *v67, *v77, *v79, *v81, *v91,
        *v93, *v95, *v101, *v102, *v109, *v115;
    uint16_t v8, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v9, v17;
    int32_t v18, v21, v23, v24, v29, v30, v86, v100, v103, v104, v110, v116, v117;
    float v32, v33, v34, v36, v38, v40, v41, v42, v43, v46, v47, v48, v50, v52, v54, v55, v56, v57, v60,
        v61, v62, v64, v66, v68, v69, v70, v71, v74, v75, v76, v78, v80, v82, v83, v84, v85, v88, v89,
        v90, v92, v94, v96, v97, v98, v99;
    int64_t v105, v107, v113;
    bool v106;
    struct s_140a76c30_150 *v120;
    struct s_140a76c30_151 *v122;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x8_32 == 0) {
        return;
    }
    local_98 = (uint64_t)&g_1424f6920;
    v1 = *(uint64_u *)&g_1424f6930;
    local_90 = v1;
    local_88 = *(uint64_u *)&g_1424f6948;
    local_80 = 0;
    local_78 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_98;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    v2 = a1->f0x28_32 * 36;
    v3 = mulhi_u64(v2, 2) != 0 ? 0xffffffffffffffff : v2 << 1;
    v4 = (void *)((v1 + 7) & 0xfffffffffffffff8);
    v5 = (int32_t)v3;
    v6 = v5 + (uint64_t)v4;
    if (v6 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, (uint32_t)(v3 + 8));
        v4 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
        *(ptr_u *)&g_1424f6930 = v4 + v5;
    } else {
        *(uint64_u *)&g_1424f6930 = v6;
    }
    if (a1->f0x28_32 != 0) {
        v7 = 0;
        do {
            v8 = (uint16_t)v7 << 3;
            v9 = (uint32_t)(v7 * 9) << 2;
            *(uint16_u *)(v4 + ((uint64_t)v9 << 1)) = v8;
            v10 = v8 + 2;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 1) << 1)) = v10;
            v11 = v8 + 3;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 2) << 1)) = v11;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 3) << 1)) = v8;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 4) << 1)) = v11;
            v12 = v8 + 1;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 5) << 1)) = v12;
            v13 = v8 + 4;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 6) << 1)) = v13;
            v14 = v8 + 5;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 7) << 1)) = v14;
            v15 = v8 + 7;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 8) << 1)) = v15;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 9) << 1)) = v13;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 10) << 1)) = v15;
            v16 = v8 + 6;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 11) << 1)) = v16;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 12) << 1)) = v8;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 13) << 1)) = v12;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 14) << 1)) = v14;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 15) << 1)) = v8;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 16) << 1)) = v14;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 17) << 1)) = v13;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 18) << 1)) = v10;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 19) << 1)) = v16;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 20) << 1)) = v15;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 21) << 1)) = v10;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 22) << 1)) = v15;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 23) << 1)) = v11;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 24) << 1)) = v8;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 25) << 1)) = v13;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 26) << 1)) = v16;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 27) << 1)) = v8;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 28) << 1)) = v16;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 29) << 1)) = v10;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 30) << 1)) = v12;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 31) << 1)) = v11;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 32) << 1)) = v15;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 33) << 1)) = v12;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 34) << 1)) = v15;
            *(uint16_u *)(v4 + ((uint64_t)(v9 + 35) << 1)) = v14;
            v17 = (uint32_t)v7 + 1;
            v7 = v17;
        } while (v17 < a1->f0x28_32);
    }
    v18 = a1->f0x8_32;
    if (v18 < 1) {
        v19 = (uint32_t)v18;
    } else {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(uint64_u *)(a1->f0x0_64 + v20);
            v23 = a1->f0x28_32;
            v24 = a1->f0x18_32 - v23 * v21;
            if (v24 > -1) {
                v25 = (uint32_t)(v24 < v23 ? v24 : v23);
            } else {
                v25 = 0;
            }
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 162)(v26, v22) /* likely */;
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 170)(v27, 0, (uint32_t)(v25 * 3) << 2, (uint32_t)(v25 << 3), 12, &shadow_0, 0, (uint32_t)(v25 * 9) << 2, 2, &shadow_1) /* likely */;
            v28 = shadow_0;
            if ((int32_t)v25 < 4) {
                v29 = 0;
            } else {
                v30 = 0;
                do {
                    v31 = a1->f0x10_64 + (int64_t)(int32_t)(v21 * a1->f0x28_32 + v30) * 24;
                    v32 = *(float_u *)(v31 + 8);
                    v33 = *(float_u *)(v31 + 4);
                    v34 = *(float_u *)v31;
                    v35 = (void *)(v31 + 12);
                    v36 = v34 - *(float_u *)v35;
                    v37 = (void *)(v31 + 16);
                    v38 = v33 - *(float_u *)v37;
                    v39 = (void *)(v31 + 20);
                    v40 = v32 - *(float_u *)v39;
                    v41 = v34 + *(float_u *)v35;
                    v42 = v33 + *(float_u *)v37;
                    v43 = v32 + *(float_u *)v39;
                    *(float_u *)v28 = v36;
                    *(float_u *)(shadow_0 + 4) = v38;
                    *(float_u *)(shadow_0 + 8) = v40;
                    *(float_u *)(shadow_0 + 12) = v36;
                    *(float_u *)(shadow_0 + 16) = v38;
                    *(float_u *)(shadow_0 + 20) = v43;
                    *(float_u *)(shadow_0 + 24) = v36;
                    *(float_u *)(shadow_0 + 28) = v42;
                    *(float_u *)(shadow_0 + 32) = v40;
                    *(float_u *)(shadow_0 + 36) = v36;
                    *(float_u *)(shadow_0 + 40) = v42;
                    *(float_u *)(shadow_0 + 44) = v43;
                    *(float_u *)(shadow_0 + 48) = v41;
                    *(float_u *)(shadow_0 + 52) = v38;
                    *(float_u *)(shadow_0 + 56) = v40;
                    *(float_u *)(shadow_0 + 60) = v41;
                    *(float_u *)(shadow_0 + 64) = v38;
                    *(float_u *)(shadow_0 + 68) = v43;
                    *(float_u *)(shadow_0 + 72) = v41;
                    *(float_u *)(shadow_0 + 76) = v42;
                    *(float_u *)(shadow_0 + 80) = v40;
                    *(float_u *)(shadow_0 + 84) = v41;
                    *(float_u *)(shadow_0 + 88) = v42;
                    *(float_u *)(shadow_0 + 92) = v43;
                    v44 = shadow_0 + 96;
                    shadow_0 = v44;
                    v45 = a1->f0x10_64 + ((int64_t)(int32_t)(v21 * a1->f0x28_32 + v30) + 1) * 24;
                    v46 = *(float_u *)(v45 + 8);
                    v47 = *(float_u *)(v45 + 4);
                    v48 = *(float_u *)v45;
                    v49 = (void *)(v45 + 12);
                    v50 = v48 - *(float_u *)v49;
                    v51 = (void *)(v45 + 16);
                    v52 = v47 - *(float_u *)v51;
                    v53 = (void *)(v45 + 20);
                    v54 = v46 - *(float_u *)v53;
                    v55 = v48 + *(float_u *)v49;
                    v56 = v47 + *(float_u *)v51;
                    v57 = v46 + *(float_u *)v53;
                    *(float_u *)v44 = v50;
                    *(float_u *)(shadow_0 + 4) = v52;
                    *(float_u *)(shadow_0 + 8) = v54;
                    *(float_u *)(shadow_0 + 12) = v50;
                    *(float_u *)(shadow_0 + 16) = v52;
                    *(float_u *)(shadow_0 + 20) = v57;
                    *(float_u *)(shadow_0 + 24) = v50;
                    *(float_u *)(shadow_0 + 28) = v56;
                    *(float_u *)(shadow_0 + 32) = v54;
                    *(float_u *)(shadow_0 + 36) = v50;
                    *(float_u *)(shadow_0 + 40) = v56;
                    *(float_u *)(shadow_0 + 44) = v57;
                    *(float_u *)(shadow_0 + 48) = v55;
                    *(float_u *)(shadow_0 + 52) = v52;
                    *(float_u *)(shadow_0 + 56) = v54;
                    *(float_u *)(shadow_0 + 60) = v55;
                    *(float_u *)(shadow_0 + 64) = v52;
                    *(float_u *)(shadow_0 + 68) = v57;
                    *(float_u *)(shadow_0 + 72) = v55;
                    *(float_u *)(shadow_0 + 76) = v56;
                    *(float_u *)(shadow_0 + 80) = v54;
                    *(float_u *)(shadow_0 + 84) = v55;
                    *(float_u *)(shadow_0 + 88) = v56;
                    *(float_u *)(shadow_0 + 92) = v57;
                    v58 = shadow_0 + 96;
                    shadow_0 = v58;
                    v59 = a1->f0x10_64 + ((int64_t)(int32_t)(v21 * a1->f0x28_32 + v30) + 2) * 24;
                    v60 = *(float_u *)(v59 + 8);
                    v61 = *(float_u *)(v59 + 4);
                    v62 = *(float_u *)v59;
                    v63 = (void *)(v59 + 12);
                    v64 = v62 - *(float_u *)v63;
                    v65 = (void *)(v59 + 16);
                    v66 = v61 - *(float_u *)v65;
                    v67 = (void *)(v59 + 20);
                    v68 = v60 - *(float_u *)v67;
                    v69 = v62 + *(float_u *)v63;
                    v70 = v61 + *(float_u *)v65;
                    v71 = v60 + *(float_u *)v67;
                    *(float_u *)v58 = v64;
                    *(float_u *)(shadow_0 + 4) = v66;
                    *(float_u *)(shadow_0 + 8) = v68;
                    *(float_u *)(shadow_0 + 12) = v64;
                    *(float_u *)(shadow_0 + 16) = v66;
                    *(float_u *)(shadow_0 + 20) = v71;
                    *(float_u *)(shadow_0 + 24) = v64;
                    *(float_u *)(shadow_0 + 28) = v70;
                    *(float_u *)(shadow_0 + 32) = v68;
                    *(float_u *)(shadow_0 + 36) = v64;
                    *(float_u *)(shadow_0 + 40) = v70;
                    *(float_u *)(shadow_0 + 44) = v71;
                    *(float_u *)(shadow_0 + 48) = v69;
                    *(float_u *)(shadow_0 + 52) = v66;
                    *(float_u *)(shadow_0 + 56) = v68;
                    *(float_u *)(shadow_0 + 60) = v69;
                    *(float_u *)(shadow_0 + 64) = v66;
                    *(float_u *)(shadow_0 + 68) = v71;
                    *(float_u *)(shadow_0 + 72) = v69;
                    *(float_u *)(shadow_0 + 76) = v70;
                    *(float_u *)(shadow_0 + 80) = v68;
                    *(float_u *)(shadow_0 + 84) = v69;
                    *(float_u *)(shadow_0 + 88) = v70;
                    *(float_u *)(shadow_0 + 92) = v71;
                    v72 = shadow_0 + 96;
                    shadow_0 = v72;
                    v73 = a1->f0x10_64 + ((int64_t)(int32_t)(v21 * a1->f0x28_32 + v30) + 3) * 24;
                    v74 = *(float_u *)(v73 + 8);
                    v75 = *(float_u *)(v73 + 4);
                    v76 = *(float_u *)v73;
                    v77 = (void *)(v73 + 12);
                    v78 = v76 - *(float_u *)v77;
                    v79 = (void *)(v73 + 16);
                    v80 = v75 - *(float_u *)v79;
                    v81 = (void *)(v73 + 20);
                    v82 = v74 - *(float_u *)v81;
                    v83 = v76 + *(float_u *)v77;
                    v84 = v75 + *(float_u *)v79;
                    v85 = v74 + *(float_u *)v81;
                    *(float_u *)v72 = v78;
                    *(float_u *)(shadow_0 + 4) = v80;
                    *(float_u *)(shadow_0 + 8) = v82;
                    *(float_u *)(shadow_0 + 12) = v78;
                    *(float_u *)(shadow_0 + 16) = v80;
                    *(float_u *)(shadow_0 + 20) = v85;
                    *(float_u *)(shadow_0 + 24) = v78;
                    *(float_u *)(shadow_0 + 28) = v84;
                    *(float_u *)(shadow_0 + 32) = v82;
                    *(float_u *)(shadow_0 + 36) = v78;
                    *(float_u *)(shadow_0 + 40) = v84;
                    *(float_u *)(shadow_0 + 44) = v85;
                    *(float_u *)(shadow_0 + 48) = v83;
                    *(float_u *)(shadow_0 + 52) = v80;
                    *(float_u *)(shadow_0 + 56) = v82;
                    *(float_u *)(shadow_0 + 60) = v83;
                    *(float_u *)(shadow_0 + 64) = v80;
                    *(float_u *)(shadow_0 + 68) = v85;
                    *(float_u *)(shadow_0 + 72) = v83;
                    *(float_u *)(shadow_0 + 76) = v84;
                    *(float_u *)(shadow_0 + 80) = v82;
                    *(float_u *)(shadow_0 + 84) = v83;
                    *(float_u *)(shadow_0 + 88) = v84;
                    *(float_u *)(shadow_0 + 92) = v85;
                    v28 = shadow_0 + 96;
                    shadow_0 = v28;
                    v86 = v30 + 4;
                    v30 = v86;
                } while (v30 < (int32_t)(v25 - 3));
                v29 = v86;
            }
            if (v29 < (int32_t)v25) {
                do {
                    v87 = a1->f0x10_64 + (int64_t)(int32_t)(v21 * a1->f0x28_32 + v29) * 24;
                    v88 = *(float_u *)(v87 + 8);
                    v89 = *(float_u *)(v87 + 4);
                    v90 = *(float_u *)v87;
                    v91 = (void *)(v87 + 12);
                    v92 = v90 - *(float_u *)v91;
                    v93 = (void *)(v87 + 16);
                    v94 = v89 - *(float_u *)v93;
                    v95 = (void *)(v87 + 20);
                    v96 = v88 - *(float_u *)v95;
                    v97 = v90 + *(float_u *)v91;
                    v98 = v89 + *(float_u *)v93;
                    v99 = v88 + *(float_u *)v95;
                    *(float_u *)v28 = v92;
                    *(float_u *)(shadow_0 + 4) = v94;
                    *(float_u *)(shadow_0 + 8) = v96;
                    *(float_u *)(shadow_0 + 12) = v92;
                    *(float_u *)(shadow_0 + 16) = v94;
                    *(float_u *)(shadow_0 + 20) = v99;
                    *(float_u *)(shadow_0 + 24) = v92;
                    *(float_u *)(shadow_0 + 28) = v98;
                    *(float_u *)(shadow_0 + 32) = v96;
                    *(float_u *)(shadow_0 + 36) = v92;
                    *(float_u *)(shadow_0 + 40) = v98;
                    *(float_u *)(shadow_0 + 44) = v99;
                    *(float_u *)(shadow_0 + 48) = v97;
                    *(float_u *)(shadow_0 + 52) = v94;
                    *(float_u *)(shadow_0 + 56) = v96;
                    *(float_u *)(shadow_0 + 60) = v97;
                    *(float_u *)(shadow_0 + 64) = v94;
                    *(float_u *)(shadow_0 + 68) = v99;
                    *(float_u *)(shadow_0 + 72) = v97;
                    *(float_u *)(shadow_0 + 76) = v98;
                    *(float_u *)(shadow_0 + 80) = v96;
                    *(float_u *)(shadow_0 + 84) = v97;
                    *(float_u *)(shadow_0 + 88) = v98;
                    *(float_u *)(shadow_0 + 92) = v99;
                    v28 = shadow_0 + 96;
                    shadow_0 = v28;
                    v100 = v29 + 1;
                    v29 = v100;
                } while (v29 < (int32_t)v25);
            }
            memcpy(shadow_1, v4, (int64_t)(int32_t)v25 * 72) /* likely */;
            v101 = *(ptr_u *)&g_1424f43b0;
            VCALL(v101, 171)(v101) /* likely */;
            v102 = *(ptr_u *)&g_1424f43b0;
            VCALL(v102, 163)(v102, v22) /* likely */;
            v103 = v21 + 1;
            v104 = a1->f0x8_32;
            v20 = v20 + 8;
            v21 = v103;
        } while (v21 < v104);
        v19 = (uint32_t)v104;
    }
    v105 = (int32_t)v19;
    if ((int32_t)v19 > (int32_t)a1->f0xc_32) {
        v106 = (int32_t)v19 < 1;
        if (!v106) {
            v107 = 0;
            do {
                v108 = *(uint64_u *)(a1->f0x0_64 + (v107 << 3));
                if (v108 != 0) {
                    v109 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v109, 218)(v109, v108) /* likely */;
                }
                v107 = v107 + 1;
            } while (v107 < v105);
        }
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)v19) {
            a1->f0xc_32 = v19;
            if (!v106) {
                v110 = v19 << 3;
                v111 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v112 = v111 + v110;
                if (v112 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v110 + 8));
                    v111 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v112 = v111 + v110;
                }
                *(uint64_u *)&g_1424f6930 = v112;
                a1->f0x0_64 = v111;
            }
        }
    } else {
        if ((int32_t)v19 >= 1) {
            v113 = 0;
            do {
                v114 = *(uint64_u *)(a1->f0x0_64 + (v113 << 3));
                if (v114 != 0) {
                    v115 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v115, 218)(v115, v114) /* likely */;
                }
                v113 = v113 + 1;
            } while (v113 < v105);
        }
        a1->f0x8_32 = 0;
    }
    v116 = a1->f0x18_32;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != (uint32_t)v116) {
        a1->f0x1c_32 = v116;
        if (v116 >= 1) {
            v117 = v116 * 24;
            v118 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v119 = v118 + v117;
            if (v119 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v117 + 8));
                v118 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v119 = v118 + v117;
            }
            *(uint64_u *)&g_1424f6930 = v119;
            a1->f0x10_64 = v118;
        }
    }
    a1->f0x20_64 = 0;
    v120 = (struct s_140a76c30_150 *)local_98;
    if (v120 != NULL && local_80 == 0) {
        local_80 = 1;
        v120->f0x40_32 = v120->f0x40_32 - 1;
        v121 = local_88;
        v122 = (struct s_140a76c30_151 *)local_98;
        if (v121 != v122->f0x28_64) {
            sub_1403933c0(v122, v121);
            v122 = (struct s_140a76c30_151 *)local_98;
        }
        v122->f0x10_64 = local_90;
        *(uint64_u *)(local_98 + 48) = local_78;
    }
    return;
}
