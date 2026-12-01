/* class_1420953d8::vf123 @ 0x1418819f0
 * name: class_1420953d8::vf123 (vtable); C name class_1420953d8__vf123
 * 1182 bytes, 21 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881a1d class_1420931d0::vf123
 *   0x141881a62 sub_14186eea0
 *   0x141881a6a sub_1417bd820
 *   0x141881a93 sub_1417bd820
 *   0x141881b62 sub_14180a950
 *   0x141881c5b cosf (import)
 *   0x141881c66 sinf (import)
 *   0x141881ce4 cosf (import)
 *   0x141881cef sinf (import)
 *   0x141881d24 sub_1417bd820
 *   0x141881d34 sub_1417ab840
 *   0x141881d44 sub_1417ab840
 *   0x141881d54 sub_1417ab840
 *   0x141881db4 sub_1417bdbe0
 *   0x141881e44 sub_14180ae20
 *   0x141881e6c sub_14180ae20
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14255ac3c g_14255ac3c read 4
 * class: class_1420953d8 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: void class_1420953d8__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x248_32, f0x24c_32, f0x250_32, f0x280_64, f0x2a4_32, f0x2a8_32, f0x2ac_32, f0x2b0_32, f0x340_32, f0x344_32, f0x39c_8, f0x3a8_32, f0x3b8_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418819f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_32) == 48, "");

struct s_1418819f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_33) == 32, "");

struct s_1409c4cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418819f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_34) == 36, "");

struct s_1418819f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418819f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_35) == 384, "");

struct s_1418819f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_36) == 296, "");

struct s_1418819f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418819f0_37) == 12, "");

// 0x1418819f0 class_1420953d8__vf123 (1182 bytes)
// likely: that there is no result (heuristic)
void class_1420953d8__vf123(struct class_1420953d8 *this, struct s_14180ae20_0 *a2)
{
    struct s_1418819f0_32 *v1;
    struct s_1418819f0_33 *v2;
    float v3, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30,
        v39, v40, v41;
    uint8_t v4;
    uint32_t v5, v7, v8, v44;
    uint128_t v6, v22, v23, v24, v31, v32, v33, v34, v35, v36;
    uint64_t v12, v45;
    struct s_1418819f0_34 *v37;
    struct s_1418819f0_35 *v38;
    struct s_1418819f0_36 *v42;
    struct s_1418819f0_37 *v43;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_bc;
    uint8_t local_a8[36];
    uint8_t local_84[36];
    uint8_t local_60[40];

    if ((this->f0x1a8_8 & 8) == 0) {
        return;
    }
    class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
    if (!f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
        return;
    }
    sub_14186eea0(this);
    v1 = (struct s_1418819f0_32 *)sub_1417bd820(this);
    local_178 = v1->f0x24_32;
    local_174 = v1->f0x28_32;
    local_170 = v1->f0x2c_32;
    v2 = (struct s_1418819f0_33 *)sub_1417bd820(this);
    v3 = this->f0x344_f32;
    v4 = this->f0x39c_8 & 0x20;
    v5 = v2->f0x4_32;
    v6 = (uint128_t)as_u32(v3 + this->f0x340_f32);
    local_188 = v5;
    v7 = v2->f0x10_32;
    local_184 = v7;
    v8 = v2->f0x1c_32;
    v9 = as_f32(v5 ^ 0x80000000);
    local_188 = as_u32(v9);
    v10 = as_f32(v8 ^ 0x80000000);
    local_180 = as_u32(v10);
    v11 = as_f32(v7 ^ 0x80000000);
    local_184 = as_u32(v11);
    if (v4 == 0) {
        v12 = (uint64_t)&local_178;
    } else {
        v13 = as_f32(local_174) - v11 * v3;
        local_168 = as_u32(as_f32(local_178) - v9 * v3);
        v14 = as_f32(local_170) - v10 * v3;
        local_164 = as_u32(v13);
        local_160 = as_u32(v14);
        v12 = (uint64_t)&local_168;
        v6 = (uint128_t)as_u32(v3 + v3);
    }
    sub_14180a950(a2, v12, &local_188, v6, 0x3f800000, 0xffffffff);
    local_158 = 0x3f800000;
    local_138 = 0x3f800000;
    local_148 = 0x3f800000;
    v15 = this->f0x2a4_f32;
    if (!f32_lessgreater(v15, 3.4028235e38f)) {
        v16 = this->f0x344_f32;
        v17 = as_f32(local_188);
        v18 = as_f32(local_184);
        v19 = as_f32(local_180);
        if ((this->f0x39c_8 & 0x20) != 0) {
            v16 = v16 - this->f0x340_f32;
        }
        v20 = v18 * v16 + as_f32(local_174);
        v21 = v17 * v16 + as_f32(local_178);
        v22 = (uint128_t)as_u32(v19 * v16 + as_f32(local_170));
        local_130 = as_u32(v20);
        local_134 = as_u32(v21);
        v23 = (uint128_t)as_u32(v20);
        v24 = (uint128_t)as_u32(v21);
    } else {
        v25 = as_f32(local_188);
        v26 = as_f32(local_184);
        v27 = as_f32(local_180);
        v28 = this->f0x340_f32;
        v29 = v27 * v28;
        v30 = v26 * v15 + as_f32(local_174) - v26 * v28;
        v22 = (uint128_t)as_u32(v27 * v15 + as_f32(local_170) - v29);
        local_134 = as_u32(v25 * v15 + as_f32(local_178) - v25 * v28);
        local_130 = as_u32(v30);
        v23 = (uint128_t)as_u32(v29);
        v24 = (uint128_t)as_u32(v30);
    }
    v31 = this->f0x3a8_32;
    local_12c = v22;
    v32 = cosf(v31, v22, v23, v24) /* likely */;
    v33 = sinf(v31) /* likely */;
    v34 = this->f0x3b8_32;
    local_118 = v33;
    local_108 = (uint32_t)v33 ^ 0x80000000;
    local_e0 = 0xbf800000;
    local_100 = v32;
    local_120 = v32;
    local_11c = 0;
    local_114 = 0;
    local_110 = 0x3f800000;
    local_104 = 0;
    local_f4 = 0;
    local_f0 = 0x3f800000;
    local_e8 = 0x3f800000;
    local_dc = 0;
    local_d8 = 0xb33bbd2e;
    local_f8 = 0xb33bbd2e;
    v35 = cosf(v34) /* likely */;
    v36 = sinf(v34) /* likely */;
    local_bc = u128(0x3f80000000000000, 0x0);
    local_c8 = 0;
    local_c0 = v35;
    local_d0 = v35;
    local_cc = (uint32_t)v36 ^ 0x80000000;
    local_c4 = v36;
    v37 = (struct s_1418819f0_34 *)sub_1417ab840(sub_1417ab840(sub_1417ab840(sub_1417bd820(this), local_a8, &local_120), local_84, &local_f8), local_60, &local_d0);
    v38 = (struct s_1418819f0_35 *)this->f0x280_64;
    local_158 = *(uint128_u *)v37;
    local_148 = *(uint128_u *)((void *)v37 + 16);
    local_138 = v37->f0x20_32;
    if (v38 == NULL) {
        v39 = as_f32(this->f0x2a8_32);
        v40 = this->f0x2ac_f32;
        v41 = this->f0x2b0_f32;
    } else {
        v42 = (struct s_1418819f0_36 *)v38->f0x178_64;
        if (v42 == NULL) {
            v39 = as_f32(this->f0x2a8_32);
            v40 = this->f0x2ac_f32;
            v41 = this->f0x2b0_f32;
        } else {
            v43 = (struct s_1418819f0_37 *)sub_1417bdbe0((void *)v42 + 296, &local_168, (void *)this + 680);
            v39 = v42->f0x11c_f32 + v43->f0x0_f32;
            v40 = v43->f0x4_f32 + v42->f0x120_f32;
            v41 = v43->f0x8_f32 + v42->f0x124_f32;
        }
    }
    if (f32_lessgreater(v39, this->f0x248_f32) || f32_lessgreater(v40, this->f0x24c_f32) || f32_lessgreater(v41, this->f0x250_f32)) {
        v44 = 0xffff0000;
    } else {
        v44 = 0xffffffff;
    }
    v45 = v44;
    sub_14180ae20(a2, 21, &local_158, v45, this->f0x340_32, 0);
    sub_14180ae20(a2, 3, &local_158, v45, this->f0x340_32, 0);
    return;
}
