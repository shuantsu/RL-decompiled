/* class_141d26ac0::class_141d26ac0 @ 0x140a4a300
 * name: class_141d26ac0::class_141d26ac0 (vtable); C name class_141d26ac0__ctor
 * 1697 bytes, 70 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7d00, unwind sub_1419d7d10
 * calls:
 *   0x140a4a3c8 (indirect)
 *   0x140a4a479 sub_1404b6050
 *   0x140a4a5a8 (indirect)
 *   0x140a4a5dd sub_1404b6050
 *   0x140a4a616 sub_1404b6050
 *   0x140a4a651 sub_1404b6050
 *   0x140a4a721 sub_1404b6050
 *   0x140a4a749 sub_1404b6050
 *   0x140a4a77d GetOutermost
 *   0x140a4a7a3 sub_1403a6150
 *   0x140a4a7ef sub_1404b6050
 *   0x140a4a889 sub_1408db2a0
 *   0x140a4a895 sub_1408ddd90
 *   0x140a4a90d (indirect)
 * structure: 34 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141d26ac0 g_141d26ac0 stored
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ff820 g_1424ff820 read|write 8
 * constructor candidate of class_141d26ac0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26ac0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26ac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x30_32, f0x38_64, f0x40_32, f0x48_16, f0x4a_16, f0x4c_32, f0x50_32, f0x54_32, f0x58_8, f0x6c_64, … (39 in all) */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a4a300_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct class_1898 * */
    uint8_t _pad_0x18[120];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_2) == 148, "");

struct s_140a4a300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140a4a300_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[28];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64; /* struct class_1898 * */
    uint8_t _pad_0xc8[112];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
    uint64_t f0x158_64; /* struct s_140a4a300_32 * */
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[8];
    uint32_t f0x174_32;
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[15];
    uint8_t f0x18b_8;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[36];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[340];
    uint64_t f0x318_64; /* struct s_140a4a300_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_1) == 800, "");

struct s_140a4a300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_32) == 176, "");

struct s_140a4a300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_33) == 60, "");

struct s_140a4a300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140a4a300_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140a4a300_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_35) == 136, "");

struct s_140a4a300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_36) == 136, "");

struct s_140a4a300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_37) == 28, "");

struct s_140a4a300_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[84];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a300_38) == 328, "");

// 0x140a4a300 class_141d26ac0__ctor (1697 bytes)
// likely: the result (heuristic)
struct class_141d26ac0 *class_141d26ac0__ctor(struct class_141d26ac0 *this, struct s_140a4a300_1 *a2, struct s_140a4a300_2 *a3, struct class_141d26e00 *a4)
{
    int32_t v1, v13;
    uint16_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v23, v25,
        v27, v29, v31, v32, v40, v49, v50;
    struct s_140a4a300_32 *v9, *v22, *v26, *v28, *v30, *v33, *v35, *v39;
    uint64_t v24, v34, v36;
    struct s_140a4a300_33 *v37;
    struct s_140a4a300_34 *v38;
    float v41, v45;
    void *v42;
    struct s_140a4a300_35 *v43;
    struct s_140a4a300_36 *v44;
    struct s_140a4a300_2 *v46;
    struct s_140a4a300_37 *v47;
    struct s_140a4a300_38 *v48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d26ac0;
    this->f0x8_64 = (uint64_t)a3;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = a2->f0x90_64;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xffffffff;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0xffffffff;
    v1 = a2->f0x1b8_32;
    if (v1 < -32768) {
        v2 = 0x8000;
    } else {
        v2 = v1 < 32767 ? v1 : 32767;
    }
    this->f0x48_16 = v2;
    this->f0x4a_16 = 0;
    this->f0x4c_32 = a2->f0x1bc_32;
    this->f0x50_32 = 0xffffffff;
    this->f0x54_32 = (a2->f0x18c_32 >> 31) | (this->f0x54_32 & 0xfffffffe);
    if ((a2->f0x18c_32 & 0x280000) != 0x280000) {
        v3 = 0;
    } else if ((uint32_t)VCALL(a2, 166)(a2, 0) /* likely */ != 0) {
        v3 = 0;
    } else {
        v3 = 2;
    }
    this->f0x54_32 = this->f0x54_32 & 0xfffffffd;
    this->f0x54_32 = this->f0x54_32 | v3;
    v4 = (((a2->f0x18c_32 >> 21) ^ this->f0x54_32) & 4) ^ this->f0x54_32;
    this->f0x54_32 = v4;
    v5 = (((a2->f0x18c_32 >> 21) ^ v4) & 8) ^ v4;
    this->f0x54_32 = v5;
    v6 = (((a2->f0x18c_32 >> 21) ^ v5) & 0x10) ^ v5;
    this->f0x54_32 = v6;
    v7 = ((a2->f0x18c_32 & 0x480000) == 0x480000 ? (uint32_t)32 : 0) | (v6 & 0xffffffdf);
    this->f0x54_32 = v7;
    v8 = (((a2->f0x18c_32 >> 20) ^ v7) & 0x40) ^ v7;
    this->f0x54_32 = v8;
    this->f0x54_32 = (((a2->f0x18c_32 >> 20) ^ v8) & 0x80) ^ v8;
    v9 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v9 == NULL) {
        v10 = 1;
    } else if ((uint32_t)sub_1404b6050(v9) == 0) {
        v10 = 1;
    } else {
        v10 = (*(uint32_u *)(a2->f0x158_64 + 160) >> 3) & 1;
    }
    this->f0x54_32 = this->f0x54_32 & 0xfffffeff;
    this->f0x54_32 = this->f0x54_32 | (v10 << 8);
    v11 = (((a2->f0x18c_32 >> 19) ^ this->f0x54_32) & 0x200) ^ this->f0x54_32;
    this->f0x54_32 = v11;
    v12 = (((a2->f0x18c_32 >> 19) ^ v11) & 0x400) ^ v11;
    this->f0x54_32 = v12;
    v13 = a2->f0x18c_32;
    if (((uint32_t)v13 >> 30) & 1 && v13 >= 0) {
        v14 = 2048;
    } else {
        v14 = 0;
    }
    v15 = (v12 & 0xfffff7ff) | v14;
    this->f0x54_32 = v15;
    v16 = (((a2->f0x18c_32 << 4) ^ v15) & 0x1000) ^ v15;
    this->f0x54_32 = v16;
    v17 = (((a2->f0x18c_32 << 4) ^ v16) & 0x2000) ^ v16;
    this->f0x54_32 = v17;
    v18 = (((a2->f0x18c_32 << 4) ^ v17) & 0x4000) ^ v17;
    this->f0x54_32 = v18;
    v19 = (((a2->f0x18c_32 << 4) ^ v18) & 0x8000) ^ v18;
    this->f0x54_32 = v19;
    v20 = (((a2->f0x18c_32 << 4) ^ v19) & 0x10000) ^ v19;
    this->f0x54_32 = v20;
    v21 = (((a3->f0x90_32 << 12) ^ v20) & 0x20000) ^ v20;
    this->f0x54_32 = v21 & 0xfff3ffff;
    v22 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v22 == NULL) {
        v23 = 1;
    } else {
        v23 = (v22->f0xa0_32 >> 1) & 1;
    }
    this->f0x54_32 = (v23 << 20) | (v21 & 0xffe3ffff);
    v24 = VCALL(a3, 28)(a3, v15, (void *)a2 + 396) /* likely */;
    v25 = ((((uint32_t)v24 << 21) ^ this->f0x54_32) & 0x200000) ^ this->f0x54_32;
    this->f0x54_32 = v25;
    this->f0x54_32 = (((a2->f0x190_32 >> 3) ^ v25) & 0x400000) ^ v25;
    v26 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v26 == NULL) {
        v27 = 0x800000;
    } else if ((uint32_t)sub_1404b6050(v26) == 0) {
        v27 = 0x800000;
    } else if (*(uint64_u *)(a2->f0x158_64 + 168) == 0) {
        v27 = 0;
    } else {
        v27 = 0x800000;
    }
    this->f0x54_32 = (this->f0x54_32 & 0xff7fffff) | v27;
    v28 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v28 == NULL) {
        v29 = 0;
    } else if ((uint32_t)sub_1404b6050(v28) == 0) {
        v29 = 0;
    } else {
        v29 = (*(uint32_u *)(a2->f0x158_64 + 160) >> 2) & 1;
    }
    this->f0x54_32 = (this->f0x54_32 & 0xfeffffff) | (v29 << 24);
    v30 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v30 == NULL) {
        v31 = 0;
    } else if ((uint32_t)sub_1404b6050(v30) == 0) {
        v31 = 0;
    } else {
        v31 = (*(uint32_u *)(a2->f0x158_64 + 160) >> 4) & 1;
    }
    v32 = (this->f0x54_32 & 0xfdffffff) | (v31 << 25);
    this->f0x54_32 = v32 & 0x83ffffff;
    this->f0x54_32 = ((a2->f0x18c_32 & 0xfffc0000) << 13) | (v32 & 0x3ffffff);
    this->f0x58_8 = a2->f0x18b_8;
    *(uint128_u *)((void *)this + 92) = *(uint128_u *)((void *)a2 + 164);
    this->f0x6c_64 = a2->f0xb4_64;
    this->f0x74_32 = a2->f0xbc_32;
    this->f0x78_32 = a2->f0x174_32;
    this->f0x7c_32 = a2->f0x168_32;
    this->f0x80_32 = a2->f0x178_32;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_32 = a2->f0x1c0_32;
    v33 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v33 == NULL) {
        v34 = 0;
    } else if ((uint32_t)sub_1404b6050(v33) == 0) {
        v34 = 0;
    } else {
        v34 = a2->f0x158_64;
    }
    this->f0xa8_64 = v34;
    v35 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v35 == NULL) {
        v36 = 0;
    } else if ((uint32_t)sub_1404b6050(v35) == 0) {
        v36 = 0;
    } else {
        v36 = *(uint64_u *)(a2->f0x158_64 + 168);
    }
    this->f0xb0_64 = v36;
    this->f0xb8_64 = a2->f0x150_64;
    v37 = (struct s_140a4a300_33 *)GetOutermost(a2);
    if (v37->f0x38_32 == -1) {
        v38 = (struct s_140a4a300_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v38 = (void *)v37 + 72;
    }
    this->f0xc0_64 = v38->f0x0_64;
    this->f0xc8_64 = 0;
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)&g_1422b1540;
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)&g_1422b1540;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    v39 = (struct s_140a4a300_32 *)a2->f0x158_64;
    if (v39 == NULL) {
        v40 = 0x3f800000;
    } else if ((uint32_t)sub_1404b6050(v39) == 0) {
        v40 = 0x3f800000;
    } else {
        v40 = *(uint32_u *)(a2->f0x158_64 + 164);
    }
    this->f0x100_32 = v40;
    this->f0x108_64 = 0;
    this->f0x110_64 = a2->f0x138_64;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0xff7fffff;
    this->f0x124_32 = 0;
    this->f0x128_64 = (uint64_t)a4;
    a2->f0xc0_64 = (uint64_t)this;
    *(ptr_u *)(this->f0x8_64 + 16) = this;
    v41 = a2->f0x178_f32;
    if (f32_unordered(v41, 0.0f) || f32_lessgreater(v41, 0.0f)) {
        v42 = *(ptr_u *)&g_1424ff820;
        if (v42 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v42 = *(ptr_u *)&g_1424ff820;
            if (v42 == NULL) goto L_b55;
        }
        v43 = (struct s_140a4a300_35 *)a2->f0x50_64;
        if (v43 == NULL) goto L_b58;
        while (v43 != v42) {
            v43 = (struct s_140a4a300_35 *)v43->f0x80_64;
            if (v43 == NULL) goto L_b58;
        }
    L_b55:
        v44 = (struct s_140a4a300_36 *)a2->f0x318_64;
        if (v44 != NULL && v44->f0x84_32 != 0) {
            this->f0x54_32 = this->f0x54_32 | 0x4000000;
        }
    } else {
        this->f0x54_32 = this->f0x54_32 | 0x8000000;
    }
L_b58:
    v45 = this->f0x78_f32;
    if (!f32_unordered(v45, 0.0f) && !f32_lessgreater(v45, 0.0f)) {
        this->f0x78_32 = 0x7f7fffff;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v46 = (struct s_140a4a300_2 *)this->f0x8_64;
        v47 = (struct s_140a4a300_37 *)VCALL(v46, 1)(v46, this->f0x10_64, (void *)this + 136) /* likely */;
        this->f0x98_64 = (uint64_t)v47;
        if (v47 != NULL) {
            this->f0xa0_32 = v47->f0x18_32;
        }
    }
    if (this->f0x28_32 == 1) {
        v48 = *(ptr_u *)this->f0x20_64;
        if (0.0f >= v48->f0x140_f32) {
            if (v48->f0x144_f32 >= 274877900000.0f) {
                v49 = this->f0x54_32 | 0x10000000;
                this->f0x54_32 = v49;
                v50 = (((v48->f0xe8_32 << 26) ^ v49) & 0x20000000) ^ v49;
                this->f0x54_32 = v50;
                this->f0x54_32 = (((v48->f0xe8_32 << 13) ^ v50) & 0x40000000) ^ v50;
            }
        }
    }
    return this;
}
