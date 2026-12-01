/* sub_141961050 @ 0x141961050
 * source (likely, from 7 reporter calls): ..\..\software\src\PxsFluid.cpp:170, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:15-47
 * 1319 bytes, 13 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01f4d
 * calls:
 *   0x1419613bd sub_1417dc600
 *   0x1419613de sub_1417dc5f0
 *   0x141961414 sub_1417dc600
 *   0x141961435 sub_1417dc5f0
 *   0x14196146d sub_1417dc5f0
 *   0x1419614a1 sub_1417dc5f0
 *   0x1419614d3 sub_14195c4b0
 *   0x1419614e1 sub_14194cdd0
 *   0x1419614f8 sub_141956720
 *   0x141961517 sub_1417dc5f0
 *   0x14196154b sub_141983cc0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a54c0 "..\\..\\software\\src\\PxsFluid.cpp"
 * interface:
 *   signature: void sub_141961050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141961050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64; /* pointer */
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64; /* pointer */
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64; /* struct s_141983cc0_0 * */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint32_t f0xf0_32;
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[8];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[472];
    uint16_t f0x328_16;
    uint8_t _pad_0x32a[2];
    uint32_t f0x32c_32;
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    union { uint32_t f0x33c_32; float f0x33c_f32; };
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint8_t f0x360_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961050_0) == 865, "");

struct s_141961050_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961050_1) == 116, "");

struct s_141983cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141961050 sub_141961050 (1319 bytes)
// likely: that there is no result (heuristic)
void sub_141961050(struct s_141961050_0 *a1, struct s_141961050_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16;
    uint32_t v13, v14, v27;
    uint16_t v17, v20;
    uint64_t v18, v19, v21, v22, v23, v24, v25, v26;
    struct s_141983cc0_0 *v28;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    a1->f0x328_16 = a2->f0x0_16;
    a1->f0x32c_32 = a2->f0x4_32;
    a1->f0x330_32 = a2->f0xc_32;
    a1->f0x334_32 = a2->f0x10_32;
    a1->f0x338_32 = a2->f0x14_32;
    a1->f0x348_32 = a2->f0x24_32;
    a1->f0x344_32 = a2->f0x20_32;
    a1->f0x34c_32 = a2->f0x2c_32;
    a1->f0x354_32 = a2->f0x58_32;
    v1 = 1.0f / a2->f0x4_f32;
    a1->f0xa8_32 = a2->f0x30_32;
    a1->f0xac_32 = a2->f0x34_32;
    a1->f0xb0_32 = a2->f0x38_32;
    v2 = a2->f0x8_f32;
    a1->f0xb4_f32 = v2;
    v3 = v2 * 0.001f;
    a1->f0xbc_f32 = v3;
    v4 = v1 * a1->f0x330_f32;
    a1->f0xc0_f32 = v4;
    a1->f0xc4_f32 = v4 * v4;
    v5 = a1->f0x330_f32 * 0.1f;
    v6 = v5 * v5;
    v7 = v6 * v6 * v6;
    v8 = 0.31830987f / v7;
    a1->f0xc8_f32 = v5;
    a1->f0xcc_f32 = v6;
    v9 = 0.004973592f / (v7 * v6 * v5) * v3 * 315.0f;
    a1->f0xd0_f32 = v9;
    a1->f0xd4_f32 = v3 * v8 * 22.5f;
    a1->f0xd8_f32 = v8 * a1->f0x344_f32 * 45.0f * v3;
    a1->f0xb8_f32 = v9 * v6 * v6 * v6;
    a1->f0xdc_32 = a2->f0x1c_32;
    a1->f0xe0_32 = a2->f0x28_32;
    v10 = 0.1f / v1;
    a1->f0xe4_f32 = v10;
    a1->f0xe8_f32 = v10 * v10;
    a1->f0xec_f32 = 1.0f / v10;
    a1->f0xf0_32 = a2->f0x18_32;
    a1->f0xf4_f32 = v1 * a1->f0x334_f32;
    a1->f0xf8_32 = a2->f0x3c_32;
    a1->f0xfc_32 = a2->f0x40_32;
    v11 = a2->f0x44_f32;
    a1->f0x33c_f32 = v11;
    a1->f0x100_f32 = v11 * v11;
    a1->f0x104_32 = a2->f0x48_32;
    a1->f0x108_32 = a2->f0x4c_32;
    v12 = a2->f0x50_f32;
    a1->f0x340_f32 = v12;
    a1->f0x10c_f32 = v12 * v12;
    a1->f0x110_32 = a2->f0x54_32;
    a1->f0x114_32 = a1->f0xc0_32;
    v13 = a1->f0xf0_32;
    a1->f0x118_32 = v13;
    v14 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
    a1->f0x11c_32 = v14;
    a1->f0x120_f32 = (float)(int64_t)(uint64_t)v14 * a1->f0x114_f32;
    v15 = v1 * a1->f0x338_f32;
    a1->f0x124_f32 = v15;
    a1->f0x128_f32 = v15 + v15;
    v16 = a1->f0xf4_f32;
    a1->f0x12c_f32 = v16;
    a1->f0x130_f32 = v16 + v15 + 0.001f;
    a1->f0x13c_32 = a2->f0x60_32;
    a1->f0x140_32 = a2->f0x64_32;
    a1->f0x144_32 = a2->f0x68_32;
    a1->f0x148_32 = a2->f0x6c_32;
    a1->f0x14c_32 = 0;
    a1->f0x14c_32 = (a2->f0x70_8 & 1) != 0 ? 1 : a1->f0x14c_32;
    if ((a2->f0x70_8 & 2) != 0) {
        a1->f0x14c_32 = a1->f0x14c_32 | 2;
    }
    a1->f0x350_32 = a1->f0x130_32;
    a1->f0x358_32 = a2->f0x5c_32;
    a1->f0x35c_32 = a2->f0x70_32;
    v17 = a1->f0x328_16;
    if (a1->f0x68_64 != 0) {
        sub_1417dc600();
    }
    a1->f0x60_16 = v17;
    v18 = sub_1417dc5f0(((uint64_t)v17 << 6) + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v19 = (v18 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v19 - 8) = v18;
    a1->f0x68_64 = v19;
    v20 = a1->f0x328_16;
    if (a1->f0x78_64 != 0) {
        sub_1417dc600();
    }
    a1->f0x70_16 = v20;
    v21 = sub_1417dc5f0(((uint64_t)v20 << 6) + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v22 = (v21 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v22 - 8) = v21;
    a1->f0x78_64 = v22;
    a1->f0x80_8 = 0;
    v23 = sub_1417dc5f0(((uint64_t)a1->f0x328_16 << 6) + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v24 = (v23 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v24 - 8) = v23;
    a1->f0x88_64 = v24;
    v25 = sub_1417dc5f0(((uint64_t)a1->f0x328_16 << 6) + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v26 = (v25 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v26 - 8) = v25;
    a1->f0x90_64 = v26;
    a1->f0x98_8 = 0;
    v27 = (uint32_t)a1->f0x328_16 >> 2;
    if (v27 >= a1->f0x20_32) {
        sub_14195c4b0((void *)a1 + 24, v27);
    }
    sub_14194cdd0((void *)a1 + 80, 1024);
    if (a1->f0x40_32 <= 231) {
        sub_141956720((void *)a1 + 56, 231);
    }
    a1->f0x48_64 = 0;
    v28 = (struct s_141983cc0_0 *)sub_1417dc5f0(24, "..\\..\\software\\src\\PxsFluid.cpp", 170) /* likely */;
    a1->f0xa0_64 = (uint64_t)v28;
    if (v28 != NULL) {
        sub_141983cc0(v28, (uint8_t)a1->f0x328_16, insert128(0x3f800000, as_u32(1.0f / a1->f0xc0_f32), 0, 32), a1->f0xf0_32);
    }
    a1->f0x360_8 = 0;
    return;
}
