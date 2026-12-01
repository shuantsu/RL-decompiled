/* sub_1408ebad0 @ 0x1408ebad0
 * 926 bytes, 17 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ebc25 (indirect)
 *   0x1408ebc49 (indirect)
 *   0x1408ebc6d (indirect)
 *   0x1408ebc91 (indirect)
 *   0x1408ebcb5 (indirect)
 *   0x1408ebcd9 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b258 g_141b7b258 stored
 *   0x141b8b9a0 g_141b8b9a0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141b90ac0 g_141b90ac0 stored
 *   0x141b90b40 g_141b90b40 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1408ebad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ebad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[532];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[176];
    uint64_t f0x328_64;
    uint64_t f0x330_64; /* pointer */
    uint8_t _pad_0x338[72];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
    uint64_t f0x38c_64;
    uint64_t f0x394_64;
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
    uint32_t f0x3a8_32;
    uint64_t f0x3ac_64;
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ebad0_0) == 960, "");

struct s_1408ebad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[532];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[176];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[80];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
    uint64_t f0x38c_64;
    uint64_t f0x394_64;
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
    uint32_t f0x3a8_32;
    uint64_t f0x3ac_64;
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ebad0_1) == 960, "");

// 0x1408ebad0 sub_1408ebad0 (926 bytes)
// likely: the result (heuristic)
struct s_1408ebad0_0 *sub_1408ebad0(struct s_1408ebad0_0 *a1, struct s_1408ebad0_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v11, *v13, *v15, *v17, *v19, *v21;
    uint64_t v3, v7, v9, v10, v12, v14, v16, v18, v20;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_64 = (uint64_t)&g_141b7b258;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a1->f0x30_32 ^ ((a1->f0x30_32 ^ a2->f0x30_32) & 1);
    a1->f0x10_64 = (uint64_t)&g_141b8b9a0;
    v1 = (void *)a2 + 56;
    v2 = (void *)a1 + 56;
    v3 = 2;
    do {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        v4 = v2 + 128;
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v1 = v1 + 128;
        v2 = v4;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(uint64_u *)v4 = *(uint64_u *)v1;
    v5 = (void *)a2 + 320;
    v6 = (void *)a1 + 320;
    v7 = 2;
    for (;;) {
        *(uint128_u *)v6 = *(uint128_u *)v5;
        *(uint128_u *)(v6 + 16) = *(uint128_u *)(v5 + 16);
        *(uint128_u *)(v6 + 32) = *(uint128_u *)(v5 + 32);
        *(uint128_u *)(v6 + 48) = *(uint128_u *)(v5 + 48);
        *(uint128_u *)(v6 + 64) = *(uint128_u *)(v5 + 64);
        *(uint128_u *)(v6 + 80) = *(uint128_u *)(v5 + 80);
        *(uint128_u *)(v6 + 96) = *(uint128_u *)(v5 + 96);
        v8 = v6 + 128;
        *(uint128_u *)(v6 + 112) = *(uint128_u *)(v5 + 112);
        v5 = v5 + 128;
        v9 = v7 - 1;
        if (v7 != 1) {
            v6 = v8;
            v7 = v9;
        } else {
            break;
        }
    }
    *(uint64_u *)v8 = *(uint64_u *)v5;
    v10 = a2->f0x248_64;
    a1->f0x248_64 = v10;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 211)(v11, v10, v9) /* likely */;
    }
    v12 = a2->f0x250_64;
    a1->f0x250_64 = v12;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 211)(v13, v12) /* likely */;
    }
    v14 = a2->f0x258_64;
    a1->f0x258_64 = v14;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 211)(v15, v14) /* likely */;
    }
    v16 = a2->f0x260_64;
    a1->f0x260_64 = v16;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 211)(v17, v16) /* likely */;
    }
    v18 = a2->f0x268_64;
    a1->f0x268_64 = v18;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 211)(v19, v18) /* likely */;
    }
    v20 = a2->f0x270_64;
    a1->f0x270_64 = v20;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 211)(v21, v20) /* likely */;
    }
    *(uint128_u *)((void *)a1 + 632) = *(uint128_u *)((void *)a2 + 632);
    a1->f0x10_64 = (uint64_t)&g_141b8bcf8;
    *(uint128_u *)((void *)a1 + 648) = *(uint128_u *)((void *)a2 + 648);
    *(uint128_u *)((void *)a1 + 664) = *(uint128_u *)((void *)a2 + 664);
    *(uint128_u *)((void *)a1 + 680) = *(uint128_u *)((void *)a2 + 680);
    *(uint128_u *)((void *)a1 + 696) = *(uint128_u *)((void *)a2 + 696);
    *(uint128_u *)((void *)a1 + 712) = *(uint128_u *)((void *)a2 + 712);
    *(uint128_u *)((void *)a1 + 728) = *(uint128_u *)((void *)a2 + 728);
    *(uint128_u *)((void *)a1 + 744) = *(uint128_u *)((void *)a2 + 744);
    *(uint128_u *)((void *)a1 + 760) = *(uint128_u *)((void *)a2 + 760);
    *(uint128_u *)((void *)a1 + 776) = *(uint128_u *)((void *)a2 + 776);
    *(uint128_u *)((void *)a1 + 792) = *(uint128_u *)((void *)a2 + 792);
    a1->f0x328_64 = a2->f0x328_64;
    a1->f0x330_64 = (uint64_t)&g_141b8bd78;
    *(uint128_u *)((void *)a1 + 832) = *(uint128_u *)((void *)a2 + 832);
    *(uint128_u *)((void *)a1 + 848) = *(uint128_u *)((void *)a2 + 848);
    *(uint128_u *)((void *)a1 + 864) = *(uint128_u *)((void *)a2 + 864);
    *(uint128_u *)((void *)a1 + 880) = *(uint128_u *)((void *)a2 + 880);
    a1->f0x380_64 = a2->f0x380_64;
    a1->f0x388_32 = a2->f0x388_32;
    a1->f0x38c_64 = a2->f0x38c_64;
    a1->f0x394_64 = a2->f0x394_64;
    a1->f0x39c_32 = a2->f0x39c_32;
    a1->f0x3a0_64 = a2->f0x3a0_64;
    a1->f0x3a8_32 = a2->f0x3a8_32;
    a1->f0x3ac_64 = a2->f0x3ac_64;
    a1->f0x3b4_32 = a2->f0x3b4_32;
    a1->f0x3b8_64 = a2->f0x3b8_64;
    a1->f0x10_64 = (uint64_t)&g_141b90ac0;
    a1->f0x330_64 = (uint64_t)&g_141b90b40;
    return a1;
}
