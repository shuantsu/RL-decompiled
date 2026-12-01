/* sub_140aa0b20 @ 0x140aa0b20
 * 781 bytes, 5 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db2a0, unwind sub_1419db2c0, unwind sub_1419db2e0, unwind sub_1419db300, unwind sub_1419db320, unwind sub_1419db340, unwind sub_1419db360, unwind sub_1419db380 (+1)
 * calls:
 *   0x140aa0b56 sub_140a5b3e0
 *   0x140aa0c4b sub_140a9ff90
 *   0x140aa0d35 sub_140375a70
 *   0x140aa0d7b (indirect)
 *   0x140aa0de5 sub_14041aee0
 *   0x140aa0dfe sub_14041aee0
 *   0x140aa0e13 sub_14041aee0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140aa0b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6f300_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140aa0b20_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[260];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[8];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0b20_3) == 300, "");

struct s_140aa0b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0b20_1) == 8, "");

struct s_140aa0b20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140aa0b20_1 * */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[200];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[108];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[8];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[136];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[8];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[104];
            uint64_t f0x2e0_64;
            uint8_t _pad_0x2e8[8];
            uint64_t f0x2f0_64;
            uint8_t _pad_0x2f8[136];
            uint64_t f0x380_64;
            uint8_t _pad_0x388[8];
            uint64_t f0x390_64;
            uint8_t _pad_0x398[104];
            uint64_t f0x400_64;
            uint8_t _pad_0x408[8];
            uint64_t f0x410_64;
            uint8_t _pad_0x418[136];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[8];
            uint64_t f0x4b0_64;
            uint8_t _pad_0x4b8[8];
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
            uint32_t f0x4c8_32;
            uint32_t f0x4cc_32;
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[8];
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[24];
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t _pad_0x505[19];
            uint64_t f0x518_64;
            uint64_t f0x520_64;
            uint64_t f0x528_64;
            uint64_t f0x530_64;
            uint64_t f0x538_64;
            uint64_t f0x540_64;
            uint64_t f0x548_64;
            uint64_t f0x550_64;
            uint64_t f0x558_64;
            uint64_t f0x560_64;
            uint64_t f0x568_64;
            uint64_t f0x570_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0b20_0) == 1400, "");

struct s_140a9ff90_1; /* likely: accessed elsewhere (types.h) */

// 0x140aa0b20 sub_140aa0b20 (781 bytes)
// likely: the result (heuristic)
struct s_140aa0b20_0 *sub_140aa0b20(struct s_140aa0b20_0 *a1, struct s_140aa0b20_1 *a2, void *a3, struct s_140aa0b20_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a9ff90_1 *v1;
    void *v2, *v5, *v6, *v7, *v8;
    uint32_t v3, v4, v10, v11, v12;
    int32_t v9;
    uint64_t local_68;
    uint64_t local_58;

    local_68 = (uint64_t)a3;
    local_58 = (uint64_t)a1;
    v1 = (struct s_140a9ff90_1 *)a7;
    a1->f0x0_64 = (uint64_t)a2;
    sub_140a5b3e0((void *)a1 + 16, a2);
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = (uint64_t)a3;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_64 = a4->f0x0_64;
    a1->f0x84_32 = a4->f0x8_32;
    v2 = (void *)a1 + 144;
    *(uint128_u *)v2 = *(uint128_u *)((void *)a4 + 80);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a4 + 96);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)a4 + 112);
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)a4 + 128);
    a1->f0x150_32 = a4->f0x110_32;
    a1->f0x1c0_64 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x260_64 = 0;
    a1->f0x270_64 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x380_64 = 0;
    a1->f0x390_64 = 0;
    a1->f0x400_64 = 0;
    a1->f0x410_64 = 0;
    a1->f0x4a0_64 = 0;
    a1->f0x4b0_64 = 0;
    a1->f0x4c0_32 = a4->f0x11c_32;
    a1->f0x4dc_32 = a5;
    a1->f0x4e0_32 = a6;
    a1->f0x4e4_32 = 0x3f800000;
    sub_140a9ff90((void *)a1 + 1256, v1);
    a1->f0x500_32 = a4->f0x128_32;
    a1->f0x504_32 = a1->f0x504_32 & 0xfffffff0;
    v3 = a1->f0x504_32;
    v4 = (((a4->f0x124_32 << 4) ^ v3) & 0x10) ^ v3;
    a1->f0x504_32 = v4;
    a1->f0x504_32 = (((a4->f0x124_32 & 2) << 4) ^ (v4 & 0xffffffdf)) & 0xfffffe3f;
    a1->f0x518_64 = 0;
    a1->f0x520_64 = 0;
    a1->f0x528_64 = 0;
    a1->f0x530_64 = 0;
    a1->f0x538_64 = 0;
    a1->f0x540_64 = 0;
    a1->f0x548_64 = 0;
    a1->f0x550_64 = 0;
    a1->f0x558_64 = 0;
    a1->f0x560_64 = 0;
    a1->f0x568_64 = 0;
    a1->f0x570_64 = 0;
    v5 = (void *)a1 + 208;
    *(uint128_u *)v5 = *(uint128_u *)((void *)a4 + 144);
    v6 = (void *)a1 + 224;
    *(uint128_u *)v6 = *(uint128_u *)((void *)a4 + 160);
    v7 = (void *)a1 + 240;
    *(uint128_u *)v7 = *(uint128_u *)((void *)a4 + 176);
    v8 = (void *)a1 + 256;
    *(uint128_u *)v8 = *(uint128_u *)((void *)a4 + 192);
    *(uint128_u *)((void *)a1 + 272) = sub_140375a70(0, *(uint128_u *)v6, *(uint128_u *)v7, *(uint128_u *)v8);
    *(uint128_u *)((void *)a1 + 288) = __clobbered_xmm1;
    *(uint128_u *)((void *)a1 + 304) = __clobbered_xmm2;
    *(uint128_u *)((void *)a1 + 320) = __clobbered_xmm3;
    v9 = a1->f0x500_32;
    if (v9 < 0 || (a1->f0x504_8 & 0x10) == 0) {
        v10 = a4->f0x120_32;
        v11 = (uint128_t)a4->f0x8_32 ^ 0x80000000;
        v12 = (uint128_t)a4->f0x4_32 ^ 0x80000000;
        a1->f0x4c4_32 = (uint128_t)a4->f0x0_32 ^ 0x80000000;
        a1->f0x4c8_32 = v12;
        a1->f0x4cc_32 = v11;
        a1->f0x4d0_32 = v10;
    } else {
        *(uint128_u *)&a1->f0x4c4_32 = *(uint128_u *)VCALL(a2, 17)(a2, &local_68, local_68, (uint32_t)v9) /* likely */;
    }
    sub_14041aee0((void *)a1 + 352, (void *)a4 + 16, 1);
    sub_14041aee0((void *)a1 + 640, v2, 1);
    sub_14041aee0((void *)a1 + 928, v5, 1);
    return a1;
}
