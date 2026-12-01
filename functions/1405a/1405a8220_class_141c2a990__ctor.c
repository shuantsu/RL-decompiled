/* class_141c2a990::class_141c2a990 @ 0x1405a8220
 * name: class_141c2a990::class_141c2a990 (vtable); C name class_141c2a990__ctor
 * 1616 bytes, 81 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c7ff0, unwind sub_1419c8010
 * calls:
 *   0x1405a824d class_141b90f40::class_141b90f40
 *   0x1405a829a sub_1404c3830
 *   0x1405a830c sub_140512a60
 *   0x1405a8606 (indirect)
 *   0x1405a8624 (indirect)
 *   0x1405a8683 sub_1404e7ad0
 *   0x1405a869a sub_1404d2650
 *   0x1405a86a6 sub_1404c3830
 *   0x1405a86b1 sub_1404eb550
 *   0x1405a86c7 sub_1404e7e30
 *   0x1405a86d8 sub_1404d2650
 *   0x1405a86ed sub_140324820
 *   0x1405a8706 sub_140324820
 * structure: 41 ifs, 0 switches, 0 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141c2a9c8 u"BloomType"
 * globals:
 *   0x141c2a990 g_141c2a990 stored
 *   0x1422b143c g_1422b143c read 4
 *   0x1422b1440 g_1422b1440 read 4
 *   0x1422f6090 g_1422f6090 read 4
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x1424f8050 g_1424f8050 read|write 8
 *   0x1424f8058 g_1424f8058 read|write 4
 * constructor candidate of class_141c2a990 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c2a990__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64, f0x88_64, f0x90_32, f0x94_32, f0x94_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa0_64, f0xa4_32, f0xa8_32, f0xa8_64, f0xac_32, f0xb0_32, f0xb0_64, … (41 in all) */

struct s_1405a8220_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[83];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8220_2) == 136, "");

struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, f0x11c_32, f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, … (18 in all) */

struct s_1405a8220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8220_32) == 12, "");

struct s_1405a8220_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8220_33) == 12, "");

struct s_1405a8220_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8220_34) == 12, "");

struct s_1405a8220_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8220_35) == 12, "");

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1405a8220 class_141c2a990__ctor (1616 bytes)
// likely: the result (heuristic)
struct class_141c2a990 *class_141c2a990__ctor(struct class_141c2a990 *this, struct class_141c1cd08 *a2, struct s_1405a8220_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v3, *v18, *v23;
    bool v2;
    struct s_1405a8220_32 *v4;
    struct s_1405a8220_33 *v5;
    struct s_1405a8220_34 *v6;
    struct s_1405a8220_35 *v7;
    float v8, v9, v10, v11, v12, v13, v15, v16, v21, v22, v29, v30, v31, v32, v33, v34, v35;
    uint128_t v14;
    uint32_t v17, v28;
    struct class_141e4bf40 *v19;
    int32_t v20, v27;
    uint64_t v24, v25, v26;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141b90f40__ctor((struct class_141b90f40 *)this, a2, a3);
    this->vt = (void *)&g_141c2a990;
    this->f0xbc_32 = 0x3f800000;
    this->f0xc0_32 = 0x3f800000;
    this->f0xc4_32 = 1;
    this->f0xc8_32 = 0x42340000;
    this->f0xcc_64 = 0x461c4000;
    v1 = (void *)this + 216;
    sub_1404c3830(v1);
    this->f0x108_32 = a2->f0x13c_32;
    this->f0x10c_32 = a2->f0x134_32;
    this->f0x110_32 = a2->f0x130_32;
    this->f0x114_32 = a4;
    this->f0x118_32 = a5;
    this->f0x138_32 = a6;
    this->f0x13c_32 = (a2->f0x140_32 >> 1) & 1;
    this->f0x140_32 = 1;
    sub_140512a60((void *)this + 324, a2, a3) /* likely */;
    v2 = a3 == NULL;
    if (v2 || (int32_t)a3->f0x0_32 > -1) {
        this->f0x100_32 = a2->f0x138_32;
        if (v2) {
            v3 = (void *)a3 + 4;
            goto L_b7;
        }
    } else {
        this->f0x100_32 = a3->f0x80_32;
    }
    if ((a3->f0x4_8 & 1) != 0) {
        this->f0x104_32 = a3->f0x84_32;
        v3 = (void *)a3 + 4;
        goto L_b8;
    }
    v3 = (void *)a3 + 4;
L_b7:
    this->f0x104_32 = a2->f0x144_32;
    if (v2) {
        v4 = (void *)a2 + 248;
        goto L_b10;
    }
L_b8:
    if ((*(uint8_t *)v3 & 8) != 0) {
        v4 = (void *)a3 + 160;
    } else {
        v4 = (void *)a2 + 248;
    }
L_b10:
    this->f0x88_64 = v4->f0x0_64;
    this->f0x90_32 = v4->f0x8_32;
    if (v2) {
        v5 = (void *)a2 + 260;
    } else if ((*(uint8_t *)v3 & 2) != 0) {
        v5 = (void *)a3 + 136;
        v3 = (void *)a3 + 4;
    } else {
        v3 = (void *)a3 + 4;
        v5 = (void *)a2 + 260;
    }
    this->f0x94_64 = v5->f0x0_64;
    this->f0x9c_32 = v5->f0x8_32;
    if (v2) {
        v6 = (void *)a2 + 272;
    } else if ((*(uint8_t *)v3 & 4) != 0) {
        v6 = (void *)a3 + 148;
    } else {
        v6 = (void *)a2 + 272;
    }
    this->f0xa0_64 = v6->f0x0_64;
    this->f0xa8_32 = v6->f0x8_32;
    if (v2 || (a3->f0x0_32 & 0x20000000) == 0) {
        this->f0xac_32 = a2->f0x11c_32;
        if (v2) {
            v7 = (void *)a2 + 288;
            goto L_b22;
        }
    } else {
        this->f0xac_32 = a3->f0x70_32;
    }
    if ((a3->f0x0_32 & 0x40000000) != 0) {
        v7 = (void *)a3 + 116;
    } else {
        v7 = (void *)a2 + 288;
    }
L_b22:
    this->f0xb0_64 = v7->f0x0_64;
    this->f0xb8_32 = v7->f0x8_32;
    if (v2 || (a3->f0x0_32 & 0x4000000) == 0) {
        this->f0xc8_32 = a2->f0xec_32;
        if (v2) goto L_1405a8479;
    } else {
        this->f0xc8_32 = a3->f0x64_32;
    }
    if ((a3->f0x0_32 & 0x8000000) != 0) {
        this->f0xcc_32 = a3->f0x68_32;
        goto L_1405a848a;
    }
L_1405a8479:
    this->f0xcc_32 = a2->f0xf0_32;
    if (!v2) {
    L_1405a848a:
        if ((a3->f0x0_32 & 0x800000) != 0) {
            this->f0xc0_32 = a3->f0x58_32;
            goto L_1405a84ae;
        }
    }
    this->f0xc0_32 = a2->f0xe0_32;
    if (!v2) {
    L_1405a84ae:
        if ((a3->f0x0_32 & 0x1000000) != 0) {
            this->f0xbc_32 = a3->f0x5c_32;
            this->f0xc4_32 = a2->f0xe8_32 & 1;
            goto L_1405a84f0;
        }
    }
    this->f0xbc_32 = a2->f0xe4_32;
    this->f0xc4_32 = a2->f0xe8_32 & 1;
    if (!v2) {
    L_1405a84f0:
        if ((a3->f0x0_32 & 0x2000000) != 0) {
            this->f0xc4_32 = a3->f0x60_32 & 1;
        }
        if ((a3->f0x0_8 & 8) != 0) {
            this->f0x140_32 = (a3->f0x4_32 >> 12) & 1;
        }
    }
    v8 = f32_max_x86(a2->f0x148_f32, 0.0f);
    v9 = f32_max_x86(a2->f0x150_f32, 0.0f);
    v10 = 1.0f / (f32_max_x86(a2->f0x14c_f32, 0.01f) + v8 + v9);
    v11 = v8 * v10;
    this->f0x124_f32 = v11;
    v12 = v9 * v10;
    this->f0x128_f32 = v12;
    v13 = *(float_u *)&g_1422b143c;
    if (!(v13 >= 0.0f)) {
        v14 = (uint128_t)as_u32(v11);
    } else {
        this->f0x124_f32 = v13;
        v14 = *(uint32_u *)&g_1422b143c;
    }
    v15 = *(float_u *)&g_1422b1440;
    if (!(v15 >= 0.0f)) {
        v16 = v12;
    } else {
        this->f0x128_f32 = v15;
        v16 = *(float_u *)&g_1422b1440;
    }
    this->f0x11c_32 = 3;
    if (!(v16 > 0.01f)) {
        if (as_f32((uint32_t)v14) > 0.01f) {
            this->f0x11c_32 = 1;
        }
    } else {
        this->f0x11c_32 = 2;
    }
    v17 = *(uint32_u *)&g_1424f8058;
    if (((uint8_t)v17 & 1) != 0) {
        v18 = *(ptr_u *)&g_1424f8050;
    } else {
        *(uint32_u *)&g_1424f8058 = v17 | 1;
        v19 = *(ptr_u *)&g_1423c17e8;
        v18 = (void *)v19->vt->vf7__purecall(v19, u"BloomType", 1, v14) /* likely */;
        *(ptr_u *)&g_1424f8050 = v18;
    }
    if (v18 != NULL) {
        v20 = (uint32_t)VCALL(v18, 8)(v18) /* likely */;
        if (v20 >= 0) {
            this->f0x11c_32 = v20;
        }
    }
    this->f0x120_32 = 1;
    if (a7 == 0) {
        this->f0x104_32 = 0;
    }
    v21 = this->f0xac_f32;
    if (!(0.0f > v21)) {
        v22 = f32_min_x86(v21, 1.0f);
    } else {
        v22 = 0.0f;
    }
    this->f0xac_f32 = v22;
    if (!v2 && this->f0x114_32 != 0) {
        v23 = (void *)a3 + 208;
        if ((uint32_t)sub_1404e7ad0(v23) != 0) {
            sub_1404c3830(&local_68);
            sub_1404eb550(&local_68);
            v24 = this->f0x68_64;
            if (v24 != 0) {
                sub_1404e7e30(&local_68, v24, 1.0f);
            }
            sub_1404d2650(&local_68, v1);
            local_50 = 0;
            v25 = local_58;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_58 = 0;
            }
            local_60 = 0;
            v26 = local_68;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
        } else {
            sub_1404d2650(v23, v1);
        }
    }
    v27 = *(uint32_u *)&g_1422f6090;
    if (v27 > -1) {
        v28 = v27 > 0;
    } else {
        v28 = this->f0xc4_32;
    }
    this->f0xc4_32 = v28;
    this->f0xc8_f32 = f32_max_x86(5.0f, this->f0xc8_f32);
    this->f0xcc_f32 = f32_max_x86(10.0f, this->f0xcc_f32);
    if (!v2 && (a3->f0x4_32 & 0x1000) == 0) {
        this->f0x88_64 = 0;
        this->f0x90_32 = 0;
        this->f0x94_32 = 0x3f800000;
        this->f0x98_32 = 0x3f800000;
        this->f0x9c_32 = 0x3f800000;
        this->f0xa0_32 = 0x3f800000;
        this->f0xa4_32 = 0x3f800000;
        this->f0xa8_64 = 0x3f800000;
        this->f0xb0_32 = 0x3f800000;
        this->f0xb4_32 = 0x3f800000;
        this->f0xb8_32 = 0x3f800000;
    }
    v29 = a2->f0x154_f32;
    if (0.0f > v29) {
        v30 = 0.0f;
    } else {
        v30 = f32_min_x86(v29, 1.0f);
    }
    v31 = this->f0x18_f32;
    this->f0x12c_f32 = v31 * v30;
    v32 = a2->f0x158_f32;
    if (0.25f > v32) {
        v33 = 0.25f;
    } else {
        v33 = f32_min_x86(v32, 2.0f);
    }
    this->f0x130_f32 = v31 * v33;
    v34 = a2->f0x15c_f32;
    if (1.0f > v34) {
        v35 = 1.0f;
    } else {
        v35 = f32_min_x86(v34, 8.0f);
    }
    this->f0x134_f32 = v31 * v35;
    return this;
}
