/* sub_141882640 @ 0x141882640
 * 9587 bytes, 231 blocks, 1885 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1418826fd sub_1418604e0
 *   0x141882713 sub_1418604e0
 *   0x1418827a5 (indirect)
 *   0x1418827b3 (indirect)
 *   0x1418827df (indirect)
 *   0x141882820 (indirect)
 *   0x141882829 sub_141884e00
 *   0x14188291d sub_1417ead80
 *   0x1418829a5 sub_1417ead80
 *   0x141882a61 sub_1417ead80
 *   0x141882aac sub_1417ead80
 *   0x141882af4 sub_141860460
 *   0x141882b4b sub_1417ea3d0
 *   0x141882c02 sub_1418604a0
 *   0x141882c1b sub_1418605e0
 *   0x141882c43 sub_141860970
 *   0x141882c6b sub_141860970
 *   0x141882c90 sub_141860970
 *   0x141882cb8 sub_141860970
 *   0x141882cd1 sub_1418604e0
 *   0x141882d40 sub_1418f6f20
 *   0x141882db4 sub_1417ead80
 *   0x141882e0a sub_1417ead80
 *   0x141882e56 sub_141860460
 *   0x141882ead sub_1417ea3d0
 *   0x141882f58 sub_1418604a0
 *   0x141882f84 sub_1418605e0
 *   0x141882fa5 sub_1418605e0
 *   0x141882fcf sub_141860970
 *   0x141882ff8 sub_141860970
 *   0x14188301f sub_141860970
 *   0x141883049 sub_141860970
 *   0x14188308b sub_1417ead80
 *   0x1418830e1 sub_1417ead80
 *   0x14188312d sub_141860460
 *   0x141883184 sub_1417ea3d0
 *   0x141883214 sub_1418604a0
 *   0x141883237 sub_1418605e0
 *   0x141883258 sub_1418605e0
 *   0x141883282 sub_141860970
 *   0x1418832ab sub_141860970
 *   0x1418832c9 sub_141860970
 *   0x1418832ea sub_141860970
 *   0x141883448 sub_1417ead80
 *   0x1418836cf sub_1417ead80
 *   0x141883833 sub_1417bd820
 *   0x141883937 sub_1417ead80
 *   0x14188399f sub_1417ead80
 *   0x1418839e9 sub_141860460
 *   0x141883a40 sub_1417ea3d0
 *   0x141883ae5 sub_1418604a0
 *   0x141883afe sub_1418605e0
 *   0x141883b28 sub_141860970
 *   0x141883b51 sub_141860970
 *   0x141883b6f sub_141860970
 *   0x141883b90 sub_141860970
 *   0x141883ba2 sub_1418604e0
 *   0x141883c04 sub_1417ead80
 *   0x141883c5a sub_1417ead80
 *   0x141883ca6 sub_141860460
 *   0x141883cfd sub_1417ea3d0
 *   0x141883d86 sub_1418604a0
 *   0x141883d9f sub_1418605e0
 *   0x141883dc9 sub_141860970
 *   0x141883df2 sub_141860970
 *   0x141883e10 sub_141860970
 *   0x141883e31 sub_141860970
 *   0x141883e4a sub_1418604e0
 *   0x141883e67 sub_1417bd820
 *   0x141883f95 cosf (import)
 *   0x141883fa0 sinf (import)
 *   0x1418840f3 asinf (import)
 *   0x1418841f0 sub_1417bdbe0
 *   0x1418842cc sub_141872610
 *   0x1418843b0 sub_141885320
 *   0x1418843dc sub_141885320
 *   0x1418844b9 sub_1418604e0
 *   0x141884504 sub_1418604e0
 *   0x141884559 sub_1418852e0
 *   0x141884594 sub_1418852e0
 *   0x1418845cc sub_141860460
 *   0x141884623 sub_1417ea3d0
 *   0x1418846fe sub_1418604a0
 *   0x141884726 sub_1418605e0
 *   0x141884752 sub_1418605e0
 *   0x141884767 sub_1418605e0
 *   0x141884791 sub_141860970
 *   0x1418847ba sub_141860970
 *   0x1418847df sub_141860970
 *   0x141884805 sub_141860970
 *   0x14188481a sub_1418605e0
 *   0x14188486d sub_1418852e0
 *   0x1418848a8 sub_1418852e0
 *   0x1418848e0 sub_141860460
 *   0x141884937 sub_1417ea3d0
 *   0x1418849f3 sub_1418604a0
 *   0x141884a1e sub_1418605e0
 *   0x141884a49 sub_1418605e0
 *   0x141884a73 sub_141860970
 *   0x141884a9c sub_141860970
 *   0x141884abb sub_141860970
 *   0x141884ae1 sub_141860970
 *   0x141884af5 sub_1418605e0
 *   0x141884b92 __security_check_cookie
 * structure: 103 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 24 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141882640: likely: the text leaves out a computation its likely facts hide: xor at 0x141882fa2 from and at 0x141882f9e (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141882f84, 0x141882fa5, 0x141883237, 0x141883258 and the likely result (printed as the first integer and vector result registers)
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141882640(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141882640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141882640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[64];
            uint64_t f0x48_64; /* struct s_141882640_32 * */
            uint8_t _pad_0x50[152];
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[148];
            uint64_t f0x180_64; /* struct s_141882640_35 * */
            uint8_t _pad_0x188[26];
            uint16_t f0x1a2_16;
            uint8_t _pad_0x1a4[164];
            union { uint32_t f0x248_32; float f0x248_f32; };
            union { uint32_t f0x24c_32; float f0x24c_f32; };
            union { uint32_t f0x250_32; float f0x250_f32; };
            union { uint32_t f0x254_32; float f0x254_f32; };
            union { uint32_t f0x258_32; float f0x258_f32; };
            union { uint32_t f0x25c_32; float f0x25c_f32; };
            union { uint32_t f0x260_32; float f0x260_f32; };
            union { uint32_t f0x264_32; float f0x264_f32; };
            union { uint32_t f0x268_32; float f0x268_f32; };
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            uint32_t f0x270_32;
            union { uint32_t f0x274_32; float f0x274_f32; };
            union { uint32_t f0x278_32; float f0x278_f32; };
            uint8_t _pad_0x27c[4];
            uint64_t f0x280_64; /* struct s_141882640_36 * */
            uint16_t f0x288_16;
            uint8_t _pad_0x28a[2];
            uint32_t f0x28c_32;
            uint32_t f0x290_32;
            union { uint32_t f0x294_32; float f0x294_f32; };
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            uint32_t f0x2a0_32;
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            uint8_t _pad_0x2b4[140];
            union { uint32_t f0x340_32; float f0x340_f32; };
            union { uint32_t f0x344_32; float f0x344_f32; };
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            union { uint32_t f0x350_32; float f0x350_f32; };
            uint8_t _pad_0x354[16];
            union { uint32_t f0x364_32; float f0x364_f32; };
            uint8_t _pad_0x368[8];
            union { uint32_t f0x370_32; float f0x370_f32; };
            uint8_t _pad_0x374[16];
            union { uint32_t f0x384_32; float f0x384_f32; };
            uint8_t _pad_0x388[8];
            union { uint32_t f0x390_32; float f0x390_f32; };
            uint8_t _pad_0x394[4];
            union { uint32_t f0x398_32; float f0x398_f32; };
            uint8_t f0x39c_8;
            uint8_t _pad_0x39d[3];
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            union { uint32_t f0x3a4_32; float f0x3a4_f32; };
            union { uint32_t f0x3a8_32; float f0x3a8_f32; };
            uint8_t _pad_0x3ac[4];
            uint64_t f0x3b0_64; /* pointer */
            uint8_t _pad_0x3b8[4];
            union { uint32_t f0x3bc_32; float f0x3bc_f32; };
            uint64_t f0x3c0_64; /* struct s_141882640_37 * */
            uint64_t f0x3c8_64; /* struct s_141882640_38 * */
            uint8_t _pad_0x3d0[8];
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint32_t f0x3e0_32;
            uint32_t f0x3e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[924];
            uint32_t f0x39c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_0) == 1000, "");

struct s_141882640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_32) == 104, "");

struct s_141882640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_33) == 16, "");

struct s_141882640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[572];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_34) == 992, "");

struct s_141882640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[4];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[8];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[1288];
    uint64_t f0x5d0_64; /* struct s_141882640_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_35) == 1496, "");

struct s_141882640_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[140];
    uint64_t f0x178_64; /* struct s_141882640_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_36) == 384, "");

struct s_141882640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[96];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[223];
    union { uint32_t f0x298_32; float f0x298_f32; };
    union { uint32_t f0x29c_32; float f0x29c_f32; };
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_37) == 712, "");

struct s_141882640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[96];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[223];
    union { uint32_t f0x298_32; float f0x298_f32; };
    union { uint32_t f0x29c_32; float f0x29c_f32; };
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_38) == 712, "");

struct s_141882640_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_39) == 12, "");

struct s_141882640_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_40) == 12, "");

struct s_141882640_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_41) == 340, "");

struct s_141882640_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_42) == 12, "");

struct s_141882640_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_43) == 12, "");

struct s_141882640_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_44) == 12, "");

struct s_141882640_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_45) == 12, "");

struct s_141882640_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_46) == 32, "");

struct s_141882640_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_47) == 12, "");

struct s_141882640_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_48) == 12, "");

struct s_141882640_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_49) == 12, "");

struct s_141882640_50 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_50) == 12, "");

struct s_141882640_51 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_51) == 28, "");

struct s_141882640_52 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_52) == 12, "");

struct s_141882640_53 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_53) == 12, "");

struct s_141882640_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_54) == 296, "");

struct s_141882640_55 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882640_55) == 12, "");

// 0x141882640 sub_141882640 (9587 bytes)
__regs_t sub_141882640(struct s_141882640_0 *a1, uint32_t a2)
{
    struct s_141882640_35 *v1, *v40, *v64, *v189, *v215, *v253, *v283, *v287, *v341, *v368, *v401;
    bool v2, v127, v290, v296;
    struct s_141882640_32 *v3;
    void *v4, *v5, *v6, *v14, *v16;
    struct s_141882640_33 *v7, *v12;
    struct s_141882640_34 *v8, *v9;
    uint32_t v10, v11, v38, v63, v114, v137, v138, v139, v145, v162, v163, v167, v169, v170, v173, v174,
        v175, v176, v178, v179, v180, v186, v187, v191, v195, v197, v198, v201, v202, v203, v204, v205,
        v206, v212, v213, v217, v218, v220, v221, v224, v228, v229, v230, v233, v236, v237, v238, v239,
        v240, v241, v242, v243, v248, v249, v250, v251, v255, v258, v261, v262, v265, v266, v268, v269,
        v270, v271, v272, v273, v274, v279, v280, v281, v293, v294, v299, v300, v302, v308, v309, v312,
        v313, v315, v316, v317, v318, v319, v321, v322, v324, v325, v327, v328, v333, v334, v335, v336,
        v337, v338, v339, v344, v345, v348, v349, v351, v352, v353, v354, v355, v356, v357, v362, v363,
        v364, v365, v366, v370, v371, v373, v375, v378, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v394, v395, v397, v398, v399, v403;
    float v13, v21, v22, v23, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v141, v142, v147, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v164, v165, v192, v193, v219, v227, v231,
        v256, v257, v260, v284, v285, v286, v289, v291, v292, v297, v298, v303, v304, v305, v306, v342,
        v369, v372, v374, v376;
    uint64_t v15, v18, v171, v172, v177, v182, v184, v188, v190, v199, v200, v210, v214, v216, v222, v223,
        v226, v245, v247, v252, v254, v278, v282, v320, v323, v330, v332, v340, v361, v367, v393, v396,
        v400, v402;
    struct s_141882640_36 *v17;
    uint128_t v19, v26, v27, v87, v101, v140, v143, v146, v148, v326;
    uint8_t v20, v39, v117, v144, v185, v211;
    struct s_141882640_37 *v24, *v166, *v181, *v194, *v207, *v225, *v244, *v259, *v275, *v288, *v307,
        *v329, *v343, *v358, *v390;
    struct s_141882640_38 *v50, *v168, *v183, *v196, *v209, *v234, *v246, *v264, *v277, *v295, *v311,
        *v331, *v347, *v360, *v392;
    struct s_141882640_53 *v99;
    struct s_141882640_52 *v100;
    struct s_141882640_54 *v126;
    uint16_t v208, v276, v301, v359, v391;
    struct s_141882640_47 *v232;
    struct s_141882640_48 *v235;
    struct s_141882640_49 *v263;
    struct s_141882640_50 *v267;
    struct s_141882640_42 *v310;
    struct s_141882640_43 *v314;
    struct s_141882640_44 *v346;
    struct s_141882640_45 *v350;
    struct s_141882640_39 *v377;
    struct s_141882640_40 *v379;
    uint8_t local_258[80];
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1dc[8];
    uint32_t local_1d4;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[12];
    uint32_t local_17c;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_148;
    uint8_t local_144[8];
    uint64_t local_13c;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_124;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (struct s_141882640_35 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_258);
    v2 = a2 != 0;
    if (v2) {
        if (a2 != 0 && !f32_lessgreater(3.4028235e38f, a1->f0x2a4_f32)) {
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ 0x7f7fffff);
        }
    } else if (a1->f0x3d8_32 == 0) {
        v3 = (struct s_141882640_32 *)a1->f0x48_64;
        v4 = (void *)v3->f0x58_64;
        v5 = (void *)v3->f0x60_64;
        if (v4 != v5) {
            v6 = v4;
            for (;;) {
                v7 = *(ptr_u *)v4;
                v4 = v6 + 8;
                if (v7->f0xc_32 == 0) break;
                if (v4 == v5) goto L_b22;
                v6 = v4;
            }
            v8 = (struct s_141882640_34 *)(v7 == NULL ? 0 : (uint64_t)v7 - 8);
            if (v8 != NULL) {
                for (;;) {
                    v9 = v8->f0x198_32 == 4 ? v8 : NULL;
                    if (v9 != NULL) {
                        v10 = v9->f0x3d8_32;
                        if (v10 != 0) {
                            sub_1418604e0(v10);
                            v9->f0x3d8_32 = 0;
                        }
                        v11 = v9->f0x3dc_32;
                        if (v11 != 0) {
                            sub_1418604e0(v11);
                            v9->f0x3dc_32 = 0;
                        }
                    }
                    if (v4 == v5) break;
                    for (;;) {
                        v12 = *(ptr_u *)v4;
                        v4 = v4 + 8;
                        if (v12->f0xc_32 == 0) break;
                        if (v4 == v5) goto L_b22;
                    }
                    v8 = (struct s_141882640_34 *)(v12 == NULL ? 0 : (uint64_t)v12 - 8);
                    if (v8 == NULL) break;
                }
            }
        }
    }
L_b22:
    v1 = (struct s_141882640_35 *)a1->f0x180_64;
    v13 = v1->f0xb8_f32;
    if (!v2) {
        if (a1->f0x3b0_64 != 0) {
            v14 = (void *)VCALL(a1, 8)(a1) /* likely */;
            v15 = VCALL(v14, 27)(v14, a2 + 4) /* likely */;
            v16 = *(ptr_u *)a1->f0x3b0_64;
            v17 = (struct s_141882640_36 *)a1->f0x280_64;
            v18 = VCALL(v17, 8)(v17) /* likely */;
            v1 = (struct s_141882640_35 *)((fn_t)*(uint64_u *)v16)(a1->f0x3b0_64, v15, (void *)a1 + 584, (void *)a1 + 596, (void *)a1 + 676, (void *)a1 + 632, v18, (void *)a1 + 648, a1->f0x2a0_32) /* likely */;
            if ((uint8_t)(uint64_t)v1 == 0) {
                sub_141884e00(a1, /*out xmm0*/ &v19, /*out rax*/ &v1);
                a1->f0x2a4_32 = 0x7f7fffff;
                a1->f0x278_32 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v19);
            }
        }
    }
    v20 = a1->f0x39c_32;
    if ((v20 & 0x20) == 0) {
        v21 = a1->f0x248_f32;
        v22 = a1->f0x24c_f32;
        v23 = a1->f0x250_f32;
        v24 = (struct s_141882640_37 *)a1->f0x3c0_64;
        local_1c8 = as_u32(v23);
        local_198 = as_u32(v21);
        local_1c4 = as_u32(v22);
        *(float_u *)local_1c0 = v21;
        *(float_u *)&local_1c0[4] = v22;
        local_1b8 = as_u32(v23);
        *(float_u *)local_1a8 = v21;
        *(float_u *)&local_1a8[4] = v22;
        local_1a0 = as_u32(v23);
        if (v24 == NULL) {
            v25 = 0.0f;
            v26 = 0;
            v27 = 0;
        } else {
            v28 = v24->f0x148_f32;
            v29 = v22 - v24->f0x120_f32;
            v30 = v23 - v24->f0x124_f32;
            v31 = v24->f0x14c_f32;
            v32 = v21 - v24->f0x11c_f32;
            v33 = v24->f0x144_f32;
            v25 = v28 * v30 - v31 * v29 + v24->f0x138_f32;
            v34 = v22 - v24->f0x120_f32;
            v35 = v31 * v32 - v33 * v30 + v24->f0x13c_f32;
            *(float_u *)local_208 = v21 - v24->f0x11c_f32;
            v36 = a1->f0x250_f32 - v24->f0x124_f32;
            v37 = v33 * v29 - v28 * v32 + v24->f0x140_f32;
            *(float_u *)&local_208[4] = v34;
            local_200 = as_u32(v36);
            sub_1417ead80((void *)v24 + 296, &local_1f8, local_208);
            v38 = local_1f4;
            *(uint32_u *)local_1c0 = local_1f8;
            local_1b8 = local_1f0;
            *(uint32_u *)&local_1c0[4] = v38;
            if ((v20 & 0x40) == 0) {
                v26 = (uint128_t)as_u32(v35);
                v27 = (uint128_t)as_u32(v37);
            } else {
                v39 = v24->f0x1b8_8 & 1;
                v40 = (struct s_141882640_35 *)a1->f0x180_64;
                v41 = 1.0f / v13;
                v42 = v40->f0xc4_f32;
                v43 = v42 * v24->f0x2c0_f32;
                v44 = v41 * (v42 * v24->f0x2b0_f32) + v24->f0x298_f32;
                v45 = v41 * (v42 * v24->f0x2b4_f32) + v24->f0x29c_f32;
                local_1b0 = as_u32(v41 * (v42 * v24->f0x2b8_f32) + v24->f0x2a0_f32);
                v46 = v41 * (v42 * v24->f0x2bc_f32) + v24->f0x2a4_f32;
                v47 = as_f32(local_1b0);
                v48 = v41 * (v42 * v24->f0x2c4_f32) + v24->f0x2ac_f32;
                v49 = v41 * v43 + v24->f0x2a8_f32;
                local_1f8 = as_u32(v49);
                if (v39 == 0) {
                    v44 = v44 + v40->f0xa8_f32;
                    v45 = v45 + v40->f0xac_f32;
                    v47 = v47 + v40->f0xb0_f32;
                }
                v21 = as_f32(local_198);
                v25 = (v49 * v30 - v48 * v29 + v44) * v13 + v25;
                v26 = insert128(0x3f800000, as_u32((v48 * v32 - v46 * v30 + v45) * v13 + v35), 0, 32);
                v27 = insert128(0x3f800000, as_u32((v46 * v29 - as_f32(local_1f8) * v32 + v47) * v13 + v37), 0, 32);
            }
            v23 = as_f32(local_1c8);
            v22 = as_f32(local_1c4);
        }
        v50 = (struct s_141882640_38 *)a1->f0x3c8_64;
        if (v50 != NULL) {
            v51 = v23 - v50->f0x124_f32;
            v52 = v50->f0x148_f32;
            v53 = v22 - v50->f0x120_f32;
            v54 = v50->f0x14c_f32;
            v55 = v50->f0x144_f32;
            v56 = v21 - v50->f0x11c_f32;
            local_1c8 = as_u32(v51);
            local_1c4 = as_u32(v53);
            v57 = a1->f0x24c_f32 - v50->f0x120_f32;
            v25 = v25 - (v52 * v51 - v54 * v53 + v50->f0x138_f32);
            v58 = v54 * v56 - v55 * as_f32(local_1c8) + v50->f0x13c_f32;
            *(float_u *)local_208 = a1->f0x248_f32 - v50->f0x11c_f32;
            v59 = a1->f0x250_f32 - v50->f0x124_f32;
            v60 = v55 * v53 - v52 * v56 + v50->f0x140_f32;
            *(float_u *)&local_208[4] = v57;
            v61 = as_f32((uint32_t)v26) - v58;
            local_200 = as_u32(v59);
            v62 = as_f32((uint32_t)v27) - v60;
            sub_1417ead80((void *)v50 + 296, &local_1f8, local_208);
            v63 = local_1f4;
            *(uint32_u *)local_1a8 = local_1f8;
            local_1a0 = local_1f0;
            *(uint32_u *)&local_1a8[4] = v63;
            if ((v20 & 0x40) == 0) {
                v27 = insert128(v27, as_u32(v62), 0, 32);
                v26 = insert128(v26, as_u32(v61), 0, 32);
            } else {
                v64 = (struct s_141882640_35 *)a1->f0x180_64;
                v65 = 1.0f / v13;
                v66 = v64->f0xc4_f32;
                v67 = v65 * (v66 * v50->f0x2b0_f32) + v50->f0x298_f32;
                v68 = v65 * (v66 * v50->f0x2b4_f32) + v50->f0x29c_f32;
                v69 = v65 * (v66 * v50->f0x2b8_f32) + v50->f0x2a0_f32;
                v70 = v65 * (v66 * v50->f0x2bc_f32) + v50->f0x2a4_f32;
                v71 = v65 * (v66 * v50->f0x2c0_f32) + v50->f0x2a8_f32;
                v72 = v65 * (v66 * v50->f0x2c4_f32) + v50->f0x2ac_f32;
                if ((v50->f0x1b8_8 & 1) == 0) {
                    v67 = v67 + v64->f0xa8_f32;
                    v69 = v69 + v64->f0xb0_f32;
                    v68 = v68 + v64->f0xac_f32;
                }
                v27 = insert128(v27, as_u32(v62 - (v70 * as_f32(local_1c4) - v71 * v56 + v69) * v13), 0, 32);
                v25 = v25 - (v71 * as_f32(local_1c8) - v72 * as_f32(local_1c4) + v67) * v13;
                v26 = insert128(v26, as_u32(v61 - (v72 * v56 - v70 * as_f32(local_1c8) + v68) * v13), 0, 32);
            }
        }
        v1 = (struct s_141882640_35 *)sub_1417bd820(a1);
        v73 = *(float_u *)((void *)v1 + 4);
        v74 = *(float_u *)((void *)v1 + 16);
        v75 = *(float_u *)((void *)v1 + 28);
        *(float_u *)&local_208[4] = v74;
        v76 = v74 * a1->f0x258_f32;
        *(float_u *)local_208 = v73;
        v77 = v73 * a1->f0x254_f32;
        local_200 = as_u32(v75);
        v78 = f32_max_x86(v76 + v77 + v75 * a1->f0x25c_f32, 0.0f);
        if (a2 != 1) {
            if (v2) {
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ (uint128_t)as_u32(v77));
            }
            v1 = (struct s_141882640_35 *)sub_1417bd820(a1);
            v79 = *(float_u *)v1;
            v80 = *(float_u *)((void *)v1 + 12);
            v81 = *(float_u *)((void *)v1 + 24);
            v82 = v80 * a1->f0x258_f32 + v79 * a1->f0x254_f32 + v81 * a1->f0x25c_f32;
            v83 = v81 - v82 * a1->f0x25c_f32;
            v84 = v79 - v82 * a1->f0x254_f32;
            v85 = v80 - v82 * a1->f0x258_f32;
            local_1c8 = as_u32(v83);
            local_1c4 = as_u32(v85);
            v86 = f32_sqrt(v85 * v85 + v84 * v84 + v83 * v83);
            if (!f32_lessgreater(v86, 0.0f)) {
                v87 = (uint128_t)as_u32(v85);
            } else {
                v88 = 1.0f / v86;
                v89 = v88 * v85;
                v83 = v88 * v83;
                local_1c4 = as_u32(v89);
                local_1c8 = as_u32(v83);
                v87 = insert128(0x3f800000, as_u32(v89), 0, 32);
                v84 = v88 * v84;
            }
            v19 = v_fconvert32to64x2((uint64_t)as_u32(v86));
            if (!(as_f64((uint64_t)v19) > 1e-6)) {
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v19);
            }
            v90 = a1->f0x25c_f32;
            v91 = a1->f0x258_f32;
            v92 = a1->f0x254_f32;
            v93 = a1->f0x3a8_f32;
            v94 = v90 * v84;
            v95 = v90 * as_f32((uint32_t)v87) - v91 * v83;
            v96 = v92 * as_f32((uint32_t)v87);
            v97 = v91 * v84 - v96;
            local_1b0 = as_u32(v95);
            v98 = v92 * v83 - v94;
            local_1f8 = as_u32(v97);
            local_198 = as_u32(v98);
            if (!f32_lessgreater(v93, 0.0f)) {
                a1->f0x260_f32 = v84;
                a1->f0x264_32 = v87;
                a1->f0x268_f32 = v83;
                a1->f0x26c_f32 = v95;
                a1->f0x274_f32 = v97;
                v99 = (void *)a1 + 620;
                v100 = (void *)a1 + 608;
            } else {
                v101 = cosf(v93, v96, v94, v87) /* likely */;
                v102 = as_f32((uint32_t)sinf(v93) /* likely */);
                v103 = v102 * as_f32(local_1b0);
                v104 = as_f32((uint32_t)v101) * as_f32(local_1c4) - v102 * as_f32(local_198);
                a1->f0x268_f32 = as_f32((uint32_t)v101) * as_f32(local_1c8) - v102 * as_f32(local_1f8);
                v105 = v102 * as_f32(local_1c8);
                v106 = as_f32((uint32_t)v101) * as_f32(local_1b0);
                v107 = v102 * as_f32(local_1c4);
                a1->f0x264_f32 = v104;
                v108 = as_f32((uint32_t)v101) * as_f32(local_1f8);
                v109 = as_f32((uint32_t)v101) * as_f32(local_198);
                a1->f0x260_f32 = as_f32((uint32_t)v101) * v84 - v103;
                a1->f0x26c_f32 = v102 * v84 + v106;
                a1->f0x274_f32 = v105 + v108;
                v98 = v107 + v109;
                v99 = (void *)a1 + 620;
                v100 = (void *)a1 + 608;
            }
            v99->f0x4_f32 = v98;
            v110 = as_f32((uint32_t)v26) * v100->f0x4_f32 + v25 * v100->f0x0_f32 + as_f32((uint32_t)v27) * v100->f0x8_f32;
            v111 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27);
            local_1b0 = as_u32(v110);
            v112 = as_f32((uint32_t)v26) * as_f32((uint32_t)v26) + v25 * v25 + v111;
            v113 = f32_sqrt(v112);
            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v113)) & 0x7fffffffffffffff) > 9.999999747378752e-6)) {
                v114 = 0x3fc90fdb;
            } else {
                v115 = v110 / v113;
                if (v115 >= 1.0f) {
                    v114 = 0x3fc90fdb;
                } else if (v115 > -1.0f) {
                    v114 = (uint32_t)asinf(insert128(v26, as_u32(v115), 0, 32), insert128(v27, as_u32(v111), 0, 32), insert128(v26, as_u32(v112), 0, 32), insert128(v26, as_u32(v110), 0, 32)) /* likely */;
                } else {
                    v114 = 0xbfc90fdb;
                }
            }
            v116 = as_f32((uint32_t)v26) * v99->f0x4_f32;
            v117 = a1->f0x39c_32;
            v118 = v25 * v99->f0x0_f32;
            v119 = as_f32((uint32_t)v27) * v99->f0x8_f32;
            local_1c4 = v114;
            v120 = v116 + v118 + v119;
            if ((v117 & 0x10) == 0) {
                if (f32_lessgreater(0.0f, a1->f0x370_f32) || (v117 & 0x40) != 0) {
                    a1->f0x29c_f32 = v120 / a1->f0x340_f32;
                }
                v121 = a1->f0x398_f32;
                v122 = v13 * a1->f0x3a4_f32 * v121;
                v123 = v13 * a1->f0x3a0_f32 * v121 + a1->f0x29c_f32;
                a1->f0x29c_f32 = v123;
                if (!(v123 > 0.0f)) {
                    v124 = v123 + v122;
                    a1->f0x29c_f32 = v124;
                    if (v124 > 0.0f) {
                        a1->f0x29c_32 = 0;
                    }
                } else {
                    v125 = v123 - v122;
                    a1->f0x29c_f32 = v125;
                    if (!(v125 >= 0.0f)) {
                        a1->f0x29c_32 = 0;
                    }
                }
            }
            v1 = (struct s_141882640_35 *)a1->f0x280_64;
            v126 = *(ptr_u *)((void *)v1 + 376);
            v127 = v126 == NULL;
            if (v127) {
                v128 = a1->f0x2a8_f32;
                v129 = a1->f0x2ac_f32;
                v130 = a1->f0x2b0_f32;
            } else {
                v1 = (struct s_141882640_35 *)sub_1417bdbe0((void *)v126 + 296, local_208, (void *)a1 + 680);
                v128 = *(float_u *)v1 + v126->f0x11c_f32;
                v129 = *(float_u *)((void *)v1 + 4) + v126->f0x120_f32;
                v130 = *(float_u *)((void *)v1 + 8) + v126->f0x124_f32;
            }
            v131 = a1->f0x248_f32 - v128;
            v132 = a1->f0x24c_f32 - v129;
            v133 = a1->f0xe8_f32;
            v134 = a1->f0x250_f32 - v130;
            local_1f8 = 0;
            if (!(v132 * v132 + v131 * v131 + v134 * v134 > v133 * v133)) {
                v135 = v132 * v100->f0x4_f32;
                if (!f32_lessgreater(0.0f, a1->f0x29c_f32)) {
                    v136 = v135 + v131 * v100->f0x0_f32 + v134 * v100->f0x8_f32;
                    local_1f8 = as_u32(v132 * v99->f0x4_f32 + v131 * v99->f0x0_f32 + v134 * v99->f0x8_f32);
                } else {
                    v136 = v135 + v131 * v100->f0x0_f32 + v134 * v100->f0x8_f32;
                }
            } else {
                v137 = a1->f0x248_32;
                v138 = a1->f0x24c_32;
                v139 = a1->f0x250_32;
                *(uint32_u *)local_208 = v137;
                *(uint32_u *)&local_208[4] = v138;
                local_200 = v139;
                if (v127) {
                    a1->f0x2a8_32 = v137;
                    a1->f0x2ac_32 = v138;
                    a1->f0x2b0_32 = v139;
                    v136 = 0.0f;
                } else {
                    sub_141872610(v126, local_208, (void *)a1 + 680, /*out rax*/ &v1);
                    v136 = 0.0f;
                }
            }
            v140 = (uint128_t)as_u32(a1->f0x340_f32 * a1->f0x29c_f32) ^ 0x80000000;
            v141 = as_f32((uint32_t)v140) + v120;
            v142 = as_f32((uint32_t)v140 & 0x7fffffff);
            local_1c8 = as_u32(v141);
            if (!(v142 > 1.0f)) {
                v143 = insert128(v140, as_u32(v141), 0, 32);
            } else {
                v143 = insert128(v140, as_u32(v141 / v142), 0, 32);
            }
            v144 = a1->f0x39c_32;
            if ((v144 & 2) == 0) {
                v145 = local_1c4;
                local_1b0 = v145;
                v146 = v145;
            } else {
                v146 = local_1b0;
            }
            v147 = as_f32((uint32_t)(sub_141885320((void *)a1 + 888, v146) ^ 0x80000000));
            if ((v144 & 4) == 0) {
                local_1c8 = v143;
            } else {
                v143 = local_1c8;
            }
            v148 = sub_141885320((void *)a1 + 856, v143);
            v149 = a1->f0x364_f32;
            v150 = v147 / a1->f0x384_f32;
            v151 = as_f32((uint32_t)(v148 ^ 0x80000000));
            a1->f0x298_f32 = v151;
            v152 = v151 / v149;
            v153 = v150 * v150 + v152 * v152;
            if (v153 > 1.0f) {
                v154 = 1.0f / f32_sqrt(v153);
                a1->f0x298_f32 = v154 * v151;
                v147 = v147 * v154;
            }
            v155 = v78 * a1->f0x278_f32 * v13;
            v156 = v147 * v155;
            v157 = v155 * a1->f0x298_f32;
            a1->f0x298_f32 = v157;
            if (!(v13 > 0.0f) || (v144 & 0x40) != 0) {
                v158 = 1.0f;
            } else {
                v159 = v13 * 62.499996f;
                v160 = v159 * v159;
                v158 = 1.0f / (v160 * v160);
            }
            v161 = a1->f0x370_f32;
            v162 = local_1b8;
            v163 = local_1a0;
            if (f32_lessgreater(v161, 0.0f) || (v144 & 0x40) != 0) {
                v164 = as_f32(local_1f8);
                if (!f32_lessgreater(v164, 0.0f)) {
                    v165 = as_f32((uint32_t)((uint128_t)as_u32(v157 * v161) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                } else {
                    v165 = v149 * v161 * v155;
                }
                v166 = (struct s_141882640_37 *)a1->f0x3c0_64;
                if (v166 == NULL) {
                    v167 = v99->f0x4_32;
                    *(uint32_u *)local_1e8 = v99->f0x0_32;
                    local_1e0 = v99->f0x8_32;
                    *(uint32_u *)&local_1e8[4] = v167;
                } else {
                    sub_1418852e0(v166, v99, local_1e8);
                }
                v168 = (struct s_141882640_38 *)a1->f0x3c8_64;
                if (v168 == NULL) {
                    v169 = v99->f0x4_32;
                    *(uint32_u *)local_1dc = v99->f0x0_32;
                    local_1d4 = v99->f0x8_32;
                    *(uint32_u *)&local_1dc[4] = v169;
                } else {
                    sub_1418852e0(v168, v99, local_1dc);
                }
                v170 = a1->f0x3e0_32;
                if (v170 != 0) {
                    if ((v144 & 0x40) == 0) {
                        v171 = v170;
                        v172 = 9;
                    } else {
                        sub_1418605e0(v170, 7);
                        v171 = a1->f0x3e0_32;
                        v172 = 6;
                    }
                    sub_1418605e0(v171, v172);
                    sub_1418605e0(a1->f0x3e0_32, 5);
                    v173 = local_1e0;
                    v174 = a1->f0x3e0_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                    local_200 = v173;
                    sub_141860970(v174, 2, local_208);
                    v175 = local_1d4;
                    v176 = a1->f0x3e0_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                    local_200 = v175;
                    sub_141860970(v176, 3, local_208);
                    v177 = *(uint64_u *)local_1c0;
                    v178 = a1->f0x3e0_32;
                    *(uint64_u *)local_208 = v177;
                    local_200 = v162;
                    sub_141860970(v178, 0, local_208);
                    v179 = a1->f0x3e0_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1a8;
                    local_200 = v163;
                    sub_141860970(v179, 1, local_208);
                    sub_1418605e0(a1->f0x3e0_32, 4, /*out rax*/ &v1);
                    v180 = 0x80000000;
                } else {
                    sub_141860460(&local_148);
                    v181 = (struct s_141882640_37 *)a1->f0x3c0_64;
                    *(uint64_u *)local_144 = 0;
                    if (v181 == NULL) {
                        v182 = 0;
                    } else {
                        *(uint32_u *)local_144 = v181->f0x154_32;
                        v182 = v181->f0xa2_16;
                    }
                    v183 = (struct s_141882640_38 *)a1->f0x3c8_64;
                    if (v183 == NULL) {
                        v184 = 0;
                    } else {
                        *(uint32_u *)&local_144[4] = v183->f0x154_32;
                        v184 = v183->f0xa2_16;
                    }
                    sub_1417ea3d0(a1->f0x180_64, &local_1f8, v182, v184);
                    v185 = a1->f0x39c_8 & 0x40;
                    v186 = local_1f4;
                    local_ec = local_1f8;
                    local_13c = *(uint64_u *)local_1c0;
                    local_130 = *(uint64_u *)local_1a8;
                    local_e8 = v186;
                    local_148 = 1;
                    local_134 = v162;
                    local_128 = v163;
                    if (v185 == 0) {
                        local_100 = 0x7f7fffff;
                        local_104 = 0xff7fffff;
                        local_fc = as_u32(v165 * v158);
                    } else {
                        v187 = a1->f0x298_32 & 0x7fffffff;
                        local_100 = v187;
                        local_104 = v187 ^ 0x80000000;
                        local_fc = 0x7f7fffff;
                    }
                    v188 = *(uint64_u *)local_1e8;
                    local_11c = local_1e0;
                    local_110 = local_1d4;
                    v189 = (struct s_141882640_35 *)a1->f0x180_64;
                    local_124 = v188;
                    v190 = *(uint64_u *)local_1dc;
                    local_108 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_10c = as_u32(v164);
                    local_118 = v190;
                    local_f8 = 0;
                    v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v189->f0x5d0_64 + 336), &local_148) /* likely */;
                    a1->f0x3e0_32 = (uint32_t)(uint64_t)v1;
                    v180 = 0x80000000;
                    v177 = *(uint64_u *)local_1c0;
                }
            } else {
                v191 = a1->f0x3e0_32;
                if (v191 != 0) {
                    sub_1418604e0(v191, /*out rax*/ &v1);
                    a1->f0x3e0_32 = 0;
                }
                v180 = 0x80000000;
                v177 = *(uint64_u *)local_1c0;
            }
            v192 = a1->f0x390_f32;
            if (f32_lessgreater(v192, 0.0f) || (a1->f0x39c_8 & 0x40) != 0) {
                if (!f32_lessgreater(v136, 0.0f)) {
                    v193 = as_f32(as_u32(v156 * v192) & 0x7fffffff);
                } else {
                    v193 = v192 * a1->f0x384_f32 * v155;
                }
                v194 = (struct s_141882640_37 *)a1->f0x3c0_64;
                if (v194 == NULL) {
                    v195 = v100->f0x4_32;
                    *(uint32_u *)local_1e8 = v100->f0x0_32;
                    local_1e0 = v100->f0x8_32;
                    *(uint32_u *)&local_1e8[4] = v195;
                } else {
                    sub_1418852e0(v194, v100, local_1e8);
                }
                v196 = (struct s_141882640_38 *)a1->f0x3c8_64;
                if (v196 == NULL) {
                    v197 = v100->f0x4_32;
                    *(uint32_u *)local_1dc = v100->f0x0_32;
                    local_1d4 = v100->f0x8_32;
                    *(uint32_u *)&local_1dc[4] = v197;
                } else {
                    sub_1418852e0(v196, v100, local_1dc);
                }
                v198 = a1->f0x3e4_32;
                if (v198 != 0) {
                    if ((a1->f0x39c_8 & 0x40) == 0) {
                        v199 = v198;
                        v200 = 9;
                    } else {
                        sub_1418605e0(v198, 7);
                        v199 = a1->f0x3e4_32;
                        v200 = 6;
                    }
                    sub_1418605e0(v199, v200);
                    v201 = local_1e0;
                    v202 = a1->f0x3e4_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                    local_200 = v201;
                    sub_141860970(v202, 2, local_208);
                    v203 = local_1d4;
                    v204 = a1->f0x3e4_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                    local_200 = v203;
                    sub_141860970(v204, 3, local_208);
                    v205 = a1->f0x3e4_32;
                    *(uint64_u *)local_208 = v177;
                    local_200 = v162;
                    sub_141860970(v205, 0, local_208);
                    v206 = a1->f0x3e4_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1a8;
                    local_200 = v163;
                    sub_141860970(v206, 1, local_208);
                    sub_1418605e0(a1->f0x3e4_32, 4, /*out rax*/ &v1);
                } else {
                    sub_141860460(&local_148);
                    v207 = (struct s_141882640_37 *)a1->f0x3c0_64;
                    *(uint64_u *)local_144 = 0;
                    if (v207 == NULL) {
                        v208 = 0;
                    } else {
                        *(uint32_u *)local_144 = v207->f0x154_32;
                        v208 = v207->f0xa2_16;
                    }
                    v209 = (struct s_141882640_38 *)a1->f0x3c8_64;
                    if (v209 == NULL) {
                        v210 = 0;
                    } else {
                        *(uint32_u *)&local_144[4] = v209->f0x154_32;
                        v210 = v209->f0xa2_16;
                    }
                    sub_1417ea3d0(a1->f0x180_64, &local_1f8, v208, v210);
                    v211 = a1->f0x39c_8 & 0x40;
                    v212 = local_1f4;
                    local_ec = local_1f8;
                    local_130 = *(uint64_u *)local_1a8;
                    local_e8 = v212;
                    local_148 = 1;
                    local_13c = v177;
                    local_134 = v162;
                    local_128 = v163;
                    if (v211 == 0) {
                        local_100 = 0x7f7fffff;
                        local_104 = 0xff7fffff;
                        local_fc = as_u32(v158 * v193);
                    } else {
                        local_fc = 0x7f7fffff;
                        v213 = as_u32(v156) & 0x7fffffff;
                        local_100 = v213;
                        local_104 = v213 ^ v180;
                    }
                    v214 = *(uint64_u *)local_1e8;
                    local_11c = local_1e0;
                    local_110 = local_1d4;
                    v215 = (struct s_141882640_35 *)a1->f0x180_64;
                    local_124 = v214;
                    v216 = *(uint64_u *)local_1dc;
                    local_10c = as_u32(v136);
                    local_118 = v216;
                    v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v215->f0x5d0_64 + 336), &local_148) /* likely */;
                    a1->f0x3e4_32 = (uint32_t)(uint64_t)v1;
                }
            } else {
                v217 = a1->f0x3e4_32;
                if (v217 != 0) {
                    sub_1418604e0(v217, /*out rax*/ &v1);
                    a1->f0x3e4_32 = 0;
                }
            }
            a1->f0x28c_32 = local_1c8;
            v218 = local_1b0;
            a1->f0x290_32 = v218;
            a1->f0x294_f32 = v156;
            a1->f0x3bc_f32 = v120;
            v19 = v218;
        } else {
            v219 = a1->f0x344_f32;
            v220 = local_1b8;
            v221 = local_1a0;
            v222 = *(uint64_u *)local_1c0;
            v223 = *(uint64_u *)local_1a8;
            if (!(v219 > 0.0f)) {
                v224 = a1->f0x3d8_32;
                if (v224 != 0) {
                    sub_1418604e0(v224, /*out rax*/ &v1);
                    a1->f0x3d8_32 = 0;
                }
            } else {
                v225 = (struct s_141882640_37 *)a1->f0x3c0_64;
                v226 = (a1->f0x39c_8 & (uint8_t)a2) == 0 ? (uint64_t)&a1->f0x254_32 : (uint64_t)local_208;
                v227 = a1->f0x2a4_f32 - (v219 + a1->f0x340_f32) + (*(float_u *)(a1->f0x280_64 + 232) + a1->f0xe8_f32);
                v228 = *(uint32_u *)v226;
                v229 = *(uint32_u *)(v226 + 4);
                v230 = *(uint32_u *)(v226 + 8);
                *(uint32_u *)local_1c0 = v228;
                *(uint32_u *)&local_1c0[4] = v229;
                local_1b8 = v230;
                v231 = v227 - a1->f0x350_f32;
                if (v225 == NULL) {
                    *(uint32_u *)local_1e8 = v228;
                    *(uint32_u *)&local_1e8[4] = v229;
                    local_1e0 = v230;
                } else {
                    v232 = (struct s_141882640_47 *)sub_1417ead80((void *)v225 + 296, local_208, local_1c0);
                    v233 = v232->f0x4_32;
                    *(uint32_u *)local_1e8 = v232->f0x0_32;
                    local_1e0 = v232->f0x8_32;
                    *(uint32_u *)&local_1e8[4] = v233;
                }
                v234 = (struct s_141882640_38 *)a1->f0x3c8_64;
                if (v234 == NULL) {
                    *(uint32_u *)local_1dc = v228;
                    *(uint32_u *)&local_1dc[4] = v229;
                    local_1d4 = v230;
                } else {
                    v235 = (struct s_141882640_48 *)sub_1417ead80((void *)v234 + 296, local_208, local_1c0);
                    v236 = v235->f0x4_32;
                    *(uint32_u *)local_1dc = v235->f0x0_32;
                    local_1d4 = v235->f0x8_32;
                    *(uint32_u *)&local_1dc[4] = v236;
                }
                v237 = a1->f0x3d8_32;
                if (v237 != 0) {
                    sub_1418605e0(v237, 4);
                    v238 = local_1e0;
                    v239 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                    local_200 = v238;
                    sub_141860970(v239, 2, local_208);
                    v240 = local_1d4;
                    v241 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                    local_200 = v240;
                    sub_141860970(v241, 3, local_208);
                    v242 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = v222;
                    local_200 = v220;
                    sub_141860970(v242, 0, local_208);
                    v243 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = v223;
                    local_200 = v221;
                    sub_141860970(v243, 1, local_208, /*out rax*/ &v1);
                } else {
                    sub_141860460(&local_148);
                    v244 = (struct s_141882640_37 *)a1->f0x3c0_64;
                    *(uint64_u *)local_144 = 0;
                    if (v244 == NULL) {
                        v245 = 0;
                    } else {
                        *(uint32_u *)local_144 = v244->f0x154_32;
                        v245 = v244->f0xa2_16;
                    }
                    v246 = (struct s_141882640_38 *)a1->f0x3c8_64;
                    if (v246 == NULL) {
                        v247 = 0;
                    } else {
                        *(uint32_u *)&local_144[4] = v246->f0x154_32;
                        v247 = v246->f0xa2_16;
                    }
                    sub_1417ea3d0(a1->f0x180_64, &local_1f8, v245, v247);
                    v248 = local_1e0;
                    v249 = local_1f4;
                    local_ec = local_1f8;
                    v250 = a1->f0x348_32;
                    local_11c = v248;
                    v251 = local_1d4;
                    local_fc = v250;
                    v252 = *(uint64_u *)local_1e8;
                    local_110 = v251;
                    v253 = (struct s_141882640_35 *)a1->f0x180_64;
                    local_124 = v252;
                    v254 = *(uint64_u *)local_1dc;
                    local_e8 = v249;
                    v255 = a1->f0x34c_32;
                    local_118 = v254;
                    local_f8 = v255;
                    local_10c = as_u32(v231);
                    local_148 = 1;
                    local_13c = v222;
                    local_134 = v220;
                    local_130 = v223;
                    local_128 = v221;
                    local_100 = 0x7f7fffff;
                    local_f4 = 1;
                    local_f0 = 1;
                    v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v253->f0x5d0_64 + 336), &local_148) /* likely */;
                    a1->f0x3d8_32 = (uint32_t)(uint64_t)v1;
                }
            }
            v256 = a1->f0x2a4_f32;
            v257 = a1->f0x340_f32;
            if (v256 >= v257) {
                v258 = a1->f0x3dc_32;
                if (v258 == 0) {
                    v19 = (uint128_t)as_u32(v256);
                } else {
                    sub_1418604e0(v258, /*out xmm0*/ &v19, /*out rax*/ &v1);
                    a1->f0x3dc_32 = 0;
                }
            } else {
                v259 = (struct s_141882640_37 *)a1->f0x3c0_64;
                v260 = *(float_u *)(a1->f0x280_64 + 232) + a1->f0xe8_f32 + (v256 - v257);
                if (v259 == NULL) {
                    v261 = a1->f0x258_32;
                    *(uint32_u *)local_1e8 = a1->f0x254_32;
                    v262 = a1->f0x25c_32;
                } else {
                    v263 = (struct s_141882640_49 *)sub_1417ead80((void *)v259 + 296, local_208, (void *)a1 + 596);
                    v261 = v263->f0x4_32;
                    *(uint32_u *)local_1e8 = v263->f0x0_32;
                    v262 = v263->f0x8_32;
                }
                v264 = (struct s_141882640_38 *)a1->f0x3c8_64;
                local_1e0 = v262;
                *(uint32_u *)&local_1e8[4] = v261;
                if (v264 == NULL) {
                    v265 = a1->f0x258_32;
                    *(uint32_u *)local_1dc = a1->f0x254_32;
                    v266 = a1->f0x25c_32;
                } else {
                    v267 = (struct s_141882640_50 *)sub_1417ead80((void *)v264 + 296, local_208, (void *)a1 + 596);
                    v265 = v267->f0x4_32;
                    *(uint32_u *)local_1dc = v267->f0x0_32;
                    v266 = v267->f0x8_32;
                }
                v268 = a1->f0x3dc_32;
                local_1d4 = v266;
                *(uint32_u *)&local_1dc[4] = v265;
                if (v268 != 0) {
                    sub_1418605e0(v268, 4);
                    v269 = local_1e0;
                    v270 = a1->f0x3dc_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                    local_200 = v269;
                    sub_141860970(v270, 2, local_208);
                    v271 = local_1d4;
                    v272 = a1->f0x3dc_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                    local_200 = v271;
                    sub_141860970(v272, 3, local_208);
                    v273 = a1->f0x3dc_32;
                    *(uint64_u *)local_208 = v222;
                    local_200 = v220;
                    sub_141860970(v273, 0, local_208);
                    v274 = a1->f0x3dc_32;
                    *(uint64_u *)local_208 = v223;
                    local_200 = v221;
                    sub_141860970(v274, 1, local_208, /*out xmm0*/ &v19, /*out rax*/ &v1);
                } else {
                    sub_141860460(&local_148);
                    v275 = (struct s_141882640_37 *)a1->f0x3c0_64;
                    *(uint64_u *)local_144 = 0;
                    if (v275 == NULL) {
                        v276 = 0;
                    } else {
                        *(uint32_u *)local_144 = v275->f0x154_32;
                        v276 = v275->f0xa2_16;
                    }
                    v277 = (struct s_141882640_38 *)a1->f0x3c8_64;
                    if (v277 == NULL) {
                        v278 = 0;
                    } else {
                        *(uint32_u *)&local_144[4] = v277->f0x154_32;
                        v278 = v277->f0xa2_16;
                    }
                    sub_1417ea3d0(a1->f0x180_64, &local_1f8, v276, v278);
                    v279 = local_1f8;
                    v280 = local_1f4;
                    local_11c = local_1e0;
                    v281 = local_1d4;
                    local_ec = v279;
                    v282 = *(uint64_u *)local_1e8;
                    local_110 = v281;
                    v283 = (struct s_141882640_35 *)a1->f0x180_64;
                    local_124 = v282;
                    local_118 = *(uint64_u *)local_1dc;
                    local_e8 = v280;
                    local_10c = as_u32(v260);
                    local_148 = 1;
                    local_13c = v222;
                    local_134 = v220;
                    local_130 = v223;
                    local_128 = v221;
                    local_100 = 0x7f7fffff;
                    local_f4 = 1;
                    local_f0 = 1;
                    v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v283->f0x5d0_64 + 336), &local_148, /*out xmm0*/ &v19) /* likely */;
                    a1->f0x3dc_32 = (uint32_t)(uint64_t)v1;
                }
            }
        }
    } else {
        v284 = a1->f0x248_f32;
        v285 = a1->f0x24c_f32;
        v286 = a1->f0x250_f32;
        v287 = (struct s_141882640_35 *)a1->f0x180_64;
        v288 = (struct s_141882640_37 *)a1->f0x3c0_64;
        *(float_u *)local_1a8 = v284;
        *(float_u *)&local_1a8[4] = v285;
        v289 = v287->f0xb8_f32;
        local_1a0 = as_u32(v286);
        *(float_u *)local_1c0 = v284;
        *(float_u *)&local_1c0[4] = v285;
        local_1b8 = as_u32(v286);
        v290 = v288 == NULL;
        if (v290) {
            v19 = (uint128_t)as_u32(v284);
        } else {
            v291 = v285 - v288->f0x120_f32;
            local_1f8 = as_u32(v284 - v288->f0x11c_f32);
            v292 = v286 - v288->f0x124_f32;
            local_1f4 = as_u32(v291);
            local_1f0 = as_u32(v292);
            sub_1417ead80((void *)v288 + 296, local_208, &local_1f8, /*out rax*/ &v1);
            v293 = *(uint32_u *)&local_208[4];
            *(uint32_u *)local_1a8 = *(uint32_u *)local_208;
            v294 = local_200;
            local_1a0 = v294;
            *(uint32_u *)&local_1a8[4] = v293;
            v19 = v294;
        }
        v295 = (struct s_141882640_38 *)a1->f0x3c8_64;
        v296 = v295 == NULL;
        if (!v296) {
            v297 = a1->f0x24c_f32 - v295->f0x120_f32;
            *(float_u *)local_208 = a1->f0x248_f32 - v295->f0x11c_f32;
            v298 = a1->f0x250_f32 - v295->f0x124_f32;
            *(float_u *)&local_208[4] = v297;
            local_200 = as_u32(v298);
            sub_1417ead80((void *)v295 + 296, &local_1f8, local_208, /*out rax*/ &v1);
            v299 = local_1f4;
            *(uint32_u *)local_1c0 = local_1f8;
            v300 = local_1f0;
            local_1b8 = v300;
            *(uint32_u *)&local_1c0[4] = v299;
            v19 = v300;
        }
        if (a2 != 1) {
            if (v2) {
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v19);
            }
            v301 = a1->f0x288_16;
            *(uint64_u *)local_188 = a1->f0x280_64;
            v302 = ((uint32_t)v301 << 16) | a1->f0x1a2_16;
            *(ptr_u *)local_190 = a1;
            sub_1418f6f20(v287, local_190, v302, (void *)a1 + 596, &local_170, (void *)a1 + 620, (void *)a1 + 608);
            v303 = as_f32(local_170);
            v304 = v289 * a1->f0x278_f32;
            v305 = as_f32(local_168) * v303;
            if (0.0f > a1->f0x294_f32) {
                v306 = as_f32(as_u32(as_f32(local_164) * as_f32(local_16c) * v304) ^ 0x80000000);
            } else {
                v306 = v304 * as_f32(local_16c);
            }
            v307 = (struct s_141882640_37 *)a1->f0x3c0_64;
            a1->f0x294_f32 = v306;
            if (v307 == NULL) {
                v308 = a1->f0x264_32;
                *(uint32_u *)local_1e8 = a1->f0x260_32;
                v309 = a1->f0x268_32;
            } else {
                v310 = (struct s_141882640_42 *)sub_1417ead80((void *)v307 + 296, local_208, (void *)a1 + 608);
                v308 = v310->f0x4_32;
                *(uint32_u *)local_1e8 = v310->f0x0_32;
                v309 = v310->f0x8_32;
            }
            v311 = (struct s_141882640_38 *)a1->f0x3c8_64;
            local_1e0 = v309;
            *(uint32_u *)&local_1e8[4] = v308;
            if (v311 == NULL) {
                v312 = a1->f0x264_32;
                *(uint32_u *)local_1dc = a1->f0x260_32;
                v313 = a1->f0x268_32;
            } else {
                v314 = (struct s_141882640_43 *)sub_1417ead80((void *)v311 + 296, local_208, (void *)a1 + 608);
                v312 = v314->f0x4_32;
                *(uint32_u *)local_1dc = v314->f0x0_32;
                v313 = v314->f0x8_32;
            }
            v315 = a1->f0x3e4_32;
            local_1d4 = v313;
            *(uint32_u *)&local_1dc[4] = v312;
            if (v315 != 0) {
                sub_1418605e0(v315, 7, (uint128_t)a1->f0x294_32 & 0x7fffffff);
                sub_1418605e0(a1->f0x3e4_32, 6, ((uint128_t)a1->f0x294_32 & 0x7fffffff) ^ 0x80000000);
                v316 = local_1e0;
                v317 = a1->f0x3e4_32;
                *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                local_200 = v316;
                sub_141860970(v317, 2, local_208);
                v318 = local_1d4;
                v319 = a1->f0x3e4_32;
                *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                local_200 = v318;
                sub_141860970(v319, 3, local_208);
                v320 = *(uint64_u *)local_1a8;
                v321 = a1->f0x3e4_32;
                v322 = local_1a0;
                *(uint64_u *)local_208 = v320;
                local_200 = v322;
                sub_141860970(v321, 0, local_208);
                v323 = *(uint64_u *)local_1c0;
                v324 = a1->f0x3e4_32;
                v325 = local_1b8;
                *(uint64_u *)local_208 = v323;
                local_200 = v325;
                sub_141860970(v324, 1, local_208);
                v326 = 0x7fffffff;
                v327 = v322;
                v328 = v325;
            } else {
                sub_141860460(&local_148);
                v329 = (struct s_141882640_37 *)a1->f0x3c0_64;
                *(uint64_u *)local_144 = 0;
                if (v329 == NULL) {
                    v330 = 0;
                } else {
                    *(uint32_u *)local_144 = v329->f0x154_32;
                    v330 = v329->f0xa2_16;
                }
                v331 = (struct s_141882640_38 *)a1->f0x3c8_64;
                if (v331 == NULL) {
                    v332 = 0;
                } else {
                    *(uint32_u *)&local_144[4] = v331->f0x154_32;
                    v332 = v331->f0xa2_16;
                }
                sub_1417ea3d0(a1->f0x180_64, &local_1f8, v330, v332);
                v333 = local_1e0;
                v334 = local_1f4;
                v320 = *(uint64_u *)local_1a8;
                v323 = *(uint64_u *)local_1c0;
                v335 = local_1a0;
                v336 = local_1b8;
                local_ec = local_1f8;
                v337 = a1->f0x294_32;
                local_11c = v333;
                v338 = local_1d4;
                v339 = v337 & 0x7fffffff;
                local_100 = v339;
                local_104 = v339 ^ 0x80000000;
                v340 = *(uint64_u *)local_1e8;
                local_110 = v338;
                v341 = (struct s_141882640_35 *)a1->f0x180_64;
                local_124 = v340;
                local_118 = *(uint64_u *)local_1dc;
                local_e8 = v334;
                local_148 = 1;
                local_13c = v320;
                local_134 = v335;
                local_130 = v323;
                local_128 = v336;
                local_f4 = 1;
                a1->f0x3e4_32 = (uint32_t)sub_1418604a0(*(uint32_u *)(v341->f0x5d0_64 + 336), &local_148) /* likely */;
                v326 = 0x7fffffff;
                v327 = v335;
                v328 = v336;
            }
            if (0.0f > a1->f0x298_f32) {
                v342 = as_f32(as_u32(v304 * v305) ^ 0x80000000);
            } else {
                v342 = v304 * v303;
            }
            v343 = (struct s_141882640_37 *)a1->f0x3c0_64;
            a1->f0x298_f32 = v342;
            if (v343 == NULL) {
                v344 = a1->f0x270_32;
                *(uint32_u *)local_1e8 = a1->f0x26c_32;
                v345 = a1->f0x274_32;
            } else {
                v346 = (struct s_141882640_44 *)sub_1417ead80((void *)v343 + 296, local_208, (void *)a1 + 620);
                v344 = v346->f0x4_32;
                *(uint32_u *)local_1e8 = v346->f0x0_32;
                v345 = v346->f0x8_32;
            }
            v347 = (struct s_141882640_38 *)a1->f0x3c8_64;
            local_1e0 = v345;
            *(uint32_u *)&local_1e8[4] = v344;
            if (v347 == NULL) {
                v348 = a1->f0x270_32;
                *(uint32_u *)local_1dc = a1->f0x26c_32;
                v349 = a1->f0x274_32;
            } else {
                v350 = (struct s_141882640_45 *)sub_1417ead80((void *)v347 + 296, local_208, (void *)a1 + 620);
                v348 = v350->f0x4_32;
                *(uint32_u *)local_1dc = v350->f0x0_32;
                v349 = v350->f0x8_32;
            }
            v351 = a1->f0x3e0_32;
            local_1d4 = v349;
            *(uint32_u *)&local_1dc[4] = v348;
            if (v351 != 0) {
                sub_1418605e0(v351, 7, (uint128_t)a1->f0x298_32 & v326);
                sub_1418605e0(a1->f0x3e0_32, 6, ((uint128_t)a1->f0x298_32 & v326) ^ 0x80000000);
                v352 = local_1e0;
                v353 = a1->f0x3e0_32;
                *(uint64_u *)local_208 = *(uint64_u *)local_1e8;
                local_200 = v352;
                sub_141860970(v353, 2, local_208);
                v354 = local_1d4;
                v355 = a1->f0x3e0_32;
                *(uint64_u *)local_208 = *(uint64_u *)local_1dc;
                local_200 = v354;
                sub_141860970(v355, 3, local_208);
                v356 = a1->f0x3e0_32;
                *(uint64_u *)local_208 = v320;
                local_200 = v327;
                sub_141860970(v356, 0, local_208);
                v357 = a1->f0x3e0_32;
                *(uint64_u *)local_208 = v323;
                local_200 = v328;
                sub_141860970(v357, 1, local_208, /*out xmm0*/ &v19, /*out rax*/ &v1);
            } else {
                sub_141860460(&local_148);
                v358 = (struct s_141882640_37 *)a1->f0x3c0_64;
                *(uint64_u *)local_144 = 0;
                if (v358 == NULL) {
                    v359 = 0;
                } else {
                    *(uint32_u *)local_144 = v358->f0x154_32;
                    v359 = v358->f0xa2_16;
                }
                v360 = (struct s_141882640_38 *)a1->f0x3c8_64;
                if (v360 == NULL) {
                    v361 = 0;
                } else {
                    *(uint32_u *)&local_144[4] = v360->f0x154_32;
                    v361 = v360->f0xa2_16;
                }
                sub_1417ea3d0(a1->f0x180_64, &local_1f8, v359, v361);
                v362 = local_1e0;
                v363 = local_1f4;
                local_ec = local_1f8;
                v364 = a1->f0x298_32;
                local_11c = v362;
                v365 = local_1d4;
                v366 = v364 & (uint32_t)v326;
                local_100 = v366;
                local_104 = v366 ^ 0x80000000;
                v367 = *(uint64_u *)local_1e8;
                local_110 = v365;
                v368 = (struct s_141882640_35 *)a1->f0x180_64;
                local_124 = v367;
                local_118 = *(uint64_u *)local_1dc;
                local_e8 = v363;
                local_148 = 1;
                local_13c = v320;
                local_134 = v327;
                local_130 = v323;
                local_128 = v328;
                local_f4 = 1;
                v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v368->f0x5d0_64 + 336), &local_148, /*out xmm0*/ &v19) /* likely */;
                a1->f0x3e0_32 = (uint32_t)(uint64_t)v1;
            }
        } else {
            v369 = a1->f0x344_f32;
            if (!(v369 > 0.0f)) {
                v370 = a1->f0x3d8_32;
                if (v370 == 0) {
                    v19 = 0;
                } else {
                    sub_1418604e0(v370, /*out xmm0*/ &v19, /*out rax*/ &v1);
                    a1->f0x3d8_32 = 0;
                }
            } else {
                v371 = a1->f0x254_32;
                v372 = a1->f0x2a4_f32 - v369;
                v373 = a1->f0x258_32;
                v374 = *(float_u *)(a1->f0x280_64 + 232);
                v375 = a1->f0x25c_32;
                local_1f8 = v371;
                local_1f4 = v373;
                local_1f0 = v375;
                v376 = v374 + a1->f0xe8_f32 + v372 + a1->f0x350_f32;
                if (v290) {
                    *(uint32_u *)local_190 = v371;
                    *(uint32_u *)&local_190[4] = v373;
                    *(uint32_u *)local_188 = v375;
                } else {
                    v377 = (struct s_141882640_39 *)sub_1417ead80((void *)v288 + 296, local_208, &local_1f8);
                    v378 = v377->f0x4_32;
                    *(uint32_u *)local_190 = v377->f0x0_32;
                    *(uint32_u *)local_188 = v377->f0x8_32;
                    *(uint32_u *)&local_190[4] = v378;
                }
                if (v296) {
                    *(uint32_u *)&local_188[4] = v371;
                    *(uint32_u *)&local_188[8] = v373;
                    local_17c = v375;
                } else {
                    v379 = (struct s_141882640_40 *)sub_1417ead80((void *)v295 + 296, local_208, &local_1f8);
                    v380 = v379->f0x4_32;
                    *(uint32_u *)&local_188[4] = v379->f0x0_32;
                    local_17c = v379->f0x8_32;
                    *(uint32_u *)&local_188[8] = v380;
                }
                v381 = a1->f0x3d8_32;
                if (v381 != 0) {
                    sub_1418605e0(v381, 4);
                    v382 = *(uint32_u *)local_188;
                    v383 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_190;
                    local_200 = v382;
                    sub_141860970(v383, 2, local_208);
                    v384 = local_17c;
                    v385 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)&local_188[4];
                    local_200 = v384;
                    sub_141860970(v385, 3, local_208);
                    v386 = local_1a0;
                    v387 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1a8;
                    local_200 = v386;
                    sub_141860970(v387, 0, local_208);
                    v388 = local_1b8;
                    v389 = a1->f0x3d8_32;
                    *(uint64_u *)local_208 = *(uint64_u *)local_1c0;
                    local_200 = v388;
                    sub_141860970(v389, 1, local_208, /*out xmm0*/ &v19, /*out rax*/ &v1);
                } else {
                    sub_141860460(&local_148);
                    v390 = (struct s_141882640_37 *)a1->f0x3c0_64;
                    *(uint64_u *)local_144 = 0;
                    if (v390 == NULL) {
                        v391 = 0;
                    } else {
                        *(uint32_u *)local_144 = v390->f0x154_32;
                        v391 = v390->f0xa2_16;
                    }
                    v392 = (struct s_141882640_38 *)a1->f0x3c8_64;
                    if (v392 == NULL) {
                        v393 = 0;
                    } else {
                        *(uint32_u *)&local_144[4] = v392->f0x154_32;
                        v393 = v392->f0xa2_16;
                    }
                    sub_1417ea3d0(a1->f0x180_64, &local_1f8, v391, v393);
                    v394 = local_1a0;
                    v395 = local_1f4;
                    local_ec = local_1f8;
                    local_13c = *(uint64_u *)local_1a8;
                    v396 = *(uint64_u *)local_1c0;
                    local_134 = v394;
                    v397 = local_1b8;
                    local_130 = v396;
                    v398 = a1->f0x348_32;
                    local_128 = v397;
                    local_11c = *(uint32_u *)local_188;
                    v399 = local_17c;
                    local_fc = v398;
                    v400 = *(uint64_u *)local_190;
                    local_110 = v399;
                    v401 = (struct s_141882640_35 *)a1->f0x180_64;
                    local_124 = v400;
                    v402 = *(uint64_u *)&local_188[4];
                    local_e8 = v395;
                    v403 = a1->f0x34c_32;
                    local_118 = v402;
                    local_f8 = v403;
                    local_10c = as_u32(v376);
                    local_148 = 1;
                    local_100 = 0x7f7fffff;
                    local_104 = 0;
                    local_f4 = 1;
                    local_f0 = 1;
                    v1 = (struct s_141882640_35 *)sub_1418604a0(*(uint32_u *)(v401->f0x5d0_64 + 336), &local_148, /*out xmm0*/ &v19) /* likely */;
                    a1->f0x3d8_32 = (uint32_t)(uint64_t)v1;
                }
            }
        }
    }
    return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v19);
}
