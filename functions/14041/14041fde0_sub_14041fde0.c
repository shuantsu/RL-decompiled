/* sub_14041fde0 @ 0x14041fde0
 * 765 bytes, 17 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041fe4d (indirect)
 *   0x14041fe83 (indirect)
 *   0x14041feb4 (indirect)
 *   0x14041fefb sub_140550340
 *   0x14041ff08 atexit
 *   0x14041ff2a (indirect)
 *   0x14041ff71 sub_140550340
 *   0x14041ff7e atexit
 *   0x14041ffa3 (indirect)
 *   0x14041ffd7 sub_14040ecf0
 *   0x14041ffde sub_14040efb0
 *   0x140420024 sub_140550340
 *   0x140420031 atexit
 *   0x140420053 (indirect)
 *   0x140420059 sub_14041a690
 *   0x140420072 (indirect)
 *   0x1404200b0 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b87290 g_141b87290 stored
 *   0x141b872e0 g_141b872e0 stored
 *   0x141b87330 g_141b87330 stored
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 1,4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 *   0x1424f3860 g_1424f3860 write|arg 8
 *   0x1424f3870 g_1424f3870 write 16
 *   0x1424f3880 g_1424f3880 read|write 1,4
 *   0x1424f3888 g_1424f3888 read|write 8
 *   0x1424f3890 g_1424f3890 read|write 4
 *   0x1424f3898 g_1424f3898 write|arg 8
 *   0x1424f38a8 g_1424f38a8 write 16
 *   0x1424f38b8 g_1424f38b8 read|write 1,4
 *   (5 more)
 * interface:
 *   signature: i64@rax sub_14041fde0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404616a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14041fde0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fde0_1) == 144, "");

struct s_14041fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fde0_32) == 1624, "");

struct s_14041fde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fde0_33) == 1624, "");

// 0x14041fde0 sub_14041fde0 (765 bytes)
// likely: the result (heuristic)
uint64_t sub_14041fde0(uint64_t a1, struct s_14041fde0_1 *a2, struct s_1404616a0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v6, v8, v10, v12;
    int32_t v2;
    void *v3, *v4, *v5, *v7, *v9, *v13, *v15, *v16;
    uint64_t v11, v14;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_142505fec;
    v2 = a2->f0x8c_32;
    shadow_1 = 0;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 153)(v3, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1616), 0) /* likely */;
    local_58 = 0;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 176)(v4, 1, &local_58, 0, 0, 0, 0) /* likely */;
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 93)(v5, 0, 0, 0.0, v1 & 0xfffffffe, (v2 - (v2 >> 31)) >> 1, 0x3f800000) /* likely */;
    v6 = *(uint32_u *)&g_1424f38c8;
    if (((uint8_t)v6 & 1) == 0) {
        *(uint32_u *)&g_1424f38c8 = v6 | 1;
        *(uint128_u *)&g_1424f38a8 = 0;
        *(uint32_u *)&g_1424f38b8 = *(uint32_u *)&g_1424f38b8 & 0xfffffffe;
        *(ptr_u *)&g_1424f3898 = (void *)&g_141b87330;
        *(uint64_u *)&g_1424f38c0 = 0;
        sub_140550340(&g_1424f3898);
        atexit(sub_141a03cf0);
    }
    if ((*(uint8_t *)&g_1424f38b8 & 1) == 0) {
        for (;;) {
        }
    }
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 151)(v7, *(uint64_u *)&g_1424f38c0) /* likely */;
    v8 = *(uint32_u *)&g_1424f3890;
    if (((uint8_t)v8 & 1) == 0) {
        *(uint32_u *)&g_1424f3890 = v8 | 1;
        *(uint128_u *)&g_1424f3870 = 0;
        *(uint32_u *)&g_1424f3880 = *(uint32_u *)&g_1424f3880 & 0xfffffffe;
        *(ptr_u *)&g_1424f3860 = (void *)&g_141b872e0;
        *(uint64_u *)&g_1424f3888 = 0;
        sub_140550340(&g_1424f3860);
        atexit(sub_141a03d90);
    }
    if ((*(uint8_t *)&g_1424f3880 & 1) == 0) {
        for (;;) {
        }
    }
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 91)(v9, *(uint64_u *)&g_1424f3888) /* likely */;
    v10 = a5;
    v11 = a6;
    if (a7 == 0) {
        sub_14040efb0(a1, a2, a3, a4, v11, v10);
    } else {
        sub_14040ecf0(a1, a2, a3, a4, v11, v10);
    }
    v12 = *(uint32_u *)&g_1424f3858;
    if (((uint8_t)v12 & 1) == 0) {
        *(uint32_u *)&g_1424f3858 = v12 | 1;
        *(uint128_u *)&g_1424f3838 = 0;
        *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
        *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
        *(uint64_u *)&g_1424f3850 = 0;
        sub_140550340(&g_1424f3828);
        atexit(sub_141a03de0);
    }
    if ((*(uint8_t *)&g_1424f3848 & 1) != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 91)(v13, *(uint64_u *)&g_1424f3850) /* likely */;
        v14 = sub_14041a690();
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 151)(v15, v14) /* likely */;
        local_58 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_48 = 0xffffffff;
        local_40 = 0;
        v16 = *(ptr_u *)&g_1424f43b0;
        return VCALL(v16, 63)(v16, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1616), 0, &local_58) /* likely */;
    }
    for (;;) {
    }
}
