/* sub_140a9da90 @ 0x140a9da90
 * 858 bytes, 51 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419daeb0, unwind sub_1419daed0, unwind sub_1419daee0, unwind sub_1419daef0, unwind sub_1419daf10, unwind sub_1419daf20
 * calls:
 *   0x140a9dac6 sub_1405778a0
 *   0x140a9db47 sub_140550340
 *   0x140a9db54 atexit
 *   0x140a9dbb2 sub_140550340
 *   0x140a9dbbf atexit
 *   0x140a9dc1c sub_140550340
 *   0x140a9dc29 atexit
 *   0x140a9dc43 sub_14041a810
 *   0x140a9dc4a sub_14041a910
 *   0x140a9dc82 sub_14040f2f0
 *   0x140a9dcaa sub_14041a910
 *   0x140a9dcc1 sub_14040f2f0
 *   0x140a9dd00 (indirect)
 *   0x140a9dd0d sub_1405becd0
 *   0x140a9dd33 sub_14041a910
 *   0x140a9dd89 (indirect)
 *   0x140a9ddb2 (indirect)
 *   0x140a9ddc9 sub_140580dc0
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ba7e88 g_141ba7e88 stored
 *   0x141d2df50 g_141d2df50 stored
 *   0x141d2dfa0 g_141d2dfa0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f53d0 g_1424f53d0 write|arg 8
 *   0x1424f53e0 g_1424f53e0 write 16
 *   0x1424f53f0 g_1424f53f0 read|write 1,4
 *   0x1424f53f8 g_1424f53f8 read|write 8
 *   0x1424f5400 g_1424f5400 read|write 4
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142506988 g_142506988 read 8
 *   0x142508708 g_142508708 write|arg 8
 *   0x142508718 g_142508718 write 16
 *   0x142508728 g_142508728 read|write 1,4
 *   (7 more)
 * interface:
 *   signature: void sub_140a9da90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140a9da90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9da90_2) == 104, "");

struct s_140a9da90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1356];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9da90_1) == 1360, "");

struct s_140a9da90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[20];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[4];
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9da90_0) == 48, "");

struct s_140a9da90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9da90_32) == 296, "");

struct s_140a9da90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9da90_33) == 312, "");

// 0x140a9da90 sub_140a9da90 (858 bytes)
// likely: that there is no result (heuristic)
void sub_140a9da90(struct s_140a9da90_0 *a1, struct s_140a9da90_1 *a2, struct s_140a9da90_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v11, v12, v13;
    uint32_t v4, v5, v6, v7, v9;
    void *v10, *v14, *v15;

    v1 = a5;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        if ((a3->f0x20_8 & 1) == 0) {
            sub_1405778a0(a3);
        }
        v2 = a3->f0x60_64;
    }
    if (a1->f0x2_16 != 0) {
        if (a4 == 0) {
            v3 = sub_14041a910();
        } else if (a4 == 1) {
            v3 = sub_14041a810();
        } else if (a4 == 2) {
            v4 = *(uint32_u *)&g_1424f5400;
            if (((uint8_t)v4 & 1) == 0) {
                *(uint32_u *)&g_1424f5400 = v4 | 1;
                *(uint128_u *)&g_1424f53e0 = 0;
                *(uint32_u *)&g_1424f53f0 = *(uint32_u *)&g_1424f53f0 & 0xfffffffe;
                *(ptr_u *)&g_1424f53d0 = (void *)&g_141ba7e88;
                *(uint64_u *)&g_1424f53f8 = 0;
                sub_140550340(&g_1424f53d0);
                atexit(sub_141a06eb0);
            }
            if ((*(uint8_t *)&g_1424f53f0 & 1) == 0) {
                for (;;) {
                }
            }
            v3 = *(uint64_u *)&g_1424f53f8;
        } else {
            v5 = a4 - 3;
            if (a4 == 3) {
                v6 = *(uint32_u *)&g_142508770;
                if (((uint8_t)v6 & 1) == 0) {
                    *(uint32_u *)&g_142508770 = v6 | 1;
                    *(uint128_u *)&g_142508750 = 0;
                    *(uint32_u *)&g_142508760 = *(uint32_u *)&g_142508760 & 0xfffffffe;
                    *(ptr_u *)&g_142508740 = (void *)&g_141d2dfa0;
                    *(uint64_u *)&g_142508768 = 0;
                    sub_140550340(&g_142508740);
                    atexit(sub_141a1f3b0);
                }
                if ((*(uint8_t *)&g_142508760 & 1) == 0) {
                    for (;;) {
                    }
                }
                v3 = *(uint64_u *)&g_142508768;
            } else if (a4 != 4) {
                v3 = sub_14041a910();
            } else {
                v7 = *(uint32_u *)&g_142508738;
                if (((uint8_t)v5 & (uint8_t)v7) == 0) {
                    *(uint32_u *)&g_142508738 = v7 | v5;
                    *(uint128_u *)&g_142508718 = 0;
                    *(uint32_u *)&g_142508728 = *(uint32_u *)&g_142508728 & 0xfffffffe;
                    *(ptr_u *)&g_142508708 = (void *)&g_141d2df50;
                    *(uint64_u *)&g_142508730 = 0;
                    sub_140550340(&g_142508708);
                    atexit(sub_141a1f400);
                }
                if ((*(uint8_t *)&g_142508728 & 1) == 0) {
                    for (;;) {
                    }
                }
                v3 = *(uint64_u *)&g_142508730;
            }
        }
        if (a2->f0x54c_32 != 0) {
            v1 = *(uint64_u *)&g_142506988 + 800;
        }
        sub_14040f2f0(v2, a1, v3, *(uint64_u *)v1, 0);
    }
    if (a1->f0x8_16 != 0) {
        if (*(uint32_u *)&g_1424f69b4 != 0) {
            v8 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 288);
            if (v8 != 0) {
                sub_14040f2f0(v2, (void *)a1 + 6, sub_14041a910(), v8, 0);
            }
        }
    }
    v9 = *(uint32_u *)&g_1422c2a40;
    if ((v9 == 4 || v9 - 8 <= 4) && a1->f0xe_16 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 101)(v10, v2, a1->f0xc_16, *(uint64_u *)(*(uint64_u *)&g_142506988 + 304)) /* likely */;
    }
    if (a1->f0x26_16 != 0) {
        if ((uint8_t)sub_1405becd0() == 0) {
            v11 = *(uint64_u *)&g_1424fef00 + 40;
        } else {
            v11 = *(uint64_u *)&g_142506988 + 1280;
        }
        v12 = *(uint64_u *)v11;
        v13 = sub_14041a910();
        if (a1->f0x26_16 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 107)(v14, v2, a1->f0x24_16, a1->f0x28_16, v13, v12, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 146)(v15, a2, v2, (void *)a1 + 18, (void *)a1 + 24, (void *)a1 + 30) /* likely */;
    if (a1->f0x2e_16 != 0) {
        sub_140580dc0(v2, (void *)a1 + 42, 0);
    }
    return;
}
