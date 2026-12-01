/* sub_140aa06e0 @ 0x140aa06e0
 * 1083 bytes, 11 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db180, unwind sub_1419db1a0, unwind sub_1419db1c0, unwind sub_1419db1e0, unwind sub_1419db200, unwind sub_1419db220, unwind sub_1419db240, unwind sub_1419db260 (+1)
 * calls:
 *   0x140aa071e sub_140a5b3e0
 *   0x140aa0834 sub_140a9ff90
 *   0x140aa0966 sub_140390380
 *   0x140aa0a9b sub_14041aee0
 *   0x140aa0ac2 sub_140375a70
 *   0x140aa0afb sub_14041aee0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: i64@rax sub_140aa06e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6f300_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140aa06e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa06e0_2) == 85, "");

struct s_140aa06e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa06e0_1) == 305, "");

struct s_140aa06e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140aa06e0_1 * */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* struct s_140aa06e0_2 * */
            uint64_t f0x68_64;
            uint64_t f0x70_64;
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
            uint8_t _pad1_0x508[108];
            uint32_t f0x574_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa06e0_0) == 1400, "");

struct s_14041aee0_1; /* likely: accessed elsewhere (types.h) */

struct s_140aa06e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[260];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[4];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint8_t _pad_0x125[3];
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[284];
            uint32_t f0x124_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa06e0_32) == 300, "");

struct s_140a9ff90_1; /* likely: accessed elsewhere (types.h) */

// 0x140aa06e0 sub_140aa06e0 (1083 bytes)
// likely: the result (heuristic)
struct s_140aa06e0_0 *sub_140aa06e0(struct s_140aa06e0_0 *a1, struct s_140aa06e0_1 *a2, struct s_140aa06e0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_140a9ff90_1 *v5;
    struct s_140aa06e0_32 *v6;
    struct s_14041aee0_1 *v14;
    uint64_t v16, v17, v18;
    uint64_t local_38;

    v1 = a6;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = (struct s_140a9ff90_1 *)a10;
    v6 = (struct s_140aa06e0_32 *)a5;
    local_38 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a2;
    sub_140a5b3e0((void *)a1 + 16, a2);
    a1->f0x60_64 = (uint64_t)a3;
    a1->f0x68_64 = a4;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_64 = v6->f0x0_64;
    a1->f0x84_32 = v6->f0x8_32;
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
    a1->f0x4c0_32 = v6->f0x11c_32;
    v7 = v6->f0x120_32;
    v8 = (uint128_t)v6->f0x8_32 ^ 0x80000000;
    v9 = (uint128_t)v6->f0x4_32 ^ 0x80000000;
    a1->f0x4c4_32 = v6->f0x0_32 ^ 0x80000000;
    a1->f0x4c8_32 = v9;
    a1->f0x4cc_32 = v8;
    a1->f0x4d0_32 = v7;
    a1->f0x4dc_32 = v4;
    a1->f0x4e0_32 = v3;
    a1->f0x4e4_32 = v2;
    sub_140a9ff90((void *)a1 + 1256, v5);
    a1->f0x500_32 = v6->f0x128_32;
    a1->f0x504_32 = a1->f0x504_32 & 0xfffffff0;
    v10 = a1->f0x504_32;
    v11 = (((v6->f0x124_32 << 4) ^ v10) & 0x10) ^ v10;
    a1->f0x504_32 = v11;
    v12 = ((v1 & 1) << 6) ^ (((((v6->f0x124_32 << 4) ^ v11) & 0x20) ^ v11) & 0xffffffbf);
    a1->f0x504_32 = v12 & 0xffffff7f;
    if ((a3->f0x54_8 & 4) != 0 || (int8_t)a2->f0x130_8 <= -1) {
        if ((v6->f0x124_8 & 2) != 0) {
            v13 = 0;
        } else if (v1 == 0) {
            v13 = 256;
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
    }
    a1->f0x504_32 = (v12 & 0xfffffe7f) | v13;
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
    if ((a1->f0x504_8 & 0x40) == 0) {
        *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)v6 + 144);
        *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)v6 + 160);
        *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)((void *)v6 + 176);
        *(uint128_u *)((void *)a1 + 256) = *(uint128_u *)((void *)v6 + 192);
        v14 = (void *)a1 + 144;
        *(uint128_u *)v14 = *(uint128_u *)((void *)v6 + 80);
        *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)v6 + 96);
        *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)v6 + 112);
        *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)v6 + 128);
        v15 = v6->f0x110_32;
    } else {
        a1->f0x574_32 = 60;
        v16 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
        v17 = v16 + 1440;
        if (v17 > *(uint64_u *)&g_1424f6938) {
            sub_140390380(&g_1424f6920, 1448);
            v16 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v17 = v16 + 1440;
        }
        *(uint64_u *)&g_1424f6930 = v17;
        a1->f0x568_64 = v16;
        *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)v6 + 80);
        *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)v6 + 96);
        *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)((void *)v6 + 112);
        *(uint128_u *)((void *)a1 + 256) = *(uint128_u *)((void *)v6 + 128);
        v18 = ((a1->f0x504_8 & 0x10) == 0 ? (uint32_t)16 : 208) + (uint64_t)v6;
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)v18;
        *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)(v18 + 16);
        *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)(v18 + 32);
        *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)(v18 + 48);
        v15 = v6->f0x114_32;
        v14 = (void *)v6 + 16;
    }
    a1->f0x150_32 = v15;
    sub_14041aee0((void *)a1 + 640, v14, 1);
    *(uint128_u *)((void *)a1 + 272) = sub_140375a70(0, *(uint128_u *)((void *)a1 + 224), *(uint128_u *)((void *)a1 + 240), *(uint128_u *)((void *)a1 + 256));
    *(uint128_u *)((void *)a1 + 288) = __clobbered_xmm1;
    *(uint128_u *)((void *)a1 + 304) = __clobbered_xmm2;
    *(uint128_u *)((void *)a1 + 320) = __clobbered_xmm3;
    sub_14041aee0((void *)a1 + 928, (void *)a1 + 208, 1);
    return a1;
}
