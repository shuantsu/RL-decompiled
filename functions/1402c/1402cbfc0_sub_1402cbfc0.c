/* sub_1402cbfc0 @ 0x1402cbfc0
 * 10128 bytes, 600 blocks, 2723 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cc01f sub_1402c9c00
 *   0x1402cc0d9 sub_1402c4290
 *   0x1402cc1f3 sub_1402c4290
 *   0x1402cc22c sub_1402c8d80
 *   0x1402cc239 sub_1402c7190
 *   0x1402cc349 sub_1402c7060
 *   0x1402cc360 sub_1402c7060
 *   0x1402cc390 sub_1402c7060
 *   0x1402cc4dd sub_1402c7060
 *   0x1402cc560 sub_1402cb970
 *   0x1402cc57e sub_1402cb970
 *   0x1402cc639 sub_1402c4290
 *   0x1402cc69c sub_1402c7060
 *   0x1402cc808 sub_1402c7060
 *   0x1402cc81f sub_1402c7060
 *   0x1402cc84a sub_1402c7060
 *   0x1402cc990 sub_1402c7060
 *   0x1402cca13 sub_1402cb970
 *   0x1402cca31 sub_1402cb970
 *   0x1402ccaf1 sub_1402c7060
 *   0x1402ccbd8 sub_1402c8d80
 *   0x1402ccbe7 sub_1402c7190
 *   0x1402ccc0e sub_1402c8d80
 *   0x1402ccc19 sub_1402c7190
 *   0x1402cccbc sub_1402c4290
 *   0x1402ccd2a sub_1402c7060
 *   0x1402ccd41 sub_1402c7060
 *   0x1402ccd6d sub_1402c7060
 *   0x1402cce22 sub_1402c7190
 *   0x1402cce50 sub_1402c4290
 *   0x1402ccf5d sub_1402c7060
 *   0x1402ccf74 sub_1402c7060
 *   0x1402ccfa0 sub_1402c7060
 *   0x1402cd04b sub_1402c7190
 *   0x1402cd25a sub_1402cbbc0
 *   0x1402cd272 sub_1402cbbc0
 *   0x1402cd2bd sub_1402cbe40
 *   0x1402cd2f1 sub_1402cbbc0
 *   0x1402cd30c sub_1402cbbc0
 *   0x1402cd358 sub_1402cbbc0
 *   0x1402cd383 sub_1402cbbc0
 *   0x1402cd3b8 sub_1402c7060
 *   0x1402cd402 sub_1402cbbc0
 *   0x1402cd41d sub_1402cbbc0
 *   0x1402cd469 sub_1402cbbc0
 *   0x1402cd494 sub_1402cbbc0
 *   0x1402cd4c9 sub_1402c7060
 *   0x1402cd506 sub_1402cbbc0
 *   0x1402cd522 sub_1402cbbc0
 *   0x1402cd56f sub_1402cbbc0
 *   0x1402cd59b sub_1402cbbc0
 *   0x1402cd5d4 sub_1402c7060
 *   0x1402cd62f sub_1402cf320
 *   0x1402cd63b sub_1402cf320
 *   0x1402cd64f sub_1402cf320
 *   0x1402cd65b sub_1402cf320
 *   0x1402cd66f sub_1402cf320
 *   0x1402cd67b sub_1402cf320
 *   0x1402cd6d5 sub_1402c4250
 *   0x1402cd72b memcpy (import)
 *   0x1402cd763 sub_1402c4290
 *   0x1402cd7bf sub_1402c4250
 *   0x1402cd811 memcpy (import)
 *   0x1402cd841 sub_1402c4290
 *   0x1402cd89c sub_1402c4250
 *   0x1402cd8ee memcpy (import)
 *   0x1402cd921 sub_1402c4290
 *   0x1402cd962 sub_1402cbcc0
 *   0x1402cda64 sub_1402c4250
 *   0x1402cdabd memcpy (import)
 *   0x1402cdaf4 sub_1402c4290
 *   0x1402cdb5e sub_1402cbf20
 *   0x1402cdb9a sub_1402c4250
 *   0x1402cdbeb memcpy (import)
 *   0x1402cdc22 sub_1402c4290
 *   0x1402cdca3 sub_1402c4250
 *   0x1402cdcfe memcpy (import)
 *   0x1402cdd34 sub_1402c4290
 *   0x1402cde1d sub_1402c4250
 *   0x1402cde71 memcpy (import)
 *   0x1402cdeb4 sub_1402c4290
 *   0x1402cdf1e sub_1402cbf20
 *   0x1402cdf5c sub_1402c4250
 *   0x1402cdfae memcpy (import)
 *   0x1402cdfe2 sub_1402c4290
 *   0x1402ce068 sub_1402c4250
 *   0x1402ce0bd memcpy (import)
 *   0x1402ce0f4 sub_1402c4290
 *   0x1402ce25a sub_1402c4250
 *   0x1402ce2ab memcpy (import)
 *   0x1402ce2e2 sub_1402c4290
 *   0x1402ce34e sub_1402c4250
 *   0x1402ce39f memcpy (import)
 *   0x1402ce3d2 sub_1402c4290
 *   0x1402ce543 sub_1402c4250
 *   0x1402ce599 memcpy (import)
 *   0x1402ce5e2 sub_1402c4290
 *   0x1402ce67a sub_1402c4290
 *   0x1402ce6ea sub_1402c4290
 *   0x1402ce710 sub_1402c4290
 * structure: 262 ifs, 0 switches, 30 loops, 35 gotos, 25 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1402cbfc0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402cbfc0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_3) == 25, "");

struct s_1402cbfc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_1) == 64, "");

struct s_1402cbfc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64; /* struct s_1402cbfc0_95 * */
    uint8_t _pad_0x58[76];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_0) == 192, "");

struct s_1402cbfc0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_32) == 12, "");

struct s_1402cbfc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_33) == 68, "");

struct s_1402cbfc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_34) == 36, "");

struct s_1402cbfc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402cbfc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_35) == 16, "");

struct s_1402cbfc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_36) == 24, "");

struct s_1402cbfc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cbfc0_37 * */
    uint64_t f0x8_64; /* struct s_1402cbfc0_37 * */
    uint64_t f0x10_64; /* struct s_1402cbfc0_37 * */
    uint64_t f0x18_64; /* struct s_1402cbfc0_38 * */
    uint64_t f0x20_64; /* struct s_1402cbfc0_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_37) == 40, "");

struct s_1402cbfc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_37 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_38) == 120, "");

struct s_1402cbfc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_39) == 16, "");

struct s_1402cbfc0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_40) == 16, "");

struct s_1402cbfc0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_41) == 16, "");

struct s_1402cbfc0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_42) == 16, "");

struct s_1402cbfc0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_43) == 16, "");

struct s_1402cbfc0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_44) == 16, "");

struct s_1402cbfc0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_45) == 16, "");

struct s_1402cbfc0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_46) == 16, "");

struct s_1402cbfc0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_47) == 16, "");

struct s_1402cbfc0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_48) == 16, "");

struct s_1402c7190_0; /* likely: accessed elsewhere (types.h) */

struct s_1402cbfc0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_49) == 24, "");

struct s_1402cbfc0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_50) == 16, "");

struct s_1402cbfc0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_51) == 16, "");

struct s_1402cbfc0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_52) == 16, "");

struct s_1402cbfc0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_53) == 16, "");

struct s_1402cbfc0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_54) == 16, "");

struct s_1402cbfc0_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_55) == 16, "");

struct s_1402cbfc0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_56) == 68, "");

struct s_1402cbfc0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_58 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_57) == 24, "");

struct s_1402cbfc0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402cbfc0_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_58) == 40, "");

struct s_1402cbfc0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_59) == 68, "");

struct s_1402cbfc0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_60) == 68, "");

struct s_1402cbfc0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402cbfc0_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_61) == 40, "");

struct s_1402cbfc0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_62) == 36, "");

struct s_1402cbfc0_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_63) == 16, "");

struct s_1402cbfc0_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_64) == 16, "");

struct s_1402cbfc0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_65) == 124, "");

struct s_1402cbfc0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_66) == 52, "");

struct s_1402cbfc0_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_67) == 16, "");

struct s_1402cbfc0_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_68) == 16, "");

struct s_1402cbfc0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_69) == 68, "");

struct s_1402cbfc0_70 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_70) == 16, "");

struct s_1402cbfc0_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_71) == 16, "");

struct s_1402cbfc0_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_72) == 16, "");

struct s_1402cbfc0_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_73) == 48, "");

struct s_1402cbfc0_74 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_74) == 16, "");

struct s_1402cbfc0_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_75) == 16, "");

struct s_1402cbfc0_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_76) == 64, "");

struct s_1402cbfc0_77 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_77) == 16, "");

struct s_1402cbfc0_78 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_78) == 16, "");

struct s_1402cbfc0_79 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_79) == 16, "");

struct s_1402cbfc0_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_80) == 44, "");

struct s_1402cbfc0_81 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_81) == 16, "");

struct s_1402cbfc0_82 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_82) == 16, "");

struct s_1402cbfc0_83 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_83) == 60, "");

struct s_1402cbfc0_84 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_84) == 16, "");

struct s_1402cbfc0_85 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_85) == 16, "");

struct s_1402cbfc0_86 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_86) == 16, "");

struct s_1402cbfc0_87 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_87) == 32, "");

struct s_1402cbfc0_88 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_37 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_88) == 32, "");

struct s_1402cbfc0_89 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_89) == 24, "");

struct s_1402cbfc0_90 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_90) == 32, "");

struct s_1402cbfc0_91 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1402cbfc0_93 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_91) == 40, "");

struct s_1402cbfc0_92 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_95 * */
    uint64_t f0x18_64; /* struct s_1402cbfc0_94 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_92) == 40, "");

struct s_1402cbfc0_93 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_93) == 24, "");

struct s_1402cbfc0_94 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402cbfc0_91 * */
    uint64_t f0x10_64; /* struct s_1402cbfc0_94 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_94) == 24, "");

struct s_1402cbfc0_95 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cbfc0_96 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1402cbfc0_95 * */
    uint64_t f0x18_64; /* struct s_1402cbfc0_97 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_95) == 40, "");

struct s_1402cbfc0_96 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_96) == 16, "");

struct s_1402cbfc0_97 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbfc0_96 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbfc0_97) == 24, "");

// 0x1402cbfc0 sub_1402cbfc0 (10128 bytes)
// likely: the result (heuristic)
int8_t sub_1402cbfc0(struct s_1402cbfc0_0 *a1, struct s_1402cbfc0_1 *a2, uint128_t a3, struct s_1402cbfc0_3 *a4)
{
    struct s_1402cbfc0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    int32_t v9, v10, v11, v23, v24, v25, v26, v27, v28, v33, v45, v55, v79, v109, v165, v166, v169, v173,
        v174, v182, v183, v194, v195, v198, v202, v203, v209, v210, v213, v225, v226, v238, v239, v257,
        v258, v268, v288, v292, v386, v388, v400, v401, v413, v414, v431, v433, v446, v448, v459, v460;
    uint32_t v12, v13, v14, v15, v18, v19, v49, v58, v65, v66, v67, v68, v69, v70, v71, v82, v83, v84,
        v86, v98, v103, v112, v119, v120, v121, v122, v123, v124, v125, v158, v164, v168, v181, v185,
        v193, v197, v217, v219, v224, v228, v237, v241, v254, v256, v260, v261, v283, v289, v291, v298,
        v299, v300, v301, v302, v303, v308, v309, v387, v390, v398, v399, v403, v411, v412, v416, v432,
        v435, v447, v450, v458, v462;
    uint64_t v16, v20, v21, v30, v35, v40, v41, v43, v44, v46, v50, v54, v56, v57, v59, v60, v61, v62,
        v63, v64, v74, v75, v76, v77, v80, v81, v88, v93, v94, v96, v99, v100, v104, v106, v108, v110,
        v111, v113, v114, v115, v116, v117, v118, v128, v129, v130, v131, v135, v136, v137, v139, v143,
        v153, v154, v156, v160, v163, v170, v171, v176, v177, v179, v187, v188, v189, v191, v192, v199,
        v200, v201, v205, v206, v215, v221, v222, v230, v231, v232, v234, v235, v236, v243, v244, v245,
        v247, v248, v255, v263, v264, v266, v267, v270, v271, v273, v278, v279, v281, v285, v304, v305,
        v307, v310, v311, v313, v314, v315, v316, v317, v318, v319, v321, v322, v325, v326, v327, v329,
        v332, v333, v334, v335, v336, v338, v339, v341, v342, v343, v345, v346, v349, v350, v351, v352,
        v353, v355, v356, v358, v359, v360, v362, v363, v364, v367, v368, v369, v370, v371, v373, v374,
        v376, v377, v378, v380, v381, v392, v393, v394, v396, v397, v405, v406, v407, v409, v410, v418,
        v419, v420, v422, v423, v437, v438, v439, v441, v442, v444, v452, v453, v454, v456, v457, v464,
        v465, v466, v468, v469, v471;
    struct s_1402cbfc0_33 *v17;
    struct s_1402cbfc0_34 *v22;
    int64_t v29, v48, v72, v78, v85, v97, v102, v126, v132, v133, v138, v142, v157, v159, v161, v162,
        v175, v190, v204, v211, v212, v214, v233, v246, v265, v269, v272, v274, v282, v284, v286, v287,
        v395, v408, v421, v440, v455, v467;
    struct s_1402cbfc0_36 *v31;
    struct s_1402cbfc0_37 *v32, *v140, *v144, *v146, *v147, *v148, *v149, *v207, *v208, *v293, *v294,
        *v295, *v296, *v424, *v425, *v426, *v427, *v428, *v429, *v443, *v470;
    uint128_t v34, v36, v51, v53, v89, v105, v107, v383, v384, v385;
    struct s_1402cbfc0_38 *v37, *v47, *v90, *v101, *v150, *v275, *v382;
    struct s_1402cbfc0_45 *v38;
    struct s_1402cbfc0_46 *v39;
    struct s_1402cbfc0_47 *v42;
    struct s_1402cbfc0_44 *v52;
    struct s_1402cbfc0_48 *v73;
    bool v87, v186, v229, v242, v262, v391, v404, v417, v436, v451, v463;
    struct s_1402cbfc0_39 *v91;
    struct s_1402cbfc0_40 *v92;
    struct s_1402cbfc0_41 *v95;
    struct s_1402cbfc0_42 *v127;
    struct s_1402cbfc0_43 *v134;
    struct s_1402c7190_0 *v141;
    struct s_1402cbfc0_49 *v145;
    struct s_1402cbfc0_50 *v151;
    struct s_1402cbfc0_51 *v152;
    struct s_1402cbfc0_52 *v155;
    void *v167, *v172, *v180, *v184, *v196, *v227, *v240, *v253, *v259, *v290, *v389, *v402, *v415, *v434,
        *v445, *v449, *v461;
    struct s_1402cbfc0_90 *v178;
    struct s_1402cbfc0_91 *v216;
    struct s_1402cbfc0_92 *v218;
    struct s_1402cbfc0_93 *v220;
    struct s_1402cbfc0_94 *v223;
    struct s_1402cbfc0_95 *v249, *v251;
    struct s_1402cbfc0_96 *v250, *v252;
    struct s_1402cbfc0_53 *v276;
    struct s_1402cbfc0_54 *v277;
    struct s_1402cbfc0_55 *v280;
    struct s_1402cbfc0_56 *v297;
    struct s_1402cbfc0_59 *v306;
    struct s_1402cbfc0_60 *v312;
    struct s_1402cbfc0_62 *v320;
    struct s_1402cbfc0_63 *v323;
    struct s_1402cbfc0_64 *v324;
    struct s_1402cbfc0_65 *v328;
    struct s_1402cbfc0_67 *v330;
    struct s_1402cbfc0_68 *v331;
    struct s_1402cbfc0_70 *v337;
    struct s_1402cbfc0_71 *v340;
    struct s_1402cbfc0_72 *v344;
    struct s_1402cbfc0_74 *v347;
    struct s_1402cbfc0_75 *v348;
    struct s_1402cbfc0_77 *v354;
    struct s_1402cbfc0_78 *v357;
    struct s_1402cbfc0_79 *v361;
    struct s_1402cbfc0_81 *v365;
    struct s_1402cbfc0_82 *v366;
    struct s_1402cbfc0_84 *v372;
    struct s_1402cbfc0_85 *v375;
    struct s_1402cbfc0_86 *v379;
    struct s_1402cbfc0_88 *v430;
    uint64_t local_3b8;
    uint8_t local_3b0[8];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[8];
    uint64_t local_380;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[8];
    uint32_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint8_t local_338[8];
    uint8_t local_330[8];
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint64_t local_278;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_248[16];
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_210;
    uint64_t local_200;
    uint8_t local_1f0[16];
    uint8_t local_1e0[16];
    uint8_t local_1d0[16];
    uint8_t local_1c0[16];
    uint8_t local_1b0[16];
    uint8_t local_1a0[16];
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[16];
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    local_2f8 = (uint64_t)a4;
    v1 = (struct s_1402cbfc0_32 *)sub_1402c9c00(a1, local_248, a2);
    v2 = as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = v2 * v1->f0x8_f32;
    v4 = v2 * v1->f0x4_f32;
    v5 = v2 * v1->f0x0_f32;
    *(float_u *)local_338 = v5;
    *(float_u *)&local_338[4] = v4;
    *(float_u *)local_330 = v3;
    *(uint32_u *)&local_330[4] = 0;
    v6 = a1->f0x0_f32;
    if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
        *(float_u *)local_338 = v5 / v6;
    }
    v7 = a1->f0x4_f32;
    if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
        *(float_u *)&local_338[4] = v4 / v7;
    }
    v8 = a1->f0x8_f32;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        *(float_u *)local_330 = v3 / v8;
    }
    v9 = f32_to_i32_trunc(*(float_u *)((void *)&local_2d8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) - 96));
    v10 = f32_to_i32_trunc(*(float_u *)((void *)&local_2d8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) - 96));
    v11 = f32_to_i32_trunc(*(float_u *)((void *)&local_2d8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) - 96));
    if (v11 != 0 || v10 != 0 || v9 != 0) {
        v12 = a2->f0x38_32;
        v13 = a2->f0x2c_32;
        v14 = a2->f0x3c_32;
        v15 = a2->f0x28_32;
        v16 = (int32_t)(v15 * v14 - v13 * v12);
        local_310 = v16;
        v17 = (struct s_1402cbfc0_33 *)shadow_1;
        v18 = v17->f0x40_32;
        v19 = v17->f0x30_32;
        v20 = (int32_t)(v19 * v12 - v18 * v15);
        local_318 = v20;
        v21 = (int32_t)(v18 * v13 - v19 * v14);
        local_320 = v21;
        local_238 = v21;
        local_230 = v20;
        local_228 = v16;
        v22 = (struct s_1402cbfc0_34 *)shadow_1;
        v23 = v22->f0x18_32;
        v24 = v22->f0x1c_32;
        v25 = v22->f0x20_32;
        v26 = v9 + v25;
        local_308 = v26;
        v27 = v24 + v10;
        local_304 = v27;
        v28 = v23 + v11;
        local_350 = v28;
        *(uint32_u *)local_248 = v28;
        *(uint32_u *)&local_248[4] = v27;
        *(uint32_u *)&local_248[8] = v26;
        *(uint32_u *)&local_248[12] = 0xffffffff;
        v29 = v27 * v20 + v28 * v21 + v26 * v16;
        local_300 = v29;
        if (v29 >= (int64_t)(v23 * v21 + v25 * v16 + v24 * v20)) {
            v30 = a4->f0x10_64;
            if (v30 != 0 && a4->f0x18_8 != 0) {
                sub_1402c4290(v30);
            }
            a4->f0x18_8 = 1;
            a4->f0x10_64 = 0;
            a4->f0x4_64 = 0;
            return 0;
        }
        v31 = *(ptr_u *)(shadow_1 + 8);
        v32 = (struct s_1402cbfc0_37 *)v31->f0x10_64;
        *(ptr_u *)local_3b0 = v32;
        sub_1402c8d80(v31, local_3a8, &local_238);
        v33 = (uint32_t)sub_1402c7190(local_3a8, v29);
        *(uint32_u *)shadow_2 = v33;
        v34 = *(uint128_u *)local_398;
        v35 = *(uint64_u *)local_3a8;
        local_380 = v35;
        local_3b8 = *(uint64_u *)&local_3a8[8];
        if (v33 < 0) {
            v36 = *(uint128_u *)local_3a8;
            for (;;) {
                v37 = (struct s_1402cbfc0_38 *)v32->f0x18_64;
                if ((int32_t)v37->f0x74_32 < 0) {
                    v38 = (struct s_1402cbfc0_45 *)sub_1402c7060((void *)v37 + 40, &local_200, local_320);
                    v39 = (struct s_1402cbfc0_46 *)sub_1402c7060((void *)v37 + 56, &local_210, local_318);
                    v40 = v39->f0x0_64 + v38->f0x0_64;
                    v41 = v38->f0x8_64 + (v39->f0x8_64 + (v40 < v38->f0x0_64));
                    v42 = (struct s_1402cbfc0_47 *)sub_1402c7060((void *)v37 + 72, &local_220, local_310);
                    v43 = v42->f0x0_64 + v40;
                    v44 = v42->f0x8_64 + (v43 < v40) + v41;
                    if ((int64_t)v44 > -1) {
                        if (v44 != 0 || v43 != 0) {
                            v45 = 1;
                        } else {
                            v45 = 0;
                        }
                        *(uint64_u *)local_378 = v43;
                        *(uint64_u *)&local_378[8] = v44;
                        v46 = v43;
                    } else {
                        v46 = -v43;
                        *(uint64_u *)local_378 = v46;
                        v44 = (v43 == 0) + ~v44;
                        *(uint64_u *)&local_378[8] = v44;
                        v45 = 0xffffffff;
                    }
                    *(uint32_u *)local_358 = v45;
                    v47 = (struct s_1402cbfc0_38 *)v32->f0x18_64;
                    v48 = v47->f0x60_64;
                    if (v48 < 0) {
                        v49 = -v45;
                        *(uint32_u *)local_358 = v49;
                        v50 = v47->f0x58_64;
                        *(uint64_u *)local_368 = -v50;
                        v42 = (struct s_1402cbfc0_47 *)((v50 == 0) + (uint64_t)~v48);
                        *(ptr_u *)&local_368[8] = v42;
                        v45 = v49;
                        v51 = *(uint128_u *)local_368;
                    } else {
                        v51 = *(uint128_u *)&v47->f0x58_64;
                        *(uint128_u *)local_368 = v51;
                    }
                    v52 = (struct s_1402cbfc0_44 *)(((uint64_t)v42 & 0xffffffffffffff00) | 0);
                    v35 = local_380;
                    v53 = *(uint128_u *)local_378;
                } else {
                    v54 = (int32_t)v37->f0x68_32 * local_320;
                    v46 = v16 * (int32_t)v37->f0x70_32 + (int32_t)v37->f0x6c_32 * local_318 + v54;
                    if ((int64_t)v46 < 1) {
                        if ((int64_t)v46 > -1) {
                            *(uint128_u *)local_378 = 0;
                            v45 = 0;
                            v46 = 0;
                            v53 = 0;
                            v44 = 0;
                            goto L_b115;
                        }
                        v46 = -v46;
                        v45 = 0xffffffff;
                    } else {
                        v45 = 1;
                    }
                    *(uint64_u *)local_378 = v46;
                    v44 = (int64_t)v46 >> 63;
                    *(uint64_u *)&local_378[8] = v44;
                    v53 = *(uint128_u *)local_378;
                L_b115:
                    *(uint32_u *)local_358 = v45;
                    *(uint64_u *)local_368 = 1;
                    *(uint64_u *)&local_368[8] = 0;
                    v52 = (struct s_1402cbfc0_44 *)((v54 & 0xffffffffffffff00) | 1);
                    v51 = *(uint128_u *)local_368;
                }
                *(uint8_t *)&local_358[4] = (uint8_t)(uint64_t)v52;
                v55 = *(uint32_u *)local_388;
                if (v45 == v55) {
                    if (v45 == 0) goto L_b185;
                    if ((uint8_t)(uint64_t)v52 == 0) {
                        *(uint128_u *)local_288 = v34;
                        *(uint128_u *)local_298 = v53;
                        sub_1402cb970(local_298, local_288, &local_2b0, &local_2f0);
                        *(uint128_u *)local_288 = v36;
                        *(uint128_u *)local_298 = v51;
                        sub_1402cb970(local_298, local_288, &local_268, local_338);
                        v56 = local_2e8;
                        v57 = *(uint64_u *)local_330;
                        if (v56 >= v57) {
                            if (v56 > v57) {
                                v58 = 1;
                                v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v58 * v45);
                            } else {
                                v59 = local_2f0;
                                v60 = *(uint64_u *)local_338;
                                if (v59 >= v60) {
                                    if (v59 <= v60) {
                                        v61 = local_2a8;
                                        v62 = local_260;
                                        if (v61 >= v62) {
                                            if (v61 <= v62) {
                                                v63 = local_2b0;
                                                v64 = local_268;
                                                if (v63 >= v64) {
                                                    v65 = v63 > v64;
                                                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v65 * v45);
                                                } else {
                                                    v66 = 0xffffffff;
                                                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v66 * v45);
                                                }
                                            } else {
                                                v67 = 1;
                                                v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v67 * v45);
                                            }
                                        } else {
                                            v68 = 0xffffffff;
                                            v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v68 * v45);
                                        }
                                    } else {
                                        v69 = 1;
                                        v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v69 * v45);
                                    }
                                } else {
                                    v70 = 0xffffffff;
                                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v70 * v45);
                                }
                            }
                        } else {
                            v71 = 0xffffffff;
                            v52 = (struct s_1402cbfc0_44 *)(uint64_t)(v71 * v45);
                        }
                    } else {
                        v72 = v45 * v46;
                        if (*(uint8_t *)&local_388[4] == 0) {
                            if (v72 < 1) {
                                if (v72 > -1) {
                                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)(uint32_t)-v55;
                                    goto L_b164;
                                }
                                if (v55 >= 0) {
                                    v52 = (struct s_1402cbfc0_44 *)0xffffffff;
                                    goto L_b164;
                                }
                                v72 = -v72;
                            } else if (v55 <= 0) {
                                v52 = (struct s_1402cbfc0_44 *)1;
                                goto L_b164;
                            }
                            v73 = (struct s_1402cbfc0_48 *)sub_1402c7060(local_398, &local_2c0, v72);
                            v74 = v73->f0x8_64;
                            v75 = local_3b8;
                            if (v75 >= v74) {
                                if (v75 <= v74) {
                                    v76 = v73->f0x0_64;
                                    v77 = local_380;
                                    if (v77 >= v76) {
                                        v52 = (struct s_1402cbfc0_44 *)(uint64_t)-((v77 > v76) * *(uint32_u *)local_388);
                                    } else {
                                        v52 = (struct s_1402cbfc0_44 *)(uint64_t)*(uint32_u *)local_388;
                                    }
                                } else {
                                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)-*(uint32_u *)local_388;
                                }
                            } else {
                                v52 = (struct s_1402cbfc0_44 *)(uint64_t)*(uint32_u *)local_388;
                            }
                        } else {
                            v78 = v55 * v35;
                            if (v78 <= v72) {
                                v52 = (struct s_1402cbfc0_44 *)(uint64_t)-((uint32_t)(v78 >= v72) - 1);
                            } else {
                                v52 = (struct s_1402cbfc0_44 *)0xffffffff;
                            }
                        }
                    }
                } else {
                    v52 = (struct s_1402cbfc0_44 *)(uint64_t)(uint32_t)(v45 - v55);
                }
            L_b164:
                if ((int32_t)(uint64_t)v52 < 1) {
                    v35 = local_380;
                } else {
                    v52 = (struct s_1402cbfc0_44 *)local_300;
                    if (*(uint8_t *)&local_358[4] == 0) {
                        if ((int64_t)v52 < 1) {
                            if ((int64_t)v52 > -1) {
                                *(uint32_u *)shadow_2 = v45;
                                v79 = v45;
                                goto L_b182;
                            }
                            if (v45 > -1) break;
                            v52 = (struct s_1402cbfc0_44 *)-(uint64_t)v52;
                        } else if (v45 < 1) goto L_b183;
                        v52 = (struct s_1402cbfc0_44 *)sub_1402c7060(local_368, &local_278, v52);
                        v80 = v52->f0x8_64;
                        if (v44 >= v80) {
                            if (v44 <= v80) {
                                v81 = v52->f0x0_64;
                                if (v46 >= v81) {
                                    v82 = (v46 > v81) * (uint32_t)v45;
                                    *(uint32_u *)shadow_2 = v82;
                                    v79 = v82;
                                } else {
                                    v83 = -v45;
                                    *(uint32_u *)shadow_2 = v83;
                                    v79 = v83;
                                }
                            } else {
                                *(uint32_u *)shadow_2 = v45;
                                v79 = v45;
                            }
                        } else {
                            v84 = -v45;
                            *(uint32_u *)shadow_2 = v84;
                            v79 = v84;
                        }
                    } else {
                        v85 = v45 * v46;
                        if (v85 > (int64_t)v52) break;
                        v86 = (uint32_t)(v85 >= (int64_t)v52) - 1;
                        *(uint32_u *)shadow_2 = v86;
                        v79 = v86;
                    }
                L_b182:
                    if (v79 > -1) {
                        v87 = v79 == 0;
                        goto L_b189;
                    }
                L_b183:
                    *(uint128_u *)local_3a8 = v53;
                    *(uint128_u *)local_398 = v51;
                    *(uint64_u *)local_388 = *(uint64_u *)local_358;
                    v32 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                    *(ptr_u *)local_3b0 = v32;
                    local_3b8 = v_shuffle8x16(v53, v53, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    local_380 = v53;
                    v35 = v53;
                    v34 = v51;
                    v36 = v53;
                }
            L_b185:
                v32 = (struct s_1402cbfc0_37 *)v32->f0x8_64;
                if ((uint64_t)v32 != *(uint64_u *)local_3b0) goto continue_1402ccba8;
                v88 = a4->f0x10_64;
                if (v88 != 0 && a4->f0x18_8 != 0) {
                    sub_1402c4290(v88, /*out rax*/ &v52);
                }
                a4->f0x18_8 = 1;
                a4->f0x10_64 = 0;
                a4->f0x4_64 = 0;
                return 1;
            continue_1402ccba8:
                v16 = local_310;
            }
            *(uint32_u *)shadow_2 = 1;
            v79 = 1;
            v87 = v79 == 0;
        } else {
            v89 = *(uint128_u *)local_3a8;
            v79 = v33;
            for (;;) {
                v90 = (struct s_1402cbfc0_38 *)v32->f0x18_64;
                if ((int32_t)v90->f0x74_32 < 0) {
                    v91 = (struct s_1402cbfc0_39 *)sub_1402c7060((void *)v90 + 40, &local_200, local_320);
                    v92 = (struct s_1402cbfc0_40 *)sub_1402c7060((void *)v90 + 56, &local_210, local_318);
                    v93 = v92->f0x0_64 + v91->f0x0_64;
                    v94 = v91->f0x8_64 + (v92->f0x8_64 + (v93 < v91->f0x0_64));
                    v95 = (struct s_1402cbfc0_41 *)sub_1402c7060(v32->f0x18_64 + 72, &local_220, local_310);
                    v96 = v95->f0x0_64 + v93;
                    v97 = v95->f0x8_64 + (v96 < v93) + v94;
                    if (v97 > -1) {
                        if (v97 != 0 || v96 != 0) {
                            v98 = 1;
                        } else {
                            v98 = 0;
                        }
                        *(uint64_u *)local_378 = v96;
                        local_348 = v97;
                        *(uint64_u *)&local_378[8] = v97;
                        v99 = v96;
                    } else {
                        v99 = -v96;
                        *(uint64_u *)local_378 = v99;
                        v100 = (v96 == 0) + (uint64_t)~v97;
                        local_348 = v100;
                        *(uint64_u *)&local_378[8] = v100;
                        v98 = 0xffffffff;
                    }
                    *(uint32_u *)local_358 = v98;
                    v101 = (struct s_1402cbfc0_38 *)v32->f0x18_64;
                    v102 = v101->f0x60_64;
                    if (v102 < 0) {
                        v103 = -v98;
                        *(uint32_u *)local_358 = v103;
                        v104 = v101->f0x58_64;
                        *(uint64_u *)local_368 = -v104;
                        v101 = (struct s_1402cbfc0_38 *)((v104 == 0) + (uint64_t)~v102);
                        *(ptr_u *)&local_368[8] = v101;
                        v98 = v103;
                        v105 = *(uint128_u *)local_368;
                    } else {
                        v105 = *(uint128_u *)&v101->f0x58_64;
                        *(uint128_u *)local_368 = v105;
                    }
                    v106 = ((uint64_t)v101 & 0xffffffffffffff00) | 0;
                    v35 = local_380;
                    v107 = *(uint128_u *)local_378;
                } else {
                    v108 = (int32_t)v90->f0x70_32 * local_310;
                    v99 = (int32_t)v90->f0x68_32 * local_320 + ((int32_t)v90->f0x6c_32 * local_318 + v108);
                    if ((int64_t)v99 < 1) {
                        if ((int64_t)v99 > -1) {
                            *(uint128_u *)local_378 = 0;
                            local_348 = 0;
                            v98 = 0;
                            v99 = 0;
                            v107 = 0;
                        } else {
                            v99 = -v99;
                            *(uint64_u *)local_378 = v99;
                            v108 = (int64_t)v99 >> 63;
                            local_348 = v108;
                            *(uint64_u *)&local_378[8] = v108;
                            v98 = 0xffffffff;
                            v107 = *(uint128_u *)local_378;
                        }
                    } else {
                        *(uint64_u *)local_378 = v99;
                        v108 = (int64_t)v99 >> 63;
                        local_348 = v108;
                        *(uint64_u *)&local_378[8] = v108;
                        v98 = 1;
                        v107 = *(uint128_u *)local_378;
                    }
                    *(uint32_u *)local_358 = v98;
                    *(uint64_u *)local_368 = 1;
                    *(uint64_u *)&local_368[8] = 0;
                    v106 = (v108 & 0xffffffffffffff00) | 1;
                    v105 = *(uint128_u *)local_368;
                }
                *(uint8_t *)&local_358[4] = v106;
                v109 = *(uint32_u *)local_388;
                if (v98 == (uint32_t)v109) {
                    if (v98 == 0) goto continue_b105;
                    if ((uint8_t)v106 == 0) {
                        *(uint128_u *)local_288 = v34;
                        *(uint128_u *)local_298 = v107;
                        sub_1402cb970(local_298, local_288, &local_2b0, &local_2f0);
                        *(uint128_u *)local_288 = v89;
                        *(uint128_u *)local_298 = v105;
                        sub_1402cb970(local_298, local_288, &local_268, local_338);
                        v110 = local_2e8;
                        v111 = *(uint64_u *)local_330;
                        if (v110 >= v111) {
                            if (v110 > v111) {
                                v112 = 1;
                                v106 = v112 * v98;
                            } else {
                                v113 = local_2f0;
                                v114 = *(uint64_u *)local_338;
                                if (v113 >= v114) {
                                    if (v113 <= v114) {
                                        v115 = local_2a8;
                                        v116 = local_260;
                                        if (v115 >= v116) {
                                            if (v115 <= v116) {
                                                v117 = local_2b0;
                                                v118 = local_268;
                                                if (v117 >= v118) {
                                                    v119 = v117 > v118;
                                                    v106 = v119 * v98;
                                                } else {
                                                    v120 = 0xffffffff;
                                                    v106 = v120 * v98;
                                                }
                                            } else {
                                                v121 = 1;
                                                v106 = v121 * v98;
                                            }
                                        } else {
                                            v122 = 0xffffffff;
                                            v106 = v122 * v98;
                                        }
                                    } else {
                                        v123 = 1;
                                        v106 = v123 * v98;
                                    }
                                } else {
                                    v124 = 0xffffffff;
                                    v106 = v124 * v98;
                                }
                            }
                        } else {
                            v125 = 0xffffffff;
                            v106 = v125 * v98;
                        }
                    } else {
                        v126 = (int32_t)v98 * v99;
                        if (*(uint8_t *)&local_388[4] == 0) {
                            if (v126 < 1) {
                                if (v126 > -1) {
                                    v106 = (uint32_t)-v109;
                                    goto L_b78;
                                }
                                if (v109 >= 0) {
                                    v106 = 0xffffffff;
                                    goto L_b78;
                                }
                                v126 = -v126;
                            } else if (v109 <= 0) {
                                v106 = 1;
                                goto L_b78;
                            }
                            v127 = (struct s_1402cbfc0_42 *)sub_1402c7060(local_398, &local_2c0, v126);
                            v128 = v127->f0x8_64;
                            v129 = local_3b8;
                            if (v129 >= v128) {
                                if (v129 <= v128) {
                                    v130 = v127->f0x0_64;
                                    v131 = local_380;
                                    if (v131 >= v130) {
                                        v106 = -((v131 > v130) * *(uint32_u *)local_388);
                                    } else {
                                        v106 = *(uint32_u *)local_388;
                                    }
                                } else {
                                    v106 = -*(uint32_u *)local_388;
                                }
                            } else {
                                v106 = *(uint32_u *)local_388;
                            }
                        } else {
                            v132 = v109 * v35;
                            if (v132 <= v126) {
                                v106 = -((uint32_t)(v132 >= v126) - 1);
                            } else {
                                v106 = 0xffffffff;
                            }
                        }
                    }
                } else {
                    v106 = v98 - v109;
                }
            L_b78:
                if ((int32_t)v106 > -1) {
                    v35 = local_380;
                } else {
                    v133 = local_300;
                    if (*(uint8_t *)&local_358[4] == 0) {
                        if (v133 < 1) {
                            if (v133 > -1) {
                                v106 = v98;
                                goto L_b102;
                            }
                            if ((int32_t)v98 >= 0) goto L_b92;
                            v133 = -v133;
                        } else if ((int32_t)v98 <= 0) {
                            v32 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                            goto L_b85;
                        }
                        v134 = (struct s_1402cbfc0_43 *)sub_1402c7060(local_368, &local_278, v133);
                        v135 = v134->f0x8_64;
                        v136 = local_348;
                        if (v136 < v135) {
                            v106 = -v98;
                            goto L_b102;
                        }
                        if (v136 > v135) {
                            v106 = v98;
                            goto L_b102;
                        }
                        v137 = v134->f0x0_64;
                        if (v99 >= v137) {
                            v106 = (v99 > v137) * v98;
                            goto L_b102;
                        }
                        v106 = -v98;
                        goto L_b102;
                    }
                    v138 = (int32_t)v98 * v99;
                    if (v138 <= v133) {
                        v106 = (uint32_t)(v138 >= v133) - 1;
                        goto L_b102;
                    }
                L_b92:
                    *(uint128_u *)local_3a8 = v107;
                    *(uint128_u *)local_398 = v105;
                    *(uint64_u *)local_388 = *(uint64_u *)local_358;
                    v32 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                    *(ptr_u *)local_3b0 = v32;
                    v106 = 1;
                    goto L_b103;
                L_b102:
                    *(uint128_u *)local_3a8 = v107;
                    *(uint128_u *)local_398 = v105;
                    *(uint64_u *)local_388 = *(uint64_u *)local_358;
                    v32 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                    *(ptr_u *)local_3b0 = v32;
                    if ((int32_t)v106 < 0) goto L_b85;
                L_b103:
                    *(uint32_u *)shadow_2 = v106;
                    local_3b8 = v_shuffle8x16(v107, v107, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    local_380 = v107;
                    v35 = v107;
                    v34 = v105;
                    v89 = v107;
                    v79 = v106;
                }
            continue_b105:
                v32 = (struct s_1402cbfc0_37 *)v32->f0x8_64;
                if ((uint64_t)v32 == *(uint64_u *)local_3b0) break;
            }
        L_b86:
            v139 = a4->f0x10_64;
            if (v139 != 0 && a4->f0x18_8 != 0) {
                sub_1402c4290(v139, /*out rax*/ &v106);
            }
            a4->f0x18_8 = 1;
            a4->f0x10_64 = 0;
            a4->f0x4_64 = 0;
            return 0;
        L_b85:
            if (v32 == NULL) goto L_b86;
            v87 = v79 == 0;
        }
    L_b189:
        if (v87) {
            v140 = *(ptr_u *)v32->f0x10_64;
            v141 = (struct s_1402c7190_0 *)sub_1402c8d80(v140->f0x18_64, local_3a8, &local_238);
            v142 = local_300;
            v52 = (struct s_1402cbfc0_44 *)sub_1402c7190(v141, v142);
            if ((int32_t)(uint64_t)v52 <= 0) {
                do {
                    v140 = (struct s_1402cbfc0_37 *)v140->f0x0_64;
                    if ((uint64_t)v140 != v32->f0x10_64) goto continue_1402ccc0a;
                    v143 = a4->f0x10_64;
                    if (v143 != 0 && a4->f0x18_8 != 0) {
                        sub_1402c4290(v143, /*out rax*/ &v52);
                    }
                    a4->f0x18_8 = 1;
                    a4->f0x10_64 = 0;
                    a4->f0x4_64 = 0;
                    return 1;
                continue_1402ccc0a:
                    v52 = (struct s_1402cbfc0_44 *)sub_1402c7190(sub_1402c8d80(v140->f0x18_64, local_3a8, &local_238), v142);
                } while ((int32_t)(uint64_t)v52 < 1);
            }
        }
        local_2c8 = 0;
        local_328 = 0;
        v144 = NULL;
        v145 = NULL;
        v146 = NULL;
        for (;;) {
            local_348 = (uint64_t)v144;
            v147 = v144;
            v144 = v146;
            do {
                if (v79 == 0) {
                    v148 = *(ptr_u *)v32->f0x10_64;
                    local_3b8 = (uint64_t)v148;
                    local_2c0 = (uint64_t)v148;
                    v149 = v148;
                    for (;;) {
                        v150 = (struct s_1402cbfc0_38 *)v148->f0x18_64;
                        if ((int32_t)v150->f0x74_32 < 0) {
                            v151 = (struct s_1402cbfc0_50 *)sub_1402c7060((void *)v150 + 40, local_180, local_320);
                            v152 = (struct s_1402cbfc0_51 *)sub_1402c7060((void *)v150 + 56, local_c0, local_318);
                            v153 = v152->f0x0_64 + v151->f0x0_64;
                            v154 = v151->f0x8_64 + (v152->f0x8_64 + (v153 < v151->f0x0_64));
                            v155 = (struct s_1402cbfc0_52 *)sub_1402c7060((void *)v150 + 72, local_b0, local_310);
                            v156 = v155->f0x0_64 + v153;
                            v157 = v155->f0x8_64 + (v156 < v153) + v154;
                            if (v157 > -1) {
                                if (v157 != 0 || v156 != 0) {
                                    v158 = 1;
                                } else {
                                    v158 = 0;
                                }
                                *(uint64_u *)local_3a8 = v156;
                                *(uint64_u *)&local_3a8[8] = v157;
                            } else {
                                *(uint64_u *)local_3a8 = -v156;
                                *(uint64_u *)&local_3a8[8] = (v156 == 0) + (uint64_t)~v157;
                                v158 = 0xffffffff;
                            }
                            *(uint32_u *)local_388 = v158;
                            v159 = v150->f0x60_64;
                            if (v159 < 0) {
                                *(uint32_u *)local_388 = -v158;
                                v160 = v150->f0x58_64;
                                *(uint64_u *)local_398 = -v160;
                                *(uint64_u *)&local_398[8] = (v160 == 0) + (uint64_t)~v159;
                            } else {
                                *(uint128_u *)local_398 = *(uint128_u *)&v150->f0x58_64;
                            }
                            *(uint8_t *)&local_388[4] = 0;
                            v148 = (struct s_1402cbfc0_37 *)local_3b8;
                            v149 = (struct s_1402cbfc0_37 *)local_2c0;
                        } else {
                            v161 = (int32_t)v150->f0x6c_32 * local_318 + (int32_t)v150->f0x70_32 * local_310 + (int32_t)v150->f0x68_32 * local_320;
                            if (v161 < 1) {
                                if (v161 > -1) {
                                    *(uint32_u *)local_388 = 0;
                                    *(uint64_u *)local_3a8 = 0;
                                    *(uint64_u *)&local_3a8[8] = 0;
                                } else {
                                    *(uint32_u *)local_388 = 0xffffffff;
                                    v162 = -v161;
                                    *(uint64_u *)local_3a8 = v162;
                                    *(uint64_u *)&local_3a8[8] = v162 >> 63;
                                }
                            } else {
                                *(uint32_u *)local_388 = 1;
                                *(uint64_u *)local_3a8 = v161;
                                *(uint64_u *)&local_3a8[8] = v161 >> 63;
                            }
                            *(uint64_u *)local_398 = 1;
                            *(uint64_u *)&local_398[8] = 0;
                            *(uint8_t *)&local_388[4] = 1;
                        }
                        v52 = (struct s_1402cbfc0_44 *)sub_1402c7190(local_3a8, local_300);
                        if ((int32_t)(uint64_t)v52 > -1) break;
                        v32 = (struct s_1402cbfc0_37 *)v148->f0x10_64;
                        v148 = (struct s_1402cbfc0_37 *)v148->f0x0_64;
                        local_3b8 = (uint64_t)v148;
                        if (v148 == v149) {
                            v163 = a4->f0x10_64;
                            if (v163 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v163, /*out rax*/ &v52);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = 0;
                            a4->f0x4_64 = 0;
                            return 1;
                        }
                    }
                    v145 = (struct s_1402cbfc0_49 *)local_2c8;
                    v79 = *(uint32_u *)shadow_2;
                    v144 = (struct s_1402cbfc0_37 *)local_328;
                    v147 = (struct s_1402cbfc0_37 *)local_348;
                }
                if (v145 != NULL) {
                    if ((void *)v32 == v145) {
                        if (v79 < 1) {
                            if ((uint64_t)v147 != v144->f0x10_64) {
                                v164 = a4->f0x4_32;
                                *(ptr_u *)shadow_0 = (void *)a4 + 8;
                                v165 = a4->f0x8_32;
                                if (v164 == (uint32_t)v165) {
                                    if (v164 == 0) {
                                        v166 = 1;
                                    } else {
                                        v166 = v164 << 1;
                                    }
                                    *(uint32_u *)shadow_2 = v166;
                                    *(ptr_u *)shadow_0 = (void *)a4 + 8;
                                    if (v165 < v166) {
                                        if (v166 == 0) {
                                            v167 = NULL;
                                        } else {
                                            v167 = (void *)sub_1402c4250((int64_t)v166 << 3, 16) /* likely */;
                                        }
                                        v168 = a4->f0x4_32;
                                        if ((int32_t)v168 < 1 || v168 < 2) {
                                            v169 = 0;
                                        } else {
                                            v170 = a4->f0x10_64;
                                            v171 = (int64_t)(int32_t)(v168 - 1) << 3;
                                            v172 = v167 + v171;
                                            if (((uint64_t)v167 > v170 + v171 || (uint64_t)v172 < v170) && ((uint64_t)v167 > (uint64_t)&a4->f0x10_64 || (uint64_t)v172 < (uint64_t)&a4->f0x10_64)) {
                                                memcpy(v167, v170, (int64_t)(int32_t)v168 << 3, v172) /* likely */;
                                                v173 = 0;
                                                do {
                                                    v174 = v173 + 1;
                                                    v173 = v174;
                                                } while (v173 < (int32_t)v168);
                                                v169 = v174;
                                            } else {
                                                v169 = 0;
                                            }
                                        }
                                        if (v169 < (int32_t)v168) {
                                            v175 = v169;
                                            do {
                                                v176 = v175 << 3;
                                                *(uint64_u *)(v167 + v176) = *(uint64_u *)(a4->f0x10_64 + v176);
                                                v175 = v175 + 1;
                                            } while (v175 < (int32_t)v168);
                                        }
                                        v177 = a4->f0x10_64;
                                        if (v177 != 0 && a4->f0x18_8 != 0) {
                                            sub_1402c4290(v177);
                                        }
                                        a4->f0x18_8 = 1;
                                        a4->f0x10_64 = (uint64_t)v167;
                                        a4->f0x8_32 = *(uint32_u *)shadow_2;
                                        *(ptr_u *)shadow_0 = (void *)a4 + 8;
                                    }
                                }
                                *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = v144->f0x18_64;
                                a4->f0x4_32 = a4->f0x4_32 + 1;
                                v178 = *(ptr_u *)local_348;
                                if ((uint64_t)v178 == v144->f0x10_64) {
                                    v179 = a4->f0x4_32;
                                } else {
                                    v180 = (void *)a4 + 8;
                                    do {
                                        *(uint64_u *)local_338 = v178->f0x18_64;
                                        sub_1402cbf20(a1, v178);
                                        v181 = a4->f0x4_32;
                                        v182 = *(uint32_u *)v180;
                                        if (v181 != (uint32_t)v182) goto continue_b456;
                                        if (v181 == 0) {
                                            v183 = 1;
                                        } else {
                                            v183 = v181 << 1;
                                        }
                                        *(uint32_u *)shadow_2 = v183;
                                        if (v182 >= v183) goto continue_b456;
                                        if (v183 == 0) {
                                            v184 = NULL;
                                        } else {
                                            v184 = (void *)sub_1402c4250((int64_t)v183 << 3, 16) /* likely */;
                                        }
                                        v185 = a4->f0x4_32;
                                        v186 = (int32_t)v185 < 1;
                                        if (!v186 && v185 >= 2) {
                                            v187 = a4->f0x10_64;
                                            v188 = (int64_t)(int32_t)(v185 - 1) << 3;
                                            v189 = (uint64_t)v184 + v188;
                                            if (((uint64_t)v184 > v187 + v188 || v189 < v187) && ((uint64_t)v184 > (uint64_t)&a4->f0x10_64 || v189 < (uint64_t)&a4->f0x10_64)) {
                                                memcpy(v184, v187, (int64_t)(int32_t)v185 << 3) /* likely */;
                                                goto L_b452;
                                            }
                                        }
                                        if (!v186) {
                                            v190 = 0;
                                            do {
                                                v191 = v190 << 3;
                                                *(uint64_u *)(v184 + v191) = *(uint64_u *)(a4->f0x10_64 + v191);
                                                v190 = v190 + 1;
                                            } while (v190 < (int32_t)v185);
                                        }
                                    L_b452:
                                        v192 = a4->f0x10_64;
                                        if (v192 != 0 && a4->f0x18_8 != 0) {
                                            sub_1402c4290(v192);
                                        }
                                        a4->f0x18_8 = 1;
                                        a4->f0x10_64 = (uint64_t)v184;
                                        v180 = *(ptr_u *)shadow_0;
                                        *(uint32_u *)v180 = *(uint32_u *)shadow_2;
                                    continue_b456:
                                        *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = *(uint64_u *)local_338;
                                        v193 = a4->f0x4_32 + 1;
                                        a4->f0x4_32 = v193;
                                        v178 = *(ptr_u *)local_348;
                                    } while ((uint64_t)v178 != v144->f0x10_64);
                                    v179 = v193;
                                }
                                v194 = a4->f0x8_32;
                                if ((uint32_t)v179 == (uint32_t)v194) {
                                    if ((uint32_t)v179 != 0) {
                                        v195 = v179 << 1;
                                    } else {
                                        v195 = 1;
                                    }
                                    *(uint32_u *)shadow_2 = v195;
                                    if (v194 < v195) {
                                        if (v195 == 0) {
                                            v196 = NULL;
                                        } else {
                                            v196 = (void *)sub_1402c4250((int64_t)v195 << 3, 16) /* likely */;
                                        }
                                        v197 = a4->f0x4_32;
                                        if ((int32_t)v197 < 1 || v197 < 2) {
                                            v198 = 0;
                                        } else {
                                            v199 = a4->f0x10_64;
                                            v200 = (int64_t)(int32_t)(v197 - 1) << 3;
                                            v201 = (uint64_t)v196 + v200;
                                            if (((uint64_t)v196 > v199 + v200 || v201 < v199) && ((uint64_t)v196 > (uint64_t)&a4->f0x10_64 || v201 < (uint64_t)&a4->f0x10_64)) {
                                                memcpy(v196, v199, (int64_t)(int32_t)v197 << 3) /* likely */;
                                                v202 = 0;
                                                do {
                                                    v203 = v202 + 1;
                                                    v202 = v203;
                                                } while (v202 < (int32_t)v197);
                                                v198 = v203;
                                            } else {
                                                v198 = 0;
                                            }
                                        }
                                        if (v198 < (int32_t)v197) {
                                            v204 = v198;
                                            do {
                                                v205 = v204 << 3;
                                                *(uint64_u *)(v196 + v205) = *(uint64_u *)(a4->f0x10_64 + v205);
                                                v204 = v204 + 1;
                                            } while (v204 < (int32_t)v197);
                                        }
                                        v206 = a4->f0x10_64;
                                        if (v206 != 0 && a4->f0x18_8 != 0) {
                                            sub_1402c4290(v206);
                                        }
                                        a4->f0x18_8 = 1;
                                        a4->f0x10_64 = (uint64_t)v196;
                                        a4->f0x8_32 = *(uint32_u *)shadow_2;
                                    }
                                }
                                *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = 0;
                                a4->f0x4_32 = a4->f0x4_32 + 1;
                            }
                        } else {
                            *(uint64_u *)(v147->f0x10_64 + 24) = v144->f0x18_64;
                            v207 = (struct s_1402cbfc0_37 *)v145->f0x10_64;
                            v207->f0x0_64 = (uint64_t)v147;
                            v147->f0x8_64 = (uint64_t)v207;
                            v208 = (struct s_1402cbfc0_37 *)v144->f0x10_64;
                            v147->f0x0_64 = (uint64_t)v208;
                            v208->f0x8_64 = (uint64_t)v147;
                        }
                        a1->f0xb8_64 = *(uint64_u *)a4->f0x10_64;
                        v209 = a4->f0x4_32;
                        *(uint32_u *)shadow_2 = v209;
                        if (v209 < 1) {
                            v210 = v209;
                        } else {
                            v211 = (uint32_t)v209;
                            v212 = 0;
                            v213 = 0;
                            do {
                                v214 = (int32_t)v211;
                                local_2b0 = v214;
                                if (v212 >= v214) goto continue_b574;
                                do {
                                    v215 = a4->f0x10_64 + (v212 << 3);
                                    v216 = *(ptr_u *)v215;
                                    local_3b8 = (uint64_t)v216;
                                    v211 = ((uint64_t)v211 & 0xffffffffffffff00) | 0;
                                    *(uint8_t *)shadow_2 = 0;
                                    v217 = v213 + 2;
                                    *(uint32_u *)shadow_0 = v217;
                                    v212 = v212 + 2;
                                    local_2c0 = v212;
                                    v218 = *(ptr_u *)(v215 + 8);
                                    local_340 = (uint64_t)v218;
                                    if (v218 == NULL) {
                                        v213 = v217;
                                        continue;
                                    }
                                    local_2f8 = v212 << 3;
                                    v219 = v217;
                                    do {
                                        v220 = (struct s_1402cbfc0_93 *)v216->f0x20_64;
                                        v221 = v218->f0x18_64;
                                        if (v220 == NULL) {
                                            v216->f0x18_64 = v221;
                                        } else {
                                            v220->f0x10_64 = v221;
                                        }
                                        v222 = v218->f0x20_64;
                                        if (v222 != 0) {
                                            v216->f0x20_64 = v222;
                                        }
                                        v223 = (struct s_1402cbfc0_94 *)v218->f0x18_64;
                                        while (v223 != NULL) {
                                            v223->f0x8_64 = (uint64_t)v216;
                                            v223 = (struct s_1402cbfc0_94 *)v223->f0x10_64;
                                        }
                                        v218->f0x18_64 = 0;
                                        v218->f0x20_64 = 0;
                                        if (v218->f0x10_64 == 0) goto continue_b548;
                                        do {
                                            if ((uint8_t)v211 == 0) {
                                                *(uint8_t *)shadow_2 = 1;
                                                v224 = a4->f0x4_32;
                                                v225 = a4->f0x8_32;
                                                if (v224 == (uint32_t)v225) {
                                                    if (v224 == 0) {
                                                        v226 = 1;
                                                    } else {
                                                        v226 = v224 << 1;
                                                    }
                                                    if (v225 < v226) {
                                                        if (v226 == 0) {
                                                            v227 = NULL;
                                                        } else {
                                                            v227 = (void *)sub_1402c4250((int64_t)v226 << 3, 16) /* likely */;
                                                        }
                                                        v228 = a4->f0x4_32;
                                                        v229 = (int32_t)v228 < 1;
                                                        if (!v229 && v228 >= 2) {
                                                            v230 = a4->f0x10_64;
                                                            v231 = (int64_t)(int32_t)(v228 - 1) << 3;
                                                            v232 = (uint64_t)v227 + v231;
                                                            if (((uint64_t)v227 > v230 + v231 || v232 < v230) && ((uint64_t)v227 > (uint64_t)&a4->f0x10_64 || v232 < (uint64_t)&a4->f0x10_64)) {
                                                                memcpy(v227, v230, (int64_t)(int32_t)v228 << 3) /* likely */;
                                                                goto L_b513;
                                                            }
                                                        }
                                                        if (!v229) {
                                                            v233 = 0;
                                                            do {
                                                                v234 = v233 << 3;
                                                                *(uint64_u *)(v227 + v234) = *(uint64_u *)(a4->f0x10_64 + v234);
                                                                v233 = v233 + 1;
                                                            } while (v233 < (int32_t)v228);
                                                        }
                                                    L_b513:
                                                        v235 = a4->f0x10_64;
                                                        if (v235 != 0 && a4->f0x18_8 != 0) {
                                                            sub_1402c4290(v235);
                                                        }
                                                        a4->f0x18_8 = 1;
                                                        a4->f0x10_64 = (uint64_t)v227;
                                                        a4->f0x8_32 = v226;
                                                        v216 = (struct s_1402cbfc0_91 *)local_3b8;
                                                        v218 = (struct s_1402cbfc0_92 *)local_340;
                                                    }
                                                }
                                                *(ptr_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = v216;
                                                a4->f0x4_32 = a4->f0x4_32 + 1;
                                            }
                                            v236 = v218->f0x10_64 + 24;
                                            *(uint64_u *)local_338 = v236;
                                            v237 = a4->f0x4_32;
                                            v238 = a4->f0x8_32;
                                            if (v237 == (uint32_t)v238) {
                                                if (v237 == 0) {
                                                    v239 = 1;
                                                } else {
                                                    v239 = v237 << 1;
                                                }
                                                if (v238 < v239) {
                                                    if (v239 == 0) {
                                                        v240 = NULL;
                                                    } else {
                                                        v240 = (void *)sub_1402c4250((int64_t)v239 << 3, 16) /* likely */;
                                                    }
                                                    v241 = a4->f0x4_32;
                                                    v242 = (int32_t)v241 < 1;
                                                    if (!v242 && v241 >= 2) {
                                                        v243 = a4->f0x10_64;
                                                        v244 = (int64_t)(int32_t)(v241 - 1) << 3;
                                                        v245 = (uint64_t)v240 + v244;
                                                        if (((uint64_t)v240 > v243 + v244 || v245 < v243) && ((uint64_t)v240 > (uint64_t)&a4->f0x10_64 || v245 < (uint64_t)&a4->f0x10_64)) {
                                                            memcpy(v240, v243, (int64_t)(int32_t)v241 << 3) /* likely */;
                                                            goto L_b536;
                                                        }
                                                    }
                                                    if (!v242) {
                                                        v246 = 0;
                                                        do {
                                                            v247 = v246 << 3;
                                                            *(uint64_u *)(v240 + v247) = *(uint64_u *)(a4->f0x10_64 + v247);
                                                            v246 = v246 + 1;
                                                        } while (v246 < (int32_t)v241);
                                                    }
                                                L_b536:
                                                    v248 = a4->f0x10_64;
                                                    if (v248 != 0 && a4->f0x18_8 != 0) {
                                                        sub_1402c4290(v248);
                                                    }
                                                    a4->f0x18_8 = 1;
                                                    a4->f0x10_64 = (uint64_t)v240;
                                                    a4->f0x8_32 = v239;
                                                    v236 = *(uint64_u *)local_338;
                                                    v218 = (struct s_1402cbfc0_92 *)local_340;
                                                }
                                            }
                                            *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = *(uint64_u *)v236;
                                            a4->f0x4_32 = a4->f0x4_32 + 1;
                                            v249 = (struct s_1402cbfc0_95 *)v218->f0x10_64;
                                            v250 = (struct s_1402cbfc0_96 *)v249->f0x0_64;
                                            v251 = (struct s_1402cbfc0_95 *)v249->f0x10_64;
                                            if ((void *)v250 == v249) {
                                                *(uint64_u *)(v251->f0x18_64 + 16) = 0;
                                            } else {
                                                v250->f0x8_64 = v249->f0x8_64;
                                                *(ptr_u *)v249->f0x8_64 = v250;
                                                *(ptr_u *)(v251->f0x18_64 + 16) = v250;
                                            }
                                            v252 = (struct s_1402cbfc0_96 *)v251->f0x0_64;
                                            if ((void *)v252 == v251) {
                                                *(uint64_u *)(v249->f0x18_64 + 16) = 0;
                                            } else {
                                                v252->f0x8_64 = v251->f0x8_64;
                                                *(ptr_u *)v251->f0x8_64 = v252;
                                                *(ptr_u *)(v249->f0x18_64 + 16) = v252;
                                            }
                                            v249->f0x0_64 = 0;
                                            v249->f0x8_64 = 0;
                                            v249->f0x10_64 = 0;
                                            v249->f0x18_64 = 0;
                                            v249->f0x20_64 = 0;
                                            v249->f0x0_64 = a1->f0x50_64;
                                            a1->f0x50_64 = (uint64_t)v249;
                                            v251->f0x0_64 = 0;
                                            v251->f0x8_64 = 0;
                                            v251->f0x10_64 = 0;
                                            v251->f0x18_64 = 0;
                                            v251->f0x20_64 = 0;
                                            v251->f0x0_64 = a1->f0x50_64;
                                            a1->f0x50_64 = (uint64_t)v251;
                                            a1->f0xb0_32 = a1->f0xb0_32 - 1;
                                            v216 = (struct s_1402cbfc0_91 *)local_3b8;
                                            v211 = *(uint8_t *)shadow_2;
                                        } while (v218->f0x10_64 != 0);
                                        v219 = *(uint32_u *)shadow_0;
                                        v212 = local_2c0;
                                    continue_b548:
                                        v253 = (void *)a4->f0x10_64;
                                        v254 = v219 + 1;
                                        *(uint32_u *)shadow_0 = v254;
                                        local_350 = v254;
                                        v212 = v212 + 1;
                                        local_2c0 = v212;
                                        v255 = local_2f8;
                                        v218 = *(ptr_u *)(v253 + v255);
                                        local_340 = (uint64_t)v218;
                                        local_2f8 = v255 + 8;
                                        v219 = v254;
                                    } while (v218 != NULL);
                                    if ((uint8_t)v211 == 0) {
                                        v213 = v254;
                                        continue;
                                    }
                                    v256 = a4->f0x4_32;
                                    v257 = a4->f0x8_32;
                                    *(uint32_u *)shadow_0 = v254;
                                    if (v256 != (uint32_t)v257) {
                                        v211 = (uint32_t)v257;
                                    } else {
                                        if (v256 == 0) {
                                            v258 = 1;
                                        } else {
                                            v258 = v256 << 1;
                                        }
                                        *(uint32_u *)shadow_2 = v258;
                                        *(uint32_u *)shadow_0 = v254;
                                        if (v257 >= v258) {
                                            v211 = (uint32_t)v257;
                                        } else {
                                            if (v258 == 0) {
                                                v259 = NULL;
                                                v260 = v254;
                                            } else {
                                                v259 = (void *)sub_1402c4250((int64_t)v258 << 3, 16) /* likely */;
                                                v253 = (void *)a4->f0x10_64;
                                                v260 = local_350;
                                            }
                                            v261 = a4->f0x4_32;
                                            v262 = (int32_t)v261 < 1;
                                            if (!v262 && v261 >= 2) {
                                                v263 = (int64_t)(int32_t)(v261 - 1) << 3;
                                                v264 = (uint64_t)v259 + v263;
                                                if (((uint64_t)v259 > (uint64_t)v253 + v263 || v264 < (uint64_t)v253) && ((uint64_t)v259 > (uint64_t)&a4->f0x10_64 || v264 < (uint64_t)&a4->f0x10_64)) {
                                                    memcpy(v259, v253, (int64_t)(int32_t)v261 << 3) /* likely */;
                                                    *(uint32_u *)shadow_0 = local_350;
                                                    v211 = __clobbered_r8;
                                                    goto L_b568;
                                                }
                                            }
                                            *(uint32_u *)shadow_0 = v260;
                                            if (v262) {
                                                v211 = (int32_t)v261;
                                            } else {
                                                *(uint32_u *)shadow_0 = v260;
                                                v265 = 0;
                                                do {
                                                    v266 = v265 << 3;
                                                    *(uint64_u *)(v259 + v266) = *(uint64_u *)(a4->f0x10_64 + v266);
                                                    v265 = v265 + 1;
                                                } while (v265 < (int32_t)v261);
                                                v211 = (int32_t)v261;
                                            }
                                        L_b568:
                                            v267 = a4->f0x10_64;
                                            if (v267 != 0 && a4->f0x18_8 != 0) {
                                                sub_1402c4290(v267);
                                                v211 = __clobbered_r8;
                                            }
                                            a4->f0x18_8 = 1;
                                            a4->f0x10_64 = (uint64_t)v259;
                                            a4->f0x8_32 = *(uint32_u *)shadow_2;
                                            v253 = v259;
                                        }
                                    }
                                    *(uint64_u *)(v253 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = 0;
                                    a4->f0x4_32 = a4->f0x4_32 + 1;
                                    v213 = *(uint32_u *)shadow_0;
                                } while (v212 < (int64_t)local_2b0);
                            continue_b574:
                                v268 = a4->f0x4_32;
                                v211 = (uint32_t)v268;
                            } while (v213 < v268);
                            *(uint32_u *)shadow_2 = v268;
                            if (v268 > 0) goto L_b590;
                            v210 = v268;
                        }
                        if (v210 <= -1) {
                            if ((int32_t)a4->f0x8_32 <= -1) {
                                if (v210 >= 1) {
                                    v269 = 0;
                                    do {
                                        v270 = v269 << 3;
                                        *(uint64_u *)v270 = *(uint64_u *)(a4->f0x10_64 + v270);
                                        v269 = v269 + 1;
                                    } while (v269 < v210);
                                }
                                v271 = a4->f0x10_64;
                                if (v271 != 0 && a4->f0x18_8 != 0) {
                                    sub_1402c4290(v271);
                                    v210 = *(uint32_u *)shadow_2;
                                }
                                a4->f0x18_8 = 1;
                                a4->f0x10_64 = 0;
                                a4->f0x8_32 = 0;
                            }
                        }
                        if (v210 <= -1) {
                            v272 = (int64_t)v210 << 3;
                            do {
                                *(uint64_u *)(v272 + a4->f0x10_64) = 0;
                                v272 = v272 + 8;
                            } while (v272 < 0);
                        }
                    L_b590:
                        a4->f0x4_32 = 0;
                        v52 = (struct s_1402cbfc0_44 *)shadow_1;
                        *(uint128_u *)((void *)v52 + 24) = *(uint128_u *)local_248;
                        v273 = a4->f0x10_64;
                        if (v273 != 0 && a4->f0x18_8 != 0) {
                            sub_1402c4290(v273, /*out rax*/ &v52);
                        }
                        a4->f0x18_8 = 1;
                        a4->f0x10_64 = 0;
                        a4->f0x4_32 = 0;
                        a4->f0x8_32 = 0;
                        return 1;
                    }
                } else {
                    local_2c8 = (uint64_t)v32;
                }
                *(uint32_u *)local_3b0 = v79;
                *(ptr_u *)local_338 = v32;
                local_2d8 = (uint64_t)v144;
                local_328 = (uint64_t)&v32->f0x10_64;
                v274 = local_300;
                v32 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                do {
                    v32 = *(ptr_u *)(v32->f0x10_64 + 8);
                    v275 = (struct s_1402cbfc0_38 *)v32->f0x18_64;
                    local_2b0 = (uint64_t)v275;
                    if ((int32_t)v275->f0x74_32 < 0) {
                        v276 = (struct s_1402cbfc0_53 *)sub_1402c7060((void *)v275 + 40, local_1f0, local_320);
                        v277 = (struct s_1402cbfc0_54 *)sub_1402c7060((void *)v275 + 56, local_1e0, local_318);
                        v278 = v277->f0x0_64 + v276->f0x0_64;
                        v279 = v276->f0x8_64 + (v277->f0x8_64 + (v278 < v276->f0x0_64));
                        v280 = (struct s_1402cbfc0_55 *)sub_1402c7060((void *)v275 + 72, local_1d0, local_310);
                        v281 = v280->f0x0_64 + v278;
                        v282 = v280->f0x8_64 + (v281 < v278) + v279;
                        if (v282 > -1) {
                            if (v282 != 0 || v281 != 0) {
                                v283 = 1;
                            } else {
                                v283 = 0;
                            }
                            *(uint64_u *)local_3a8 = v281;
                            *(uint64_u *)&local_3a8[8] = v282;
                        } else {
                            *(uint64_u *)local_3a8 = -v281;
                            *(uint64_u *)&local_3a8[8] = (v281 == 0) + (uint64_t)~v282;
                            v283 = 0xffffffff;
                        }
                        *(uint32_u *)local_388 = v283;
                        v284 = v275->f0x60_64;
                        if (v284 < 0) {
                            *(uint32_u *)local_388 = -v283;
                            v285 = v275->f0x58_64;
                            *(uint64_u *)local_398 = -v285;
                            *(uint64_u *)&local_398[8] = (v285 == 0) + (uint64_t)~v284;
                        } else {
                            *(uint128_u *)local_398 = *(uint128_u *)&v275->f0x58_64;
                        }
                        *(uint8_t *)&local_388[4] = 0;
                    } else {
                        v286 = (int32_t)v275->f0x6c_32 * local_318 + (int32_t)v275->f0x70_32 * local_310 + (int32_t)v275->f0x68_32 * local_320;
                        if (v286 < 1) {
                            if (v286 > -1) {
                                *(uint32_u *)local_388 = 0;
                                *(uint64_u *)local_3a8 = 0;
                                *(uint64_u *)&local_3a8[8] = 0;
                            } else {
                                *(uint32_u *)local_388 = 0xffffffff;
                                v287 = -v286;
                                *(uint64_u *)local_3a8 = v287;
                                *(uint64_u *)&local_3a8[8] = v287 >> 63;
                            }
                        } else {
                            *(uint32_u *)local_388 = 1;
                            *(uint64_u *)local_3a8 = v286;
                            *(uint64_u *)&local_3a8[8] = v286 >> 63;
                        }
                        *(uint64_u *)local_398 = 1;
                        *(uint64_u *)&local_398[8] = 0;
                        *(uint8_t *)&local_388[4] = 1;
                    }
                    v288 = (uint32_t)sub_1402c7190(local_3a8, v274);
                    *(uint32_u *)shadow_2 = v288;
                } while (v288 < 0);
                local_2d0 = (uint64_t)v32;
                a4 = (struct s_1402cbfc0_3 *)local_2f8;
                a1 = *(ptr_u *)shadow_0;
                if (v288 < 1) {
                    v289 = *(uint32_u *)shadow_2;
                    if (v289 != 0) {
                        v79 = v289;
                        v290 = (void *)local_328;
                    } else {
                        v291 = *(uint32_u *)local_3b0;
                        v290 = (void *)local_328;
                        if (v291 != 0) {
                            v79 = v289;
                        } else {
                            v144 = *(ptr_u *)*(uint64_u *)v290;
                            local_328 = (uint64_t)v144;
                            if (v144->f0x18_64 == v32->f0x18_64) {
                                v292 = v291;
                                v79 = v289;
                                goto L_b330;
                            }
                            v79 = v289;
                        }
                    }
                } else {
                    v293 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                    local_268 = (uint64_t)v293;
                    v294 = (struct s_1402cbfc0_37 *)v293->f0x8_64;
                    if (v294 != v293) {
                        v275->f0x10_64 = (uint64_t)v294;
                        v295 = (struct s_1402cbfc0_37 *)v293->f0x8_64;
                        v296 = (struct s_1402cbfc0_37 *)v293->f0x0_64;
                        v295->f0x0_64 = (uint64_t)v296;
                        v296->f0x8_64 = (uint64_t)v295;
                        v293->f0x0_64 = (uint64_t)v293;
                        v293->f0x8_64 = (uint64_t)v293;
                    } else {
                        v275->f0x10_64 = 0;
                    }
                    v297 = (struct s_1402cbfc0_56 *)v32->f0x20_64;
                    v298 = v297->f0x30_32;
                    v299 = v297->f0x3c_32;
                    v300 = v297->f0x2c_32;
                    v301 = v297->f0x40_32;
                    local_340 = (int32_t)(v301 * v300 - v299 * v298);
                    v302 = v297->f0x28_32;
                    v303 = v297->f0x38_32;
                    v304 = (int32_t)(v303 * v298 - v302 * v301);
                    v305 = (int32_t)(v302 * v299 - v303 * v300);
                    v306 = *(ptr_u *)(*(uint64_u *)(local_2d0 + 16) + 32);
                    v307 = (int32_t)(v306->f0x2c_32 * v306->f0x40_32 - v306->f0x30_32 * v306->f0x3c_32);
                    v308 = v306->f0x28_32;
                    v309 = v306->f0x38_32;
                    v310 = (int32_t)(v309 * v306->f0x30_32 - v308 * v306->f0x40_32);
                    v311 = (int32_t)(v308 * v306->f0x3c_32 - v309 * v306->f0x2c_32);
                    v312 = (struct s_1402cbfc0_60 *)shadow_1;
                    v313 = (int32_t)v312->f0x28_32;
                    v314 = (int32_t)v312->f0x2c_32;
                    v315 = (int32_t)v312->f0x30_32;
                    local_380 = v313 * local_340 + (v315 * v305 + v314 * v304);
                    v316 = (int32_t)v312->f0x38_32;
                    v317 = (int32_t)v312->f0x3c_32;
                    v318 = (int32_t)v312->f0x40_32;
                    local_3b8 = v316 * local_340 + (v318 * v305 + v317 * v304);
                    local_2e0 = v314 * v310 + v315 * v311 + v313 * v307;
                    v319 = v317 * v310 + v318 * v311 + v316 * v307;
                    local_258 = v319;
                    v320 = *(ptr_u *)(local_2d0 + 32);
                    v321 = v304 * (int32_t)(v320->f0x1c_32 - local_304) + (int32_t)(v320->f0x20_32 - local_308) * v305 + (int32_t)(v320->f0x18_32 - local_350) * local_340;
                    local_340 = v321;
                    v322 = (int32_t)(v306->f0x1c_32 - local_304) * v310 + ((int32_t)(v306->f0x18_32 - local_350) * v307 + (int32_t)(v306->f0x20_32 - local_308) * v311);
                    local_278 = v322;
                    v323 = (struct s_1402cbfc0_63 *)sub_1402cbbc0(local_1c0, local_380, v319);
                    v324 = (struct s_1402cbfc0_64 *)sub_1402cbbc0(local_1b0, local_3b8, local_2e0);
                    v325 = v324->f0x0_64;
                    v326 = v323->f0x0_64 - v325;
                    *(uint64_u *)local_298 = v326;
                    local_2f0 = v326;
                    v327 = v323->f0x8_64 + ((v325 == 0) + (uint64_t)(v326 < v323->f0x0_64) + ~v324->f0x8_64);
                    *(uint64_u *)local_288 = v327;
                    local_2e8 = v327;
                    v328 = (struct s_1402cbfc0_65 *)sub_1402cbe40(*(uint64_u *)shadow_0 + 32);
                    local_220 = (uint64_t)v328;
                    v328->f0x74_64 = 0xffffffffffffffff;
                    v329 = *(int32_u *)(shadow_1 + 48);
                    v330 = (struct s_1402cbfc0_67 *)sub_1402cbbc0(local_1a0, v329 * v321, local_258);
                    v331 = (struct s_1402cbfc0_68 *)sub_1402cbbc0(local_190, v329 * v322, local_3b8);
                    v332 = v331->f0x0_64;
                    v333 = v330->f0x0_64;
                    v334 = v333 - v332;
                    v335 = ~v331->f0x8_64 + ((v332 == 0) + (uint64_t)(v334 < v333)) + v330->f0x8_64;
                    v336 = *(int32_u *)(shadow_1 + 64);
                    v337 = (struct s_1402cbfc0_70 *)sub_1402cbbc0(local_110, v336 * v322, local_380);
                    v338 = v334 + v337->f0x0_64;
                    v339 = v335 + (v337->f0x8_64 + (v338 < v334));
                    v340 = (struct s_1402cbfc0_71 *)sub_1402cbbc0(local_170, v336 * v321, local_2e0);
                    v341 = v340->f0x0_64;
                    v342 = v338 - v341;
                    v343 = ~v340->f0x8_64 + ((v341 == 0) + v339 + (v342 < v338));
                    v344 = (struct s_1402cbfc0_72 *)sub_1402c7060(&local_2f0, local_160, (int64_t)(int32_t)local_308);
                    v345 = v344->f0x0_64 + v342;
                    local_210 = v345;
                    local_200 = v344->f0x8_64 + (v345 < v342) + v343;
                    v346 = *(int32_u *)(shadow_1 + 44);
                    v347 = (struct s_1402cbfc0_74 *)sub_1402cbbc0(local_150, v346 * v321, local_258);
                    v348 = (struct s_1402cbfc0_75 *)sub_1402cbbc0(local_140, v346 * v322, local_3b8);
                    v349 = v348->f0x0_64;
                    v350 = v347->f0x0_64;
                    v351 = v350 - v349;
                    v352 = ~v348->f0x8_64 + ((v349 == 0) + (uint64_t)(v351 < v350)) + v347->f0x8_64;
                    v353 = *(int32_u *)(shadow_1 + 60);
                    v354 = (struct s_1402cbfc0_77 *)sub_1402cbbc0(local_130, v353 * v322, local_380);
                    v355 = v351 + v354->f0x0_64;
                    v356 = v352 + (v354->f0x8_64 + (v355 < v351));
                    v357 = (struct s_1402cbfc0_78 *)sub_1402cbbc0(local_120, v353 * v321, local_2e0);
                    v358 = v357->f0x0_64;
                    v359 = v355 - v358;
                    v360 = ~v357->f0x8_64 + ((v358 == 0) + v356 + (v359 < v355));
                    v361 = (struct s_1402cbfc0_79 *)sub_1402c7060(&local_2f0, local_a0, (int64_t)(int32_t)local_304);
                    v362 = v361->f0x0_64 - v358 + v355;
                    v363 = v361->f0x8_64 + (v362 < v359) + v360;
                    v364 = *(int32_u *)(shadow_1 + 40);
                    v365 = (struct s_1402cbfc0_81 *)sub_1402cbbc0(local_100, v364 * local_340, local_258);
                    v366 = (struct s_1402cbfc0_82 *)sub_1402cbbc0(local_f0, v364 * local_278, local_3b8);
                    v367 = v366->f0x0_64;
                    v368 = v365->f0x0_64;
                    v369 = v368 - v367;
                    v370 = ~v366->f0x8_64 + ((v367 == 0) + (uint64_t)(v369 < v368)) + v365->f0x8_64;
                    v371 = *(int32_u *)(shadow_1 + 56);
                    v372 = (struct s_1402cbfc0_84 *)sub_1402cbbc0(local_e0, v371 * local_278, local_380);
                    v373 = v369 + v372->f0x0_64;
                    v374 = v370 + (v372->f0x8_64 + (v373 < v369));
                    v375 = (struct s_1402cbfc0_85 *)sub_1402cbbc0(local_d0, local_340 * v371, local_2e0);
                    v376 = v375->f0x0_64;
                    v377 = v373 - v376;
                    v378 = ~v375->f0x8_64 + ((v376 == 0) + v374 + (v377 < v373));
                    v379 = (struct s_1402cbfc0_86 *)sub_1402c7060(&local_2f0, &local_238, (int64_t)(int32_t)local_350);
                    v380 = v379->f0x0_64 + v377;
                    v381 = v379->f0x8_64 + (v380 < v377) + v378;
                    v382 = (struct s_1402cbfc0_38 *)local_220;
                    v382->f0x28_64 = v380;
                    v382->f0x30_64 = v381;
                    v382->f0x38_64 = v362;
                    v382->f0x40_64 = v363;
                    v382->f0x48_64 = local_210;
                    v382->f0x50_64 = local_200;
                    v382->f0x58_64 = *(uint64_u *)local_298;
                    v382->f0x60_64 = *(uint64_u *)local_288;
                    v383 = sub_1402cf320((void *)v382 + 40);
                    v382->f0x68_32 = f32_to_i32_trunc(as_f32((uint32_t)v383) / as_f32((uint32_t)sub_1402cf320((void *)v382 + 88)));
                    v384 = sub_1402cf320((void *)v382 + 56);
                    v382->f0x6c_32 = f32_to_i32_trunc(as_f32((uint32_t)v384) / as_f32((uint32_t)sub_1402cf320((void *)v382 + 88)));
                    v385 = sub_1402cf320((void *)v382 + 72);
                    v382->f0x70_32 = f32_to_i32_trunc(as_f32((uint32_t)v385) / as_f32((uint32_t)sub_1402cf320((void *)v382 + 88)));
                    v32 = (struct s_1402cbfc0_37 *)local_2d0;
                    v32->f0x18_64 = (uint64_t)v382;
                    v382->f0x10_64 = local_268;
                    a4 = (struct s_1402cbfc0_3 *)local_2f8;
                    v386 = a4->f0x8_32;
                    v387 = a4->f0x4_32;
                    if (v387 == (uint32_t)v386) {
                        if (v387 == 0) {
                            v388 = 1;
                        } else {
                            v388 = v387 << 1;
                        }
                        if (v386 < v388) {
                            if (v388 == 0) {
                                v389 = NULL;
                            } else {
                                v389 = (void *)sub_1402c4250((int64_t)v388 << 3, 16) /* likely */;
                            }
                            v390 = a4->f0x4_32;
                            v391 = (int32_t)v390 < 1;
                            if (!v391 && v390 >= 2) {
                                v392 = a4->f0x10_64;
                                v393 = (int64_t)(int32_t)(v390 - 1) << 3;
                                v394 = (uint64_t)v389 + v393;
                                if (((uint64_t)v389 > v392 + v393 || v394 < v392) && ((uint64_t)v389 > (uint64_t)&a4->f0x10_64 || v394 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v389, v392, (int64_t)(int32_t)v390 << 3, (void *)a4 + 16) /* likely */;
                                    goto L_b269;
                                }
                            }
                            if (!v391) {
                                v395 = 0;
                                do {
                                    v396 = v395 << 3;
                                    *(uint64_u *)(v389 + v396) = *(uint64_u *)(a4->f0x10_64 + v396);
                                    v395 = v395 + 1;
                                } while (v395 < (int32_t)v390);
                            }
                        L_b269:
                            v397 = a4->f0x10_64;
                            if (v397 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v397);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v389;
                            a4->f0x8_32 = v388;
                        }
                    }
                    *(ptr_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = v382;
                    v398 = a4->f0x4_32;
                    v399 = v398 + 1;
                    a4->f0x4_32 = v399;
                    v400 = a4->f0x8_32;
                    if (v399 == (uint32_t)v400) {
                        if (v398 == -1) {
                            v401 = 1;
                        } else {
                            v401 = v399 << 1;
                        }
                        if (v400 < v401) {
                            if (v401 == 0) {
                                v402 = NULL;
                            } else {
                                v402 = (void *)sub_1402c4250((int64_t)v401 << 3, 16) /* likely */;
                            }
                            v403 = a4->f0x4_32;
                            v404 = (int32_t)v403 < 1;
                            if (!v404 && v403 >= 2) {
                                v405 = a4->f0x10_64;
                                v406 = (int64_t)(int32_t)(v403 - 1) << 3;
                                v407 = (uint64_t)v402 + v406;
                                if (((uint64_t)v402 > v405 + v406 || v407 < v405) && ((uint64_t)v402 > (uint64_t)&a4->f0x10_64 || v407 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v402, v405, (int64_t)(int32_t)v403 << 3) /* likely */;
                                    goto L_b291;
                                }
                            }
                            if (!v404) {
                                v408 = 0;
                                do {
                                    v409 = v408 << 3;
                                    *(uint64_u *)(v402 + v409) = *(uint64_u *)(a4->f0x10_64 + v409);
                                    v408 = v408 + 1;
                                } while (v408 < (int32_t)v403);
                            }
                        L_b291:
                            v410 = a4->f0x10_64;
                            if (v410 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v410);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v402;
                            a4->f0x8_32 = v401;
                        }
                    }
                    *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = local_2b0;
                    v411 = a4->f0x4_32;
                    v412 = v411 + 1;
                    a4->f0x4_32 = v412;
                    v413 = a4->f0x8_32;
                    if (v412 == (uint32_t)v413) {
                        if (v411 == -1) {
                            v414 = 1;
                        } else {
                            v414 = v412 << 1;
                        }
                        if (v413 < v414) {
                            if (v414 == 0) {
                                v415 = NULL;
                            } else {
                                v415 = (void *)sub_1402c4250((int64_t)v414 << 3, 16) /* likely */;
                            }
                            v416 = a4->f0x4_32;
                            v417 = (int32_t)v416 < 1;
                            if (!v417 && v416 >= 2) {
                                v418 = a4->f0x10_64;
                                v419 = (int64_t)(int32_t)(v416 - 1) << 3;
                                v420 = (uint64_t)v415 + v419;
                                if (((uint64_t)v415 > v418 + v419 || v420 < v418) && ((uint64_t)v415 > (uint64_t)&a4->f0x10_64 || v420 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v415, v418, (int64_t)(int32_t)v416 << 3) /* likely */;
                                    goto L_b313;
                                }
                            }
                            if (!v417) {
                                v421 = 0;
                                do {
                                    v422 = v421 << 3;
                                    *(uint64_u *)(v415 + v422) = *(uint64_u *)(a4->f0x10_64 + v422);
                                    v421 = v421 + 1;
                                } while (v421 < (int32_t)v416);
                            }
                        L_b313:
                            v423 = a4->f0x10_64;
                            if (v423 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v423);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v415;
                            a4->f0x8_32 = v414;
                        }
                    }
                    *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = 0;
                    a4->f0x4_32 = a4->f0x4_32 + 1;
                    a1 = *(ptr_u *)shadow_0;
                    v79 = *(uint32_u *)shadow_2;
                    v290 = (void *)local_328;
                }
                v144 = (struct s_1402cbfc0_37 *)sub_1402cbcc0(a1, *(uint64_u *)(*(uint64_u *)local_338 + 24), v32->f0x18_64);
                local_328 = (uint64_t)v144;
                if (*(uint32_u *)local_3b0 != 0) {
                    if (local_2d8 == 0) goto L_1402cd9c2;
                } else {
                    v424 = *(ptr_u *)*(uint64_u *)v290;
                    v144->f0x0_64 = (uint64_t)v424;
                    v424->f0x8_64 = (uint64_t)v144;
                }
                v425 = *(ptr_u *)v290;
                v425->f0x0_64 = (uint64_t)v144;
                v144->f0x8_64 = (uint64_t)v425;
            L_1402cd9c2:
                if (v79 == 0) {
                    v426 = *(ptr_u *)(v32->f0x10_64 + 8);
                    v427 = (struct s_1402cbfc0_37 *)v144->f0x10_64;
                    v426->f0x0_64 = (uint64_t)v427;
                    v427->f0x8_64 = (uint64_t)v426;
                }
                v428 = (struct s_1402cbfc0_37 *)v144->f0x10_64;
                v429 = (struct s_1402cbfc0_37 *)v32->f0x10_64;
                v428->f0x0_64 = (uint64_t)v429;
                v429->f0x8_64 = (uint64_t)v428;
                v292 = *(uint32_u *)local_3b0;
            L_b330:
                v430 = (struct s_1402cbfc0_88 *)local_2d8;
                if (v430 == NULL) goto continue_b404;
                if (v292 < 1) {
                    if ((uint64_t)v144 == v430->f0x10_64) goto continue_b404;
                    local_3b8 = (uint64_t)&a4->f0x8_32;
                    v431 = a4->f0x8_32;
                    v432 = a4->f0x4_32;
                    if (v432 == (uint32_t)v431) {
                        if (v432 == 0) {
                            v433 = 1;
                        } else {
                            v433 = v432 << 1;
                        }
                        *(uint32_u *)local_3b0 = v433;
                        local_3b8 = (uint64_t)&a4->f0x8_32;
                        if (v431 < v433) {
                            if (v433 == 0) {
                                v434 = NULL;
                            } else {
                                v434 = (void *)sub_1402c4250((int64_t)v433 << 3, 16) /* likely */;
                            }
                            v435 = a4->f0x4_32;
                            v436 = (int32_t)v435 < 1;
                            if (!v436 && v435 >= 2) {
                                v437 = a4->f0x10_64;
                                v438 = (int64_t)(int32_t)(v435 - 1) << 3;
                                v439 = (uint64_t)v434 + v438;
                                if (((uint64_t)v434 > v437 + v438 || v439 < v437) && ((uint64_t)v434 > (uint64_t)&a4->f0x10_64 || v439 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v434, v437, (int64_t)(int32_t)v435 << 3, (void *)a4 + 16) /* likely */;
                                    goto L_b352;
                                }
                            }
                            if (!v436) {
                                v440 = 0;
                                do {
                                    v441 = v440 << 3;
                                    *(uint64_u *)(v434 + v441) = *(uint64_u *)(a4->f0x10_64 + v441);
                                    v440 = v440 + 1;
                                } while (v440 < (int32_t)v435);
                            }
                        L_b352:
                            v442 = a4->f0x10_64;
                            if (v442 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v442);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v434;
                            a4->f0x8_32 = *(uint32_u *)local_3b0;
                            local_3b8 = (uint64_t)&a4->f0x8_32;
                            v430 = (struct s_1402cbfc0_88 *)local_2d8;
                        }
                    }
                    *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = v430->f0x18_64;
                    a4->f0x4_32 = a4->f0x4_32 + 1;
                    v443 = (struct s_1402cbfc0_37 *)v144->f0x0_64;
                    if ((uint64_t)v443 == v430->f0x10_64) {
                        v444 = a4->f0x4_32;
                    } else {
                        v445 = (void *)local_3b8;
                        do {
                            *(uint64_u *)local_338 = v443->f0x18_64;
                            sub_1402cbf20(a1, v443);
                            v446 = *(uint32_u *)v445;
                            v447 = a4->f0x4_32;
                            if (v447 != (uint32_t)v446) goto continue_b380;
                            if (v447 == 0) {
                                v448 = 1;
                            } else {
                                v448 = v447 << 1;
                            }
                            *(uint32_u *)local_3b0 = v448;
                            if (v446 >= v448) goto continue_b380;
                            if (v448 == 0) {
                                v449 = NULL;
                            } else {
                                v449 = (void *)sub_1402c4250((int64_t)v448 << 3, 16) /* likely */;
                            }
                            v450 = a4->f0x4_32;
                            v451 = (int32_t)v450 < 1;
                            if (!v451 && v450 >= 2) {
                                v452 = a4->f0x10_64;
                                v453 = (int64_t)(int32_t)(v450 - 1) << 3;
                                v454 = (uint64_t)v449 + v453;
                                if (((uint64_t)v449 > v452 + v453 || v454 < v452) && ((uint64_t)v449 > (uint64_t)&a4->f0x10_64 || v454 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v449, v452, (int64_t)(int32_t)v450 << 3) /* likely */;
                                    goto L_b376;
                                }
                            }
                            if (!v451) {
                                v455 = 0;
                                do {
                                    v456 = v455 << 3;
                                    *(uint64_u *)(v449 + v456) = *(uint64_u *)(a4->f0x10_64 + v456);
                                    v455 = v455 + 1;
                                } while (v455 < (int32_t)v450);
                            }
                        L_b376:
                            v457 = a4->f0x10_64;
                            if (v457 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v457);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v449;
                            *(uint32_u *)v445 = *(uint32_u *)local_3b0;
                            v144 = (struct s_1402cbfc0_37 *)local_328;
                        continue_b380:
                            *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = *(uint64_u *)local_338;
                            v458 = a4->f0x4_32 + 1;
                            a4->f0x4_32 = v458;
                            v443 = (struct s_1402cbfc0_37 *)v144->f0x0_64;
                        } while ((uint64_t)v443 != *(uint64_u *)(local_2d8 + 16));
                        v444 = v458;
                        v32 = (struct s_1402cbfc0_37 *)local_2d0;
                    }
                    v459 = a4->f0x8_32;
                    if ((uint32_t)v444 == (uint32_t)v459) {
                        if ((uint32_t)v444 != 0) {
                            v460 = v444 << 1;
                        } else {
                            v460 = 1;
                        }
                        *(uint32_u *)local_3b0 = v460;
                        if (v459 < v460) {
                            if (v460 == 0) {
                                v461 = NULL;
                            } else {
                                v461 = (void *)sub_1402c4250((int64_t)v460 << 3, 16) /* likely */;
                            }
                            v462 = a4->f0x4_32;
                            v463 = (int32_t)v462 < 1;
                            if (!v463 && v462 >= 2) {
                                v464 = a4->f0x10_64;
                                v465 = (int64_t)(int32_t)(v462 - 1) << 3;
                                v466 = (uint64_t)v461 + v465;
                                if (((uint64_t)v461 > v464 + v465 || v466 < v464) && ((uint64_t)v461 > (uint64_t)&a4->f0x10_64 || v466 < (uint64_t)&a4->f0x10_64)) {
                                    memcpy(v461, v464, (int64_t)(int32_t)v462 << 3) /* likely */;
                                    goto L_b399;
                                }
                            }
                            if (!v463) {
                                v467 = 0;
                                do {
                                    v468 = v467 << 3;
                                    *(uint64_u *)(v461 + v468) = *(uint64_u *)(a4->f0x10_64 + v468);
                                    v467 = v467 + 1;
                                } while (v467 < (int32_t)v462);
                            }
                        L_b399:
                            v469 = a4->f0x10_64;
                            if (v469 != 0 && a4->f0x18_8 != 0) {
                                sub_1402c4290(v469);
                            }
                            a4->f0x18_8 = 1;
                            a4->f0x10_64 = (uint64_t)v461;
                            a4->f0x8_32 = *(uint32_u *)local_3b0;
                        }
                    }
                    *(uint64_u *)(a4->f0x10_64 + ((int64_t)(int32_t)a4->f0x4_32 << 3)) = 0;
                    a4->f0x4_32 = a4->f0x4_32 + 1;
                    v79 = *(uint32_u *)shadow_2;
                } else {
                    v470 = (struct s_1402cbfc0_37 *)v430->f0x10_64;
                    v144->f0x0_64 = (uint64_t)v470;
                    v470->f0x8_64 = (uint64_t)v144;
                }
            continue_b404:
                v144->f0x20_64 = shadow_1;
                *(uint64_u *)(v144->f0x10_64 + 32) = v32->f0x20_64;
                v147 = (struct s_1402cbfc0_37 *)local_348;
                v145 = (struct s_1402cbfc0_49 *)local_2c8;
            } while (v147 != NULL);
            v146 = v144;
        }
    } else {
        v471 = a4->f0x10_64;
        if (v471 != 0 && a4->f0x18_8 != (uint8_t)v9) {
            sub_1402c4290(v471);
        }
        a4->f0x18_8 = 1;
        a4->f0x10_64 = 0;
        a4->f0x4_64 = 0;
        v52 = NULL;
    }
    return 1;
}
