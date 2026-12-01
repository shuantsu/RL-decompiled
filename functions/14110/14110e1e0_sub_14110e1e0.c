/* sub_14110e1e0 @ 0x14110e1e0
 * 872 bytes, 3 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110e260 sub_14110e550
 *   0x14110e26c sub_14110e550
 *   0x14110e296 sub_14110e680
 *   0x14110e2a2 sub_141115070
 *   0x14110e2e7 sub_14110e680
 *   0x14110e2f3 sub_141115070
 *   0x14110e338 sub_14110e680
 *   0x14110e344 sub_141115070
 *   0x14110e389 sub_14110e680
 *   0x14110e395 sub_141115070
 *   0x14110e3bc sub_141113a20
 *   0x14110e40e sub_1402712d0
 *   0x14110e438 sub_14110e100
 *   0x14110e447 sub_141113a20
 *   0x14110e498 sub_141113a20
 *   0x14110e4e6 sub_141113dc0
 *   0x14110e50a sub_14110dde0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14110e1e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110e1e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
            uint32_t f0x2c_32;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[235];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            uint16_t f0x140_16;
            uint8_t _pad_0x142[2];
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint8_t _pad_0x150[1160];
            uint64_t f0x5d8_64;
            uint32_t f0x5e0_32;
            uint8_t _pad_0x5e4[12];
            uint64_t f0x5f0_64;
            uint8_t _pad_0x5f8[40];
            uint64_t f0x620_64;
            uint16_t f0x628_16;
            uint8_t _pad_0x62a[2];
            uint32_t f0x62c_32;
            uint64_t f0x630_64;
            uint8_t _pad_0x638[1160];
            uint64_t f0xac0_64;
            uint32_t f0xac8_32;
            uint8_t _pad_0xacc[12];
            uint64_t f0xad8_64;
            uint8_t _pad_0xae0[40];
            uint64_t f0xb08_64;
            uint16_t f0xb10_16;
            uint8_t _pad_0xb12[2];
            uint32_t f0xb14_32;
            uint64_t f0xb18_64;
            uint8_t _pad_0xb20[1160];
            uint64_t f0xfa8_64;
            uint32_t f0xfb0_32;
            uint8_t _pad_0xfb4[12];
            uint64_t f0xfc0_64;
            uint8_t _pad_0xfc8[40];
            uint64_t f0xff0_64;
            uint16_t f0xff8_16;
            uint8_t _pad_0xffa[2];
            uint32_t f0xffc_32;
            uint64_t f0x1000_64;
            uint8_t _pad_0x1008[1160];
            uint64_t f0x1490_64;
            uint32_t f0x1498_32;
            uint8_t _pad_0x149c[12];
            uint64_t f0x14a8_64;
            uint8_t _pad_0x14b0[40];
            uint64_t f0x14d8_64;
            uint8_t _pad_0x14e0[13700];
            uint64_t f0x4a64_64;
            uint32_t f0x4a6c_32;
            uint8_t _pad_0x4a70[476];
            uint16_t f0x4c4c_16;
            uint8_t _pad_0x4c4e[2];
            uint32_t f0x4c50_32;
            uint8_t _pad_0x4c54[4];
            uint64_t f0x4c58_64;
            uint32_t f0x4c60_32;
            uint32_t f0x4c64_32;
            uint8_t f0x4c68_8;
            uint8_t _pad_0x4c69[3];
            uint64_t f0x4c6c_64;
            uint64_t f0x4c74_64;
            uint8_t _pad_0x4c7c[264];
            uint16_t f0x4d84_16;
            uint8_t _pad_0x4d86[2];
            uint32_t f0x4d88_32;
            uint8_t _pad_0x4d8c[4];
            uint64_t f0x4d90_64;
            uint32_t f0x4d98_32;
            uint32_t f0x4d9c_32;
            uint8_t f0x4da0_8;
            uint8_t _pad_0x4da1[3];
            uint64_t f0x4da4_64;
            uint64_t f0x4dac_64;
            uint8_t _pad_0x4db4[552];
            uint64_t f0x4fdc_64;
            uint32_t f0x4fe4_32;
            uint64_t f0x4fe8_64;
            uint64_t f0x4ff0_64;
            uint32_t f0x4ff8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[256];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[1248];
            uint64_t f0x628_64;
            uint8_t _pad1_0x630[1248];
            uint64_t f0xb10_64;
            uint8_t _pad1_0xb18[1248];
            uint64_t f0xff8_64;
            uint8_t _pad1_0x1000[15436];
            uint64_t f0x4c4c_64;
            uint8_t _pad1_0x4c54[304];
            uint64_t f0x4d84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e1e0_0) == 20476, "");

struct s_14110e1e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e1e0_32) == 36, "");

// 0x14110e1e0 sub_14110e1e0 (872 bytes)
// likely: the result (heuristic)
struct s_14110e1e0_0 *sub_14110e1e0(struct s_14110e1e0_0 *a1)
{
    struct s_14110e1e0_32 *v1;
    uint64_t v2;

    a1->f0x18_64 = 0;
    a1->f0x18_16 = 1;
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x20_16 = 1;
    a1->f0x24_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x28_16 = 1;
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x30_16 = 1;
    a1->f0x34_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x38_16 = 1;
    a1->f0x3c_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x40_64 = 0x3f800000;
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x48_32 = 0;
    a1->f0x50_8 = 0;
    sub_14110e550((void *)a1 + 84);
    sub_14110e550((void *)a1 + 200);
    a1->f0x140_64 = 0;
    a1->f0x140_16 = 1;
    a1->f0x144_32 = 0;
    a1->f0x148_64 = 0;
    sub_14110e680((void *)a1 + 336);
    sub_141115070((void *)a1 + 1416);
    a1->f0x5d8_64 = 0;
    a1->f0x5e0_32 = 0;
    a1->f0x5f0_64 = 0;
    a1->f0x620_64 = 0;
    a1->f0x628_64 = 0;
    a1->f0x628_16 = 1;
    a1->f0x62c_32 = 0;
    a1->f0x630_64 = 0;
    sub_14110e680((void *)a1 + 1592);
    sub_141115070((void *)a1 + 2672);
    a1->f0xac0_64 = 0;
    a1->f0xac8_32 = 0;
    a1->f0xad8_64 = 0;
    a1->f0xb08_64 = 0;
    a1->f0xb10_64 = 0;
    a1->f0xb10_16 = 1;
    a1->f0xb14_32 = 0;
    a1->f0xb18_64 = 0;
    sub_14110e680((void *)a1 + 2848);
    sub_141115070((void *)a1 + 3928);
    a1->f0xfa8_64 = 0;
    a1->f0xfb0_32 = 0;
    a1->f0xfc0_64 = 0;
    a1->f0xff0_64 = 0;
    a1->f0xff8_64 = 0;
    a1->f0xff8_16 = 1;
    a1->f0xffc_32 = 0;
    a1->f0x1000_64 = 0;
    sub_14110e680((void *)a1 + 4104);
    sub_141115070((void *)a1 + 5184);
    a1->f0x1490_64 = 0;
    a1->f0x1498_32 = 0;
    a1->f0x14a8_64 = 0;
    a1->f0x14d8_64 = 0;
    sub_141113a20((void *)a1 + 5344);
    v1 = (void *)a1 + 5616;
    v2 = 80;
    do {
        *(uint64_u *)((void *)v1 - 12) = 0;
        v1->f0x4_64 = 0xffffffffbf800000;
        v1->f0x20_32 = 0;
        v1->f0x14_64 = 0;
        v1->f0xc_64 = 0;
        v1->f0x1c_8 = 0;
        *(uint32_u *)((void *)v1 - 4) = 0xbf800000;
        v1->f0x0_32 = 0xbf800000;
        sub_1402712d0((void *)v1 + 36, 40, 3, sub_14110e900);
        v1 = (void *)v1 + 168;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x4a64_64 = 0;
    a1->f0x4a6c_32 = 0;
    sub_14110e100((void *)a1 + 0x4a70);
    sub_141113a20((void *)a1 + 0x4b48);
    a1->f0x4c4c_64 = 0;
    a1->f0x4c4c_16 = 1;
    a1->f0x4c50_32 = 0;
    a1->f0x4c58_64 = 0;
    a1->f0x4c60_32 = 0;
    a1->f0x4c64_32 = 0x3f800000;
    a1->f0x4c68_8 = 0;
    a1->f0x4c6c_64 = 0;
    a1->f0x4c74_64 = 0;
    sub_141113a20((void *)a1 + 0x4c80);
    a1->f0x4d84_64 = 0;
    a1->f0x4d84_16 = 1;
    a1->f0x4d88_32 = 0;
    a1->f0x4d90_64 = 0;
    a1->f0x4d98_32 = 0;
    a1->f0x4d9c_32 = 0x3f800000;
    a1->f0x4da0_8 = 0;
    a1->f0x4da4_64 = 0;
    a1->f0x4dac_64 = 0;
    sub_141113dc0((void *)a1 + 0x4db8);
    a1->f0x4fe8_64 = 0;
    a1->f0x4ff0_64 = 0;
    a1->f0x4ff8_32 = 0x3f800000;
    sub_14110dde0((void *)a1 + 0x9148);
    a1->f0x4fdc_64 = 0;
    a1->f0x4fe4_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x13c_8 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
