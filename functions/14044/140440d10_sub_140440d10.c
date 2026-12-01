/* sub_140440d10 @ 0x140440d10
 * 1658 bytes, 68 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bfda0, unwind sub_1419bfdc0, unwind sub_1419bfdd0, unwind sub_1419bfde0, unwind sub_1419bfe00, unwind sub_1419bfe20, unwind sub_1419bfe40, unwind sub_1419bfe60
 * calls:
 *   0x140440d51 sub_140453c80
 *   0x140440d71 sub_1404661e0
 *   0x140440d89 (indirect)
 *   0x140440e0a sub_140b7af70
 *   0x140440e16 sub_140b7e730
 *   0x140440e5a sub_140b6a240
 *   0x140440e66 sub_140b6b250
 *   0x140440ea8 sub_14038f5c0
 *   0x140440ef1 class_141bf0010::class_141bf0010
 *   0x140440fe1 sub_140446650
 *   0x140440ff9 sub_14076ef50
 *   0x140441005 sub_1407727a0
 *   0x14044103c (indirect)
 *   0x140441066 cosf (import)
 *   0x14044107a cosf (import)
 *   0x1404410ac sub_140452d00
 *   0x1404410c4 sub_140535280
 *   0x1404410e9 sub_1402d7bd0
 *   0x14044110f sub_140324c10
 *   0x140441139 sub_14044c6d0
 *   0x14044117e sub_140441bd0
 *   0x1404411af atexit
 *   0x1404411e2 sub_140324c10
 *   0x140441200 (indirect)
 *   0x14044123b sub_140452d00
 *   0x140441255 sub_140535280
 *   0x14044127b sub_1402d7bd0
 *   0x1404412a1 sub_140324c10
 *   0x1404412c8 sub_14044c6d0
 *   0x1404412fb sub_140324820
 *   0x140441321 sub_140324820
 *   0x140441345 sub_14044cff0
 *   0x140441355 __security_check_cookie
 * structure: 39 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b91230 g_141b91230 stored
 *   0x1424f3c48 g_1424f3c48 read|write|arg 8
 *   0x1424f3c50 g_1424f3c50 read|write 4,8
 *   0x1424f3c54 g_1424f3c54 read|write 4
 *   0x1424f3c58 g_1424f3c58 read|write 4
 *   0x1424f3c60 g_1424f3c60 read|write 4
 *   0x1424f3c64 g_1424f3c64 read|write 4
 *   0x1424fdc50 g_1424fdc50 read|write 8
 *   0x142509880 g_142509880 read|write 8
 *   0x1425098d0 g_1425098d0 read|write 8
 * class: class_141b900a8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140440d10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x260_64, f0x2d8_32, f0x310_64, f0x318_32, f0x31c_32, f0x320_64, f0x328_32 */

struct s_140440d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140440d10_33 * */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440d10_32) == 52, "");

struct s_140440d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140440d10_34 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440d10_33) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140440d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140440d10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440d10_34) == 136, "");

struct s_140440d10_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct s_140440d10_35 * */
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[72];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t _pad_0x140[8];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint64_t f0x15c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440d10_35) == 380, "");

struct s_140440d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440d10_36) == 172, "");

// 0x140440d10 sub_140440d10 (1658 bytes)
// likely: that there is no result (heuristic)
void sub_140440d10(struct class_141b900a8 *this)
{
    void *v1, *v6, *v8, *v11;
    uint64_t v2, v19, v20, v23, v24, v31, v32, v34, v35;
    int32_t v3, v15, v16, v17, v18, v22, v25, v27, v28, v29, v30, v33, v36;
    struct s_140440d10_32 *v4;
    struct s_140440d10_33 *v5;
    struct s_140440d10_34 *v7, *v9, *v12;
    struct s_140440d10_35 *v10;
    uint32_t v13, v14, v21;
    struct s_140440d10_36 *v26;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[16];
    uint8_t local_228[240];
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_70;

    if ((uint32_t)sub_140453c80(this) == 0 || (this->f0x2d8_32 & 0x400) != 0) {
        return;
    }
    sub_1404661e0(this);
    v1 = (void *)this->f0x260_64;
    if (v1 == NULL) {
        sub_14044cff0(this);
        return;
    }
    VCALL(v1, 95)(v1) /* likely */;
    if ((int32_t)this->f0x328_32 < 1) {
        sub_14044cff0(this);
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x320_64 + v2);
        v5 = (struct s_140440d10_33 *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b65;
        if ((v5->f0x98_8 & 1) == 0) goto continue_b65;
        if (v5->f0x88_64 != this->f0x88_64) goto continue_b65;
        if (*(uint64_u *)&g_1425098d0 == 0) {
            *(uint64_u *)&g_1425098d0 = sub_140b7af70(u"Engine");
            sub_140b7e730();
        }
        v6 = *(ptr_u *)&g_1425098d0;
        if (v6 != NULL) {
            v7 = (struct s_140440d10_34 *)v5->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v6) goto L_b42;
                v7 = (struct s_140440d10_34 *)v7->f0x80_64;
            }
            if (*(uint64_u *)&g_142509880 == 0) {
                *(uint64_u *)&g_142509880 = sub_140b6a240(u"Engine");
                sub_140b6b250();
            }
            v8 = *(ptr_u *)&g_142509880;
            if (v8 != NULL) {
                v9 = (struct s_140440d10_34 *)v5->f0x50_64;
                while (v9 != NULL) {
                    if (v9 == v8) goto L_b42;
                    v9 = (struct s_140440d10_34 *)v9->f0x80_64;
                }
                if (v4->f0x30_32 == 0) goto continue_b65;
                v10 = (struct s_140440d10_35 *)sub_14038f5c0(384) /* likely */;
                local_240 = (uint64_t)v10;
                if (v10 != NULL) {
                    v10->f0x0_64 = 0;
                    v10->f0x8_64 = 0;
                    v10->f0x20_64 = 0;
                    v10->f0x28_64 = 0;
                    v10->f0x30_32 = v10->f0x30_32 & 0xfffffffe;
                    v10->f0x38_64 = 0;
                    v10->f0x10_64 = (uint64_t)&g_141b91230;
                    v10->f0x40_64 = (uint64_t)v10;
                    v10->f0x48_32 = 0;
                    v10->f0x50_64 = 0;
                    v10->f0x58_64 = 0;
                    class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v10 + 96));
                    v10->f0xa8_64 = 0;
                    v10->f0xb0_64 = 0;
                    v10->f0xb8_64 = 0;
                    v10->f0xc0_64 = 0;
                    v10->f0xc8_64 = 0;
                    v10->f0xd0_64 = 0;
                    v10->f0xd8_64 = 0;
                    v10->f0xe0_64 = 0;
                    v10->f0xe8_64 = 0;
                    v10->f0xf0_64 = 0;
                    v10->f0xf8_64 = 0;
                    v10->f0x100_64 = 0;
                    local_248 = (uint64_t)&v10->f0x108_64;
                    v10->f0x108_64 = 0;
                    v10->f0x110_64 = 0;
                    v10->f0x128_64 = 0;
                    v10->f0x130_64 = 0;
                    v10->f0x138_64 = 0;
                    v10->f0x148_64 = 0;
                    v10->f0x150_32 = 0;
                    v10->f0x158_32 = v10->f0x158_32 | 3;
                    v10->f0x15c_32 = 0xbf800000;
                    v10->f0x160_32 = 0x3f800000;
                    v10->f0x168_64 = 0;
                    v10->f0x170_64 = 0;
                    v10->f0x178_32 = 0xffffffff;
                }
                sub_140446650(v10, v4);
                v11 = *(ptr_u *)&g_1424fdc50;
                if (v11 == NULL) {
                    *(uint64_u *)&g_1424fdc50 = sub_14076ef50(u"Engine");
                    sub_1407727a0();
                    v11 = *(ptr_u *)&g_1424fdc50;
                    if (v11 == NULL) goto L_b31;
                }
                v12 = (struct s_140440d10_34 *)v5->f0x50_64;
                while (v12 != NULL) {
                    if (v12 == v11) goto L_b31;
                    v12 = (struct s_140440d10_34 *)v12->f0x80_64;
                }
                v10->f0x15c_64 = *(uint64_u *)this->vt->vf168(this, local_238) /* likely */;
                goto L_b35;
            L_b31:
                v13 = *(uint32_u *)&g_1424f3c58;
                if (((uint8_t)v13 & 2) != 0) {
                    v14 = *(uint32_u *)&g_1424f3c60;
                } else {
                    *(uint32_u *)&g_1424f3c58 = v13 | 2;
                    v14 = (uint32_t)cosf(v11) /* likely */;
                    *(uint32_u *)&g_1424f3c60 = v14;
                    *(uint32_u *)&g_1424f3c64 = (uint32_t)cosf(1.553343f) /* likely */;
                }
                v10->f0x15c_32 = v14;
                v10->f0x160_32 = *(uint32_u *)&g_1424f3c64;
            L_b35:
                sub_140452d00(v10);
                if (v10->f0x50_64 == 0) {
                    sub_14044c6d0(v10);
                    goto continue_b65;
                }
                sub_140535280(v5, this, v10, 0);
                v15 = this->f0x318_32;
                v16 = v15 + 1;
                this->f0x318_32 = v16;
                v17 = this->f0x31c_32;
                if (v16 > v17) {
                    v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
                    this->f0x31c_32 = v18;
                    v19 = this->f0x310_64;
                    if (v19 != 0 || v18 >= 1) {
                        this->f0x310_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                    }
                }
                v20 = this->f0x310_64 + ((int64_t)v15 << 4);
                *(ptr_u *)v20 = v5;
                *(ptr_u *)(v20 + 8) = v10;
                goto continue_b65;
            }
        }
    L_b42:
        local_138 = 0;
        local_130 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_70 = local_70 & 0xffffc000;
        sub_140441bd0(this, local_228);
        v21 = *(uint32_u *)&g_1424f3c58;
        if (((uint8_t)v21 & 1) == 0) {
            *(uint32_u *)&g_1424f3c58 = v21 | 1;
            *(uint64_u *)&g_1424f3c48 = 0;
            *(uint64_u *)&g_1424f3c50 = 0;
            atexit(sub_141a05490);
        }
        v22 = *(uint32_u *)&g_1424f3c54;
        *(uint32_u *)&g_1424f3c50 = 0;
        if (v22 <= -1 && v22 != 0) {
            *(uint32_u *)&g_1424f3c54 = 0;
            v23 = *(uint64_u *)&g_1424f3c48;
            if (v23 != 0) {
                *(uint64_u *)&g_1424f3c48 = sub_140324c10(v23, 0, 8) /* likely */;
            }
        }
        VCALL(v5, 92)(v5, local_228, &g_1424f3c48) /* likely */;
        if (*(int32_u *)&g_1424f3c50 >= 1) {
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v24 + *(uint64_u *)&g_1424f3c48);
                if (v26->f0xa8_32 != 0) {
                    sub_140452d00(v26);
                    if (v26->f0x50_64 != 0) {
                        sub_140535280(v5, this, v26, local_228);
                        v27 = this->f0x318_32;
                        v28 = v27 + 1;
                        this->f0x318_32 = v28;
                        v29 = this->f0x31c_32;
                        if (v28 > v29) {
                            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                            this->f0x31c_32 = v30;
                            v31 = this->f0x310_64;
                            if (v31 != 0 || v30 >= 1) {
                                this->f0x310_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                            }
                        }
                        v32 = this->f0x310_64 + ((int64_t)v27 << 4);
                        *(ptr_u *)v32 = v5;
                        *(ptr_u *)(v32 + 8) = v26;
                        goto continue_b58;
                    }
                }
                sub_14044c6d0(v26);
            continue_b58:
                v33 = v25 + 1;
                v24 = v24 + 8;
                v25 = v33;
            } while (v25 < *(int32_u *)&g_1424f3c50);
        }
        local_d0 = 0;
        v34 = local_d8;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
            local_d8 = 0;
        }
        local_130 = 0;
        v35 = local_138;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    continue_b65:
        v36 = v3 + 1;
        v2 = v2 + 8;
        v3 = v36;
    } while (v3 < (int32_t)this->f0x328_32);
    sub_14044cff0(this);
    return;
}
