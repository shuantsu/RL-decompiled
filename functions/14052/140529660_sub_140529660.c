/* sub_140529660 @ 0x140529660
 * 865 bytes, 34 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052969e sub_1405778a0
 *   0x1405296e7 (indirect)
 *   0x14052974b sub_1405778a0
 *   0x140529794 (indirect)
 *   0x1405297b3 sub_140a8fd90
 *   0x1405297bb sub_14041a810
 *   0x1405297cf sub_1405778a0
 *   0x1405297ea sub_14040f2f0
 *   0x14052985d sub_140550340
 *   0x14052986a atexit
 *   0x140529891 sub_1405778a0
 *   0x1405298b0 sub_14040f2f0
 *   0x140529916 sub_140550340
 *   0x140529923 atexit
 *   0x140529943 sub_1405778a0
 *   0x14052999c (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b874d0 g_141b874d0 stored
 *   0x1424f3978 g_1424f3978 write|arg 8
 *   0x1424f3988 g_1424f3988 write 16
 *   0x1424f3998 g_1424f3998 read|write 1,4
 *   0x1424f39a0 g_1424f39a0 read|write 8
 *   0x1424f39a8 g_1424f39a8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140529660(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140529660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint8_t _pad_0x11e[2];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[4];
    uint16_t f0x126_16;
    uint8_t _pad_0x128[2];
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint16_t f0x134_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_0) == 310, "");

struct s_140529660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64; /* struct s_140529660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_32) == 1808, "");

struct s_140529660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140529660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_33) == 288, "");

struct s_140529660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_34) == 48, "");

struct s_140529660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64; /* struct s_140529660_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_35) == 1784, "");

struct s_140529660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140529660_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_36) == 288, "");

struct s_140529660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529660_37) == 48, "");

// 0x140529660 sub_140529660 (865 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140529660(struct s_140529660_0 *a1, uint64_t a2)
{
    uint16_t v1, v6;
    uint32_t v2, v7, v13, v16;
    void *v3, *v8, *v9, *v18;
    float v4, v5;
    uint64_t v10, v11, v12, v14, v15, v17;
    uint8_t local_28[16];

    if (a1->f0x11c_16 != 0) {
        *(uint128_u *)local_28 = 0;
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v1 = a1->f0x11c_16;
        v2 = v1 > 15 ? 16 : (uint32_t)v1;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 134)(v3, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v2, local_28, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x134_16 != 0) {
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        *(float_u *)local_28 = 1.0f / v5;
        *(float_u *)&local_28[4] = 1.0f / v4;
        *(float_u *)&local_28[8] = v5;
        *(float_u *)&local_28[12] = v4;
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v6 = a1->f0x134_16;
        v7 = v6 > 15 ? 16 : (uint32_t)v6;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x130_16, a1->f0x132_16, v7, local_28, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x120_16 == 0) {
        v9 = (void *)a1 + 32;
    } else {
        v10 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 70);
        v11 = sub_14041a810();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        sub_14040f2f0(a1->f0x60_64, (void *)a1 + 286, v11, v10, 0);
        v9 = (void *)a1 + 32;
    }
    if (a1->f0x126_16 != 0) {
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1800) + 280) + 40);
        v13 = *(uint32_u *)&g_1424f39a8;
        if (((uint8_t)v13 & 1) == 0) {
            *(uint32_u *)&g_1424f39a8 = v13 | 1;
            *(uint128_u *)&g_1424f3988 = 0;
            *(uint32_u *)&g_1424f3998 = *(uint32_u *)&g_1424f3998 & 0xfffffffe;
            *(ptr_u *)&g_1424f3978 = (void *)&g_141b874d0;
            *(uint64_u *)&g_1424f39a0 = 0;
            sub_140550340(&g_1424f3978);
            atexit(sub_141a03e30);
            v9 = (void *)a1 + 32;
        }
        if ((*(uint8_t *)&g_1424f3998 & 1) == 0) {
            for (;;) {
            }
        }
        v14 = *(uint64_u *)&g_1424f39a0;
        if ((*(uint8_t *)v9 & 1) == 0) {
            sub_1405778a0(a1);
            v9 = (void *)a1 + 32;
        }
        sub_14040f2f0(a1->f0x60_64, (void *)a1 + 292, v14, v12, 0);
    }
    if (a1->f0x12c_16 == 0) {
        return;
    }
    v15 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1776) + 280) + 40);
    v16 = *(uint32_u *)&g_1424f39a8;
    if (((uint8_t)v16 & 1) == 0) {
        *(uint32_u *)&g_1424f39a8 = v16 | 1;
        *(uint128_u *)&g_1424f3988 = 0;
        *(uint32_u *)&g_1424f3998 = *(uint32_u *)&g_1424f3998 & 0xfffffffe;
        *(ptr_u *)&g_1424f3978 = (void *)&g_141b874d0;
        *(uint64_u *)&g_1424f39a0 = 0;
        sub_140550340(&g_1424f3978);
        atexit(sub_141a03e30);
    }
    if ((*(uint8_t *)&g_1424f3998 & 1) == 0) {
        for (;;) {
        }
    }
    v17 = *(uint64_u *)&g_1424f39a0;
    if ((*(uint8_t *)v9 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x12c_16 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 107)(v18, a1->f0x60_64, a1->f0x12a_16, a1->f0x12e_16, v17, v15, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
