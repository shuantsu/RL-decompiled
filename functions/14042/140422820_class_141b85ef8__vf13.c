/* class_141b85ef8::vf13 @ 0x140422820
 * name: class_141b85ef8::vf13 (vtable); C name class_141b85ef8__vf13
 * 1373 bytes, 51 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042286c sub_140a9d7d0
 *   0x14042287e sub_140a8fdf0
 *   0x14042288c sub_1405778a0
 *   0x1404228dc (indirect)
 *   0x140422937 sub_1405778a0
 *   0x140422986 (indirect)
 *   0x14042299a sub_140a90500
 *   0x1404229cf sub_1405778a0
 *   0x140422a21 (indirect)
 *   0x140422a50 sub_1405778a0
 *   0x140422a9d (indirect)
 *   0x140422aa7 sub_14041a810
 *   0x140422b10 (indirect)
 *   0x140422b23 sub_1405778a0
 *   0x140422b7b (indirect)
 *   0x140422b9a sub_14041aa90
 *   0x140422bab sub_1405778a0
 *   0x140422bf8 (indirect)
 *   0x140422c44 sub_1405778a0
 *   0x140422c9b (indirect)
 *   0x140422cd4 sub_1405778a0
 *   0x140422d2e (indirect)
 *   0x140422d51 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3f38 g_1422c3f38 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142506988 g_142506988 read 8
 * class: class_141b85ef8 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141b85ef8 vtable_141b85ef8 [code]
 * interface:
 *   signature: i64@rax class_141b85ef8__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140422820_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140422820_34 * */
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[8];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_3) == 1288, "");

struct s_140422820_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_2) == 144, "");

struct class_141b85ef8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x1ea_16, f0x1ec_16, f0x1ee_16, f0x1f0_16, f0x1f2_16, f0x1f4_16, f0x1f6_16, f0x1f8_16, f0x1fa_16, f0x1fc_16, f0x1fe_16, f0x200_16, f0x202_16, f0x204_16, … (26 in all) */

struct s_140422820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64; /* struct s_140422820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_32) == 1664, "");

struct s_140422820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_33) == 504, "");

struct s_140422820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_34) == 337, "");

struct s_140422820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64; /* struct s_140422820_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_35) == 1664, "");

struct s_140422820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140422820_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_36) == 288, "");

struct s_140422820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422820_37) == 48, "");

// 0x140422820 class_141b85ef8__vf13 (1373 bytes)
// likely: the result (heuristic)
uint64_t class_141b85ef8__vf13(struct class_141b85ef8 *this, int32_t a2, struct s_140422820_2 *a3, struct s_140422820_3 *a4)
{
    uint16_t v1, v6, v9, v13;
    uint32_t v2, v7, v10, v14, v18, v31, v32, v36, v38, v39, v44;
    void *v3, *v8, *v11, *v15, *v19, *v20, *v23, *v24, *v27, *v30, *v35, *v37, *v43, *v45;
    struct s_140422820_33 *v4;
    float v5;
    uint64_t v12, v16, v21, v25, v26, v42;
    uint8_t v17;
    bool v22;
    uint128_t v28, v29;
    int32_t v33, v34, v40, v41;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140a9d7d0((void *)this + 442, a3, this, 0, 1);
    sub_140a8fdf0(a4, local_98, a3, 0);
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v1 = this->f0x1ee_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, this->f0x60_64, this->f0x1ea_16, this->f0x1ec_16, v2, local_98, 0xffffffff) /* likely */;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1656);
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x8c_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x1f4_32));
    shadow_2 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x88_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x1f0_32)));
    shadow_2_4 = as_u32(v5);
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v6 = this->f0x20c_16;
    v7 = v6 > 7 ? 8 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, this->f0x60_64, this->f0x208_16, this->f0x20a_16, v7, &shadow_2, 0xffffffff) /* likely */;
    }
    sub_140a90500(a4, &shadow_0, 0);
    if (this->f0x212_16 != 0) {
        *(uint32_u *)shadow_3 = v_sitof32x4((uint128_t)shadow_0);
        *(uint32_u *)&shadow_3[4] = v_sitof32x4((uint128_t)shadow_0_4);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v9 = this->f0x212_16;
        v10 = v9 > 7 ? 8 : (uint32_t)v9;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 134)(v11, this->f0x60_64, this->f0x20e_16, this->f0x210_16, v10, shadow_3, 0xffffffff) /* likely */;
        }
    }
    v12 = a4->f0x4f0_64;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v13 = this->f0x218_16;
    v14 = v13 > 3 ? 4 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 134)(v15, this->f0x60_64, this->f0x214_16, this->f0x216_16, v14, ((v12 == 0 ? (uint64_t)a4 + 1256 : 0) | v12) + ((int64_t)a2 << 2), 0xffffffff) /* likely */;
    }
    *(uint64_u *)shadow_3 = 0;
    v16 = sub_14041a810();
    v17 = a4->f0x504_32;
    if (a4->f0x500_32 != 0 || (v17 & 0x20) == 0 || *(uint8_t *)(a4->f0x0_64 + 336) != 3) {
        v18 = 0;
    } else {
        v18 = 1;
    }
    v19 = *(ptr_u *)&g_142506988;
    if ((v17 & 4) == 0) {
        if (v18 == 0) {
            v20 = v19 + 384;
        } else {
            v20 = v19 + 416;
        }
    } else {
        v20 = v19 + 480;
    }
    v21 = *(uint64_u *)v20;
    v22 = v21 == 0;
    if (!v22) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 199)(v23, v21) /* likely */;
    }
    *(uint64_u *)shadow_3 = v21;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    if (this->f0x1f2_16 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 107)(v24, this->f0x60_64, this->f0x1f0_16, this->f0x1f4_16, v16, v21, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1656) + 280) + 40);
    v26 = sub_14041aa90();
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    if (this->f0x1f8_16 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 107)(v27, this->f0x60_64, this->f0x1f6_16, this->f0x1fa_16, v26, v25, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v28 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0)) * *(float_u *)&g_1422c3f38), 0, 32);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 4, 4);
    v30 = (void *)this + 288;
    v31 = 0;
    do {
        local_a8 = v_fmul32x4(*(uint128_u *)(v30 - 8), v29);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v32 = v31 >> 1 << 4;
        v33 = this->f0x206_16 - v32;
        v34 = v33 > 15 ? 16 : v33;
        if (v34 >= 1) {
            v35 = *(ptr_u *)&g_1424f43b0;
            VCALL(v35, 134)(v35, this->f0x60_64, this->f0x202_16, this->f0x204_16 + v32, v34, &local_a8, 0xffffffff) /* likely */;
        }
        v36 = v31 + 2;
        v30 = v30 + 16;
        v31 = v36;
    } while (v31 < 8);
    v37 = (void *)this + 352;
    v38 = 0;
    do {
        local_a8 = v_fmul32x4(*(uint128_u *)(v37 - 8), v29);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v39 = v38 >> 1 << 4;
        v40 = this->f0x200_16 - v39;
        v41 = v40 > 15 ? 16 : v40;
        if (v41 < 1) {
            v42 = v39;
        } else {
            v43 = *(ptr_u *)&g_1424f43b0;
            v42 = VCALL(v43, 134)(v43, this->f0x60_64, this->f0x1fc_16, this->f0x1fe_16 + v39, v41, &local_a8, 0xffffffff) /* likely */;
        }
        v44 = v38 + 2;
        v37 = v37 + 16;
        v38 = v44;
    } while (v38 < 12);
    if (!v22) {
        v45 = *(ptr_u *)&g_1424f43b0;
        v42 = VCALL(v45, 225)(v45, v21) /* likely */;
    }
    return v42;
}
