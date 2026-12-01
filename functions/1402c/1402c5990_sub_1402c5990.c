/* sub_1402c5990 @ 0x1402c5990
 * 771 bytes, 8 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c5b54 (indirect)
 *   0x1402c5bbe (indirect)
 *   0x1402c5be1 sub_1402c5860
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0764 g_1423b0764 read|write 4
 * interface:
 *   signature: f32@xmm0 sub_1402c5990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5990_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[76];
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[84];
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint8_t _pad_0x184[12];
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
            union { uint32_t f0x198_32; float f0x198_f32; };
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[16];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t f0x1f8_8;
            uint8_t _pad_0x1f9[3];
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint8_t _pad_0x214[4];
            uint64_t f0x218_64; /* pointer */
            uint8_t _pad_0x220[32];
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint8_t _pad_0x248[284];
            uint32_t f0x364_32;
            uint32_t f0x368_32;
            uint32_t f0x36c_32;
            uint64_t f0x370_64;
            uint64_t f0x378_64;
            uint64_t f0x380_64;
            uint64_t f0x388_64;
            uint32_t f0x390_32;
            uint32_t f0x394_32;
            uint64_t f0x398_64;
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            union { uint32_t f0x3a4_32; float f0x3a4_f32; };
            union { uint32_t f0x3a8_32; float f0x3a8_f32; };
            uint64_t f0x3ac_64;
            uint64_t f0x3b4_64;
            uint64_t f0x3bc_64;
            uint64_t f0x3c4_64;
            uint32_t f0x3cc_32;
            uint64_t f0x3d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[408];
            uint64_t f0x198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5990_0) == 984, "");

struct s_1402c5990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5990_1) == 168, "");

// 0x1402c5990 sub_1402c5990 (771 bytes)
// likely: the result (heuristic)
float sub_1402c5990(struct s_1402c5990_0 *a1, struct s_1402c5990_1 *a2)
{
    float v1, v2, v12, v13, v14;
    uint128_t v3;
    uint32_t v4, v10, v11;
    void *v5, *v6, *v7, *v8, *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    a1->f0x108_32 = 2;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x390_32 = 0x3f800000;
    a1->f0x394_32 = 0x3f800000;
    a1->f0x398_64 = 0x3f800000;
    a1->f0x190_32 = 0x3f800000;
    a1->f0x194_32 = 0x3f800000;
    a1->f0x198_64 = 0x3f800000;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_64 = 0;
    v1 = a2->f0x70_f32;
    shadow_0 = 0x3f800000;
    v2 = a2->f0x74_f32;
    shadow_2 = as_u32(v2);
    shadow_1 = as_u32(v1);
    if (!(0.0f > v1)) {
        v3 = *(uint32_u *)(!(v1 > 1.0f) ? (uint64_t)&shadow_1 : (uint64_t)&shadow_0);
    } else {
        v3 = 0;
    }
    shadow_0 = 0x3f800000;
    a1->f0x1f0_32 = v3;
    if (0.0f > v2) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(!(v2 > 1.0f) ? (uint64_t)&shadow_2 : (uint64_t)&shadow_0);
    }
    a1->f0x1f4_32 = v4;
    a1->f0x20c_32 = a2->f0x84_32;
    a1->f0x210_32 = a2->f0x88_32;
    a1->f0x218_64 = a2->f0x8_64;
    a1->f0x3d0_64 = 0;
    a1->f0x1f8_8 = a2->f0x8c_8;
    a1->f0x1fc_32 = a2->f0x90_32;
    a1->f0x200_32 = a2->f0x94_32;
    a1->f0x204_32 = a2->f0x98_32;
    a1->f0x208_32 = a2->f0x9c_32;
    v5 = (void *)a1 + 16;
    *(uint128_u *)v5 = *(uint128_u *)((void *)a2 + 16);
    v6 = (void *)a1 + 32;
    *(uint128_u *)v6 = *(uint128_u *)((void *)a2 + 32);
    v7 = (void *)a1 + 48;
    *(uint128_u *)v7 = *(uint128_u *)((void *)a2 + 48);
    v8 = (void *)a1 + 64;
    *(uint128_u *)v8 = *(uint128_u *)((void *)a2 + 64);
    v9 = (void *)a1->f0x218_64;
    if (v9 != NULL) {
        VCALL(v9, 1)(v9, v5, v3, 1.0f) /* likely */;
    }
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)v5;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)v6;
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)v7;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)v8;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xfc_32 = a2->f0x78_32;
    a1->f0x104_32 = a2->f0x7c_32;
    a1->f0x100_32 = a2->f0x80_32;
    VCALL(a1, 2)(a1, a2->f0x50_64) /* likely */;
    v10 = *(uint32_u *)&g_1423b0764;
    a1->f0x244_32 = v10;
    v11 = a2->f0x0_32;
    *(uint32_u *)&g_1423b0764 = v10 + 1;
    sub_1402c5860(a1, v11, (void *)a2 + 96);
    a1->f0x240_32 = 0;
    a1->f0x370_64 = 0;
    a1->f0x378_64 = 0;
    a1->f0x380_64 = 0;
    a1->f0x388_64 = 0;
    v12 = a1->f0x180_f32;
    v13 = v12 * a1->f0x194_f32;
    v14 = v12 * a1->f0x198_f32;
    a1->f0x3a0_f32 = v12 * a1->f0x190_f32;
    a1->f0x3a4_f32 = v13;
    a1->f0x3a8_f32 = v14;
    a1->f0x3ac_64 = 0;
    a1->f0x3b4_64 = 0;
    a1->f0x3bc_64 = 0;
    a1->f0x3c4_64 = 0;
    a1->f0x3cc_32 = 0;
    a1->f0x368_32 = a2->f0xa0_32;
    a1->f0x36c_32 = a2->f0xa4_32;
    a1->f0x364_32 = 0;
    return v14;
}
