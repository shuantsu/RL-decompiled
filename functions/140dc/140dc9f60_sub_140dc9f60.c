/* sub_140dc9f60 @ 0x140dc9f60
 * 655 bytes, 32 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc9f77 QueryPerformanceCounter (import)
 *   0x140dc9fcf (indirect)
 *   0x140dca036 sub_1403963c0
 *   0x140dca04b sub_140dcfb30
 *   0x140dca078 sub_1403963c0
 *   0x140dca090 sub_140dcfb30
 *   0x140dca0bd sub_1403963c0
 *   0x140dca0d5 sub_140dcfb30
 *   0x140dca102 sub_1403963c0
 *   0x140dca11a sub_140dcfb30
 *   0x140dca180 sub_140dc4f70
 *   0x140dca1c4 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e41ec0 u"Detected new XInput controller %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140dc9f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc9f60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint32_t f0x214_32;
            uint8_t _pad_0x218[8];
            union { uint64_t f0x220_64; double f0x220_f64; };
            uint8_t _pad_0x228[8];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[4];
            uint64_t f0x260_64; /* pointer */
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint64_t f0x230_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9f60_0) == 624, "");

struct s_140dc9f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_140dc9f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9f60_32) == 1888, "");

struct s_140dc9f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140dc9f60_34 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9f60_33) == 132, "");

struct s_140dc9f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[480];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[24];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[480];
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[24];
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[480];
    uint32_t f0x5f0_32;
    uint8_t _pad_0x5f4[24];
    uint32_t f0x60c_32;
    uint8_t _pad_0x610[480];
    uint32_t f0x7f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc9f60_34) == 2036, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc9f60 sub_140dc9f60 (655 bytes)
// likely: that there is no result (heuristic)
void sub_140dc9f60(struct s_140dc9f60_0 *a1)
{
    double v1;
    uint32_t v2, v6, v14, v18;
    void *v3, *v12;
    struct s_140dc9f60_33 *v4;
    struct s_140dc9f60_34 *v5, *v7, *v8, *v9, *v13;
    int32_t v10, v11, v16, v17;
    uint64_t v15;
    uint128_t v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (v1 >= a1->f0x220_f64) {
        v2 = a1->f0x214_32;
        if (a1->f0x230_32 == 0 && a1->f0x234_32 == 0) {
            a1->f0x230_64 = 1;
            a1->f0x238_32 = v2;
            v3 = *(ptr_u *)&g_1424f2860;
            VCALL(v3, 3)(v3, (void *)a1 + 552) /* likely */;
            a1->f0x214_32 = 0;
            a1->f0x220_f64 = v1 + 0.5;
        }
    }
    if (a1->f0x234_32 == 0) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    v5 = (struct s_140dc9f60_34 *)v4->f0x78_64;
    if (a1->f0x23c_32 == 0 && a1->f0x24c_32 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detected new XInput controller %d", 0) /* likely */;
        v6 = v5->f0xc_32;
        v5->f0x1f0_32 = 1;
        sub_140dcfb30(v4, v6);
    }
    v7 = (struct s_140dc9f60_34 *)v4->f0x78_64;
    if (a1->f0x240_32 == 0 && a1->f0x250_32 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detected new XInput controller %d", 1) /* likely */;
        v7->f0x3f0_32 = 1;
        sub_140dcfb30(v4, v7->f0x20c_32);
    }
    v8 = (struct s_140dc9f60_34 *)v4->f0x78_64;
    if (a1->f0x244_32 == 0 && a1->f0x254_32 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detected new XInput controller %d", 2) /* likely */;
        v8->f0x5f0_32 = 1;
        sub_140dcfb30(v4, v8->f0x40c_32);
    }
    v9 = (struct s_140dc9f60_34 *)v4->f0x78_64;
    if (a1->f0x248_32 == 0 && a1->f0x258_32 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detected new XInput controller %d", 3) /* likely */;
        v9->f0x7f0_32 = 1;
        sub_140dcfb30(v4, v9->f0x60c_32);
    }
    if ((int32_t)a1->f0x268_32 >= 1) {
        v10 = 0;
        do {
            v11 = v4->f0x80_32;
            v12 = (void *)((int64_t)v10 * 1100 + a1->f0x260_64);
            if (v11 < 1) {
                sub_140dc4f70(v4, v12);
            } else {
                v13 = (struct s_140dc9f60_34 *)v4->f0x78_64;
                v14 = 0;
                for (;;) {
                    v15 = ((uint64_t)v14 << 9) + (uint64_t)v13;
                    if (*(uint64_u *)(v12 + 4) == *(uint64_u *)(v15 + 480)) {
                        if (*(uint64_u *)(v12 + 12) == *(uint64_u *)(v15 + 488)) break;
                    }
                    v16 = v14 + 1;
                    if (v16 >= v11) {
                        sub_140dc4f70(v4, v12);
                        break;
                    }
                    v14 = v16;
                }
            }
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < (int32_t)a1->f0x268_32);
    }
    v18 = a1->f0x26c_32;
    a1->f0x268_32 = 0;
    if (v18 != 8) {
        a1->f0x26c_32 = 8;
        a1->f0x260_64 = sub_140324c10(a1->f0x260_64, 8800, 8) /* likely */;
    }
    v19 = *(uint128_u *)&a1->f0x24c_32;
    a1->f0x234_32 = 0;
    *(uint128_u *)&a1->f0x23c_32 = v19;
    return;
}
