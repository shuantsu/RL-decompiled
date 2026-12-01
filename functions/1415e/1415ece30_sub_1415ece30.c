/* sub_1415ece30 @ 0x1415ece30
 * 1921 bytes, 125 blocks, 536 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ecea1 sub_141625d40
 *   0x1415ecf9b sub_1413c5580
 *   0x1415ecfd3 sub_141625540
 *   0x1415ed02c sub_1416253e0
 *   0x1415ed037 sub_1413f2460
 *   0x1415ed06c sub_1416253e0
 *   0x1415ed077 sub_1413f2850
 *   0x1415ed0ac sub_1416253e0
 *   0x1415ed0b7 sub_1413f2960
 *   0x1415ed0ed sub_1416253e0
 *   0x1415ed148 sub_141626760
 *   0x1415ed1b1 sub_141625d40
 *   0x1415ed1c4 sub_1413f2610
 *   0x1415ed1d3 sub_1413c5580
 *   0x1415ed212 sub_141625540
 *   0x1415ed27a sub_141625540
 *   0x1415ed2ce sub_141625540
 *   0x1415ed32f sub_141625540
 *   0x1415ed390 sub_141625540
 *   0x1415ed438 sub_141625d40
 *   0x1415ed44b sub_1413f29b0
 *   0x1415ed45a sub_1413c5580
 *   0x1415ed465 sub_141375160
 *   0x1415ed49c sub_1416257c0
 *   0x1415ed50e sub_1416253e0
 *   0x1415ed519 sub_1413f28d0
 *   0x1415ed542 sub_1413f06f0
 *   0x1415ed55f sub_141560fd0
 *   0x1415ed56f sub_1416257c0
 *   0x1415ed57f sub_1413f2940
 *   0x1415ed58e sub_1413f0ff0
 * structure: 41 ifs, 0 switches, 5 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142021754 "center"
 *   0x142022d88 "justify"
 * interface:
 *   signature: void sub_1415ece30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ece30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ece30_32 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[12];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[8];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[12];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[12];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[8];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[12];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64; /* struct s_1415ece30_39 * */
    uint8_t _pad_0x208[32];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[12];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[8];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[12];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_0) == 608, "");

struct s_1415ece30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_2) == 68, "");

struct s_1415ece30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_1) == 28, "");

struct s_1415ece30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ece30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_32) == 136, "");

struct s_1415ece30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ece30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_33) == 24, "");

struct s_1415ece30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415ece30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_34) == 512, "");

struct s_1415ece30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_35) == 92, "");

struct s_1415ece30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_36) == 28, "");

struct s_1415ece30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_37) == 28, "");

struct s_1415ece30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_38) == 28, "");

struct s_1415ece30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ece30_39) == 72, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ece30 sub_1415ece30 (1921 bytes)
// likely: that there is no result (heuristic)
void sub_1415ece30(struct s_1415ece30_0 *a1, struct s_1415ece30_1 *a2, struct s_1415ece30_2 *a3)
{
    struct s_1415ece30_34 *v1;
    uint32_t v2, v10, v11, v13, v15, v17, v19, v20, v21, v24, v25, v27, v30, v32, v34, v37, v40, v41,
        v44;
    struct s_1415ece30_35 *v3, *v22, *v38;
    struct s_1415ece30_36 *v4;
    void *v5;
    uint64_t v6, v7, v8, v9, v14, v16, v18, v45, v47, v48;
    int32_t v12, v26, v28, v31, v33, v35;
    struct s_1415ece30_37 *v23;
    uint16_t v29;
    float v36;
    struct s_1415ece30_38 *v39;
    double v42;
    uint128_t v43;
    struct s_1415ece30_39 *v46;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v2 = a1->f0x40_32 & 0x1f;
    if (v2 != 0 && (v2 - 12 > 3 || a1->f0x50_64 != 0)) {
        v3 = (struct s_1415ece30_35 *)v1->f0x1f8_64;
        *(ptr_u *)shadow_3 = (void *)v3 + 64;
        v3->f0x58_32 = v3->f0x58_32 + 1;
        sub_141625d40((void *)a1 + 64, shadow_0, shadow_3);
        v4 = *(ptr_u *)shadow_3;
        v5 = (void *)v4->f0x0_64;
        v6 = 0;
        for (;;) {
            if (*(uint8_t *)(v5 + v6) == *(uint8_t *)("left" + v6)) goto continue_1415eced2;
            v7 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v7) != *(uint8_t *)("right" + v7)) break;
                if (v7 == 5) {
                    a2->f0x1a_16 = a2->f0x1a_16 & 0xfbff;
                    a2->f0x1a_16 = a2->f0x1a_16 | 0x201;
                    goto L_b20;
                }
                v7 = v7 + 1;
            }
            v8 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v8) != *(uint8_t *)("center" + v8)) break;
                if (v8 == 6) {
                    a2->f0x1a_16 = a2->f0x1a_16 | 0x601;
                    goto L_b20;
                }
                v8 = v8 + 1;
            }
            v9 = 0;
            for (;;) {
                if (*(uint8_t *)(v5 + v9) != *(uint8_t *)("justify" + v9)) break;
                if (v9 == 7) {
                    a2->f0x1a_16 = a2->f0x1a_16 & 0xfdff;
                    a2->f0x1a_16 = a2->f0x1a_16 | 0x401;
                    goto L_b20;
                }
                v9 = v9 + 1;
            }
            a2->f0x1a_16 = a2->f0x1a_16 & 0xf9fe;
        L_b20:
            v10 = v4->f0x18_32;
            v4->f0x18_32 = v10 - 1;
            if (v10 != 1) break;
            sub_1413c5580(v4);
            break;
        continue_1415eced2:
            if (v6 == 4) {
                a2->f0x1a_16 = a2->f0x1a_16 & 0xf9ff;
                a2->f0x1a_16 = a2->f0x1a_16 | 1;
                goto L_b20;
            }
            v6 = v6 + 1;
        }
    }
    v11 = a1->f0x60_32 & 0x1f;
    if (v11 == 0 || (v11 - 12 <= 3 && a1->f0x70_64 == 0)) {
        a2->f0x1a_16 = a2->f0x1a_16 & 0xfffd;
        a2->f0x10_16 = 0;
    } else {
        sub_141625540((void *)a1 + 96, shadow_0, shadow_3);
        v12 = *(uint32_u *)shadow_3;
        if (v12 > -1) {
            a2->f0x1a_16 = a2->f0x1a_16 | 2;
            a2->f0x10_16 = v12 > 720 ? 720 : v12;
        } else {
            a2->f0x1a_16 = a2->f0x1a_16 | 2;
            a2->f0x10_16 = 0;
        }
    }
    v13 = a1->f0xa0_32 & 0x1f;
    if (v13 == 0 || (v13 - 12 <= 3 && a1->f0xb0_64 == 0)) {
        a3->f0x40_8 = a3->f0x40_8 & 0xfe;
        a3->f0x42_16 = a3->f0x42_16 & 0xffef;
    } else {
        v14 = sub_1416253e0((void *)a1 + 160);
        sub_1413f2460(a3, (uint8_t)v14);
    }
    v15 = a1->f0x100_32 & 0x1f;
    if (v15 == 0 || (v15 - 12 <= 3 && a1->f0x110_64 == 0)) {
        a3->f0x40_8 = a3->f0x40_8 & 0xfd;
        a3->f0x42_16 = a3->f0x42_16 & 0xffdf;
    } else {
        v16 = sub_1416253e0((void *)a1 + 256);
        sub_1413f2850(a3, (uint8_t)v16);
    }
    v17 = a1->f0x228_32 & 0x1f;
    if (v17 == 0 || (v17 - 12 <= 3 && a1->f0x238_64 == 0)) {
        a3->f0x40_8 = a3->f0x40_8 & 0xfb;
        a3->f0x42_16 = a3->f0x42_16 & 0xffbf;
    } else {
        v18 = sub_1416253e0((void *)a1 + 552);
        sub_1413f2960(a3, (uint8_t)v18);
    }
    v19 = a1->f0x80_32 & 0x1f;
    if (v19 == 0 || (v19 - 12 <= 3 && a1->f0x90_64 == 0)) {
        a2->f0x1a_16 = a2->f0x1a_16 & 0x7f7f;
    } else if ((uint8_t)sub_1416253e0((void *)a1 + 128) == 0) {
        a2->f0x1a_16 = a2->f0x1a_16 & 0x7fff;
        a2->f0x1a_16 = a2->f0x1a_16 | 0x80;
    } else {
        a2->f0x1a_16 = a2->f0x1a_16 | 0x8000;
        a2->f0x1a_16 = a2->f0x1a_16 | 0x80;
    }
    v20 = a1->f0xc0_32 & 0x1f;
    if (v20 == 0 || (v20 - 12 <= 3 && a1->f0xd0_64 == 0)) {
        a3->f0x38_32 = 0xff000000;
        a3->f0x42_16 = a3->f0x42_16 & 0xfffe;
    } else {
        sub_141626760((void *)a1 + 192, shadow_0, shadow_3);
        a3->f0x38_32 = a3->f0x38_32 & 0xff000000;
        a3->f0x38_32 = a3->f0x38_32 | (*(uint32_u *)shadow_3 & 0xffffff);
        a3->f0x42_16 = a3->f0x42_16 | 1;
    }
    v21 = a1->f0xe0_32 & 0x1f;
    if (v21 == 0 || (v21 - 12 <= 3 && a1->f0xf0_64 == 0)) {
        a3->f0x42_16 = a3->f0x42_16 & 0xeffb;
    } else {
        v22 = (struct s_1415ece30_35 *)v1->f0x1f8_64;
        *(ptr_u *)shadow_3 = (void *)v22 + 64;
        v22->f0x58_32 = v22->f0x58_32 + 1;
        sub_141625d40((void *)a1 + 224, shadow_0, shadow_3);
        sub_1413f2610(a3, *(uint64_u *)*(uint64_u *)shadow_3, 0xffffffffffffffff);
        v23 = *(ptr_u *)shadow_3;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
    }
    v25 = a1->f0x120_32 & 0x1f;
    if (v25 == 0 || (v25 - 12 <= 3 && a1->f0x130_64 == 0)) {
        a2->f0x12_16 = 0;
        a2->f0x1a_16 = a2->f0x1a_16 & 0xfffb;
    } else {
        sub_141625540((void *)a1 + 288, shadow_0, shadow_3);
        v26 = *(uint32_u *)shadow_3;
        if (v26 > -721) {
            a2->f0x1a_16 = a2->f0x1a_16 | 4;
            a2->f0x12_16 = v26 > 720 ? 720 : v26;
        } else {
            a2->f0x1a_16 = a2->f0x1a_16 | 4;
            a2->f0x12_16 = 0xfd30;
        }
    }
    v27 = a1->f0x160_32 & 0x1f;
    if (v27 == 0 || (v27 - 12 <= 3 && a1->f0x170_64 == 0)) {
        a2->f0x1a_16 = a2->f0x1a_16 & 0xfff7;
        a2->f0x14_16 = 0;
    } else {
        sub_141625540((void *)a1 + 352, shadow_0, shadow_3);
        v28 = *(uint32_u *)shadow_3;
        if (v28 < -720) {
            v29 = 0xfd30;
        } else {
            v29 = v28 > 720 ? 720 : v28;
        }
        a2->f0x1a_16 = a2->f0x1a_16 | 8;
        a2->f0x14_16 = v29;
    }
    v30 = a1->f0x180_32 & 0x1f;
    if (v30 == 0 || (v30 - 12 <= 3 && a1->f0x190_64 == 0)) {
        a2->f0x16_16 = 0;
        a2->f0x1a_16 = a2->f0x1a_16 & 0xffef;
    } else {
        sub_141625540((void *)a1 + 384, shadow_0, shadow_3);
        v31 = *(uint32_u *)shadow_3;
        if (v31 > -1) {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x10;
            a2->f0x16_16 = v31 > 720 ? 720 : v31;
        } else {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x10;
            a2->f0x16_16 = 0;
        }
    }
    v32 = a1->f0x1a0_32 & 0x1f;
    if (v32 == 0 || (v32 - 12 <= 3 && a1->f0x1b0_64 == 0)) {
        a2->f0x18_16 = 0;
        a2->f0x1a_16 = a2->f0x1a_16 & 0xffdf;
    } else {
        sub_141625540((void *)a1 + 416, shadow_0, shadow_3);
        v33 = *(uint32_u *)shadow_3;
        if (v33 > -1) {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x20;
            a2->f0x18_16 = v33 > 720 ? 720 : v33;
        } else {
            a2->f0x1a_16 = a2->f0x1a_16 | 0x20;
            a2->f0x18_16 = 0;
        }
    }
    v34 = a1->f0x1e0_32 & 0x1f;
    if (v34 == 0 || (v34 - 12 <= 3 && a1->f0x1f0_64 == 0)) {
        a3->f0x3e_16 = 0;
        a3->f0x42_16 = a3->f0x42_16 & 0xfff7;
    } else {
        sub_141625540((void *)a1 + 480, shadow_0, shadow_3);
        v35 = *(uint32_u *)shadow_3;
        if (v35 >= 0) {
            if (v35 > 127) {
                a3->f0x42_16 = a3->f0x42_16 | 8;
                a3->f0x3e_16 = 2540;
            } else {
                v36 = (float)(int64_t)(uint64_t)(uint32_t)v35;
                if (!(3276.8f > v36)) {
                    a3->f0x42_16 = a3->f0x42_16 | 8;
                    a3->f0x3e_16 = 0xffff;
                } else {
                    a3->f0x42_16 = a3->f0x42_16 | 8;
                    a3->f0x3e_16 = f32_to_i64_trunc(v36 * 20.0f);
                }
            }
        }
    }
    v37 = a1->f0x248_32 & 0x1f;
    if (v37 == 0 || (v37 - 12 <= 3 && a1->f0x258_64 == 0)) {
        sub_141375160((void *)a3 + 24);
        a3->f0x42_16 = a3->f0x42_16 & 0xfeff;
    } else {
        v38 = (struct s_1415ece30_35 *)v1->f0x1f8_64;
        *(ptr_u *)shadow_3 = (void *)v38 + 64;
        v38->f0x58_32 = v38->f0x58_32 + 1;
        sub_141625d40((void *)a1 + 584, shadow_0, shadow_3);
        sub_1413f29b0(a3, *(uint64_u *)*(uint64_u *)shadow_3, 0xffffffffffffffff);
        v39 = *(ptr_u *)shadow_3;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39);
        }
    }
    v41 = a1->f0x1c0_32 & 0x1f;
    if (v41 == 0 || (v41 - 12 <= 3 && a1->f0x1d0_64 == 0)) {
        a3->f0x3c_16 = 0;
        a3->f0x42_16 = a3->f0x42_16 & 0xfffd;
    } else {
        sub_1416257c0((void *)a1 + 448, shadow_0, shadow_3);
        v42 = *(double_u *)shadow_3;
        if (-720.0 > v42) {
            v43 = 0xc086800000000000;
        } else if (!(v42 > 720.0)) {
            v43 = (uint128_t)as_u64(v42);
        } else {
            v43 = 0x4086800000000000;
        }
        a3->f0x42_16 = a3->f0x42_16 | 2;
        a3->f0x3c_16 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(v43)) * 20.0f);
    }
    v44 = a1->f0x140_32 & 0x1f;
    if (v44 == 0 || (v44 - 12 <= 3 && a1->f0x150_64 == 0)) {
        a3->f0x40_8 = a3->f0x40_8 & 0xf7;
        a3->f0x42_16 = a3->f0x42_16 & 0xff7f;
    } else {
        v45 = sub_1416253e0((void *)a1 + 320);
        sub_1413f28d0(a3, (uint8_t)v45);
    }
    v46 = (struct s_1415ece30_39 *)a1->f0x200_64;
    if (v46 == NULL) {
        sub_1413f0ff0(a2);
        a2->f0x1a_16 = a2->f0x1a_16 & 0xffbf;
    } else {
        v47 = v46->f0x40_64;
        sub_1413f06f0(a2, (uint32_t)v47);
        a2->f0x1a_16 = a2->f0x1a_16 | 0x40;
        if (v47 != 0) {
            v48 = 0;
            do {
                sub_1416257c0(sub_141560fd0(a1->f0x200_64 + 64, v48), shadow_0, shadow_3);
                sub_1413f2940(a2, (uint32_t)v48, f64_to_i64_trunc(*(double_u *)shadow_3));
                v48 = v48 + 1;
            } while (v48 < v47);
        }
    }
    return;
}
