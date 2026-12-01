/* sub_141434c90 @ 0x141434c90
 * 1132 bytes, 39 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141434e34 sub_141434150
 *   0x141434e67 sub_141434150
 *   0x141434ea4 sub_141434150
 *   0x141434ee0 sub_141434150
 *   0x141434f18 sub_141434150
 *   0x141434f4b sub_141434150
 *   0x141434f7e sub_141434150
 *   0x141434fb9 sub_141434150
 *   0x14143501e sub_1414340e0
 *   0x141435036 sub_1414340e0
 *   0x141435058 sub_1414340e0
 *   0x14143506c sub_1414340e0
 *   0x14143508e sub_1414340e0
 *   0x1414350a2 sub_1414340e0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141434c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141434c90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141434c90_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

struct s_141434c90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141434c90_2) == 8, "");

struct s_141434c90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[32];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141434c90_32) == 57, "");

// 0x141434c90 sub_141434c90 (1132 bytes)
// likely: that there is no result (heuristic)
void sub_141434c90(struct class_1420149d8 *this, struct s_141434c90_1 *a2, struct s_141434c90_2 *a3, float a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v12, v13, v26, v27;
    struct s_141434c90_32 *v2, *v4;
    bool v3, v6;
    float v5, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v28;
    uint32_t v29, v30, v31, v32, v33, v34;
    uint64_t v35, v36, v37, v38, v39;

    v1 = a6;
    v2 = (struct s_141434c90_32 *)a5;
    v3 = v1 != 0;
    if (v3) {
        v4 = (void *)v2 + 4;
    } else {
        v4 = v2;
    }
    v5 = v4->f0x0_f32;
    v6 = v1 == 0;
    if (v6) {
        v7 = v2->f0x4_f32;
        v8 = v2->f0xc_f32;
        v9 = v2->f0x10_f32;
    } else {
        v7 = v2->f0x0_f32;
        v8 = v2->f0x10_f32;
        v9 = v2->f0xc_f32;
    }
    v10 = a2->f0x0_f32;
    v11 = a2->f0x4_f32;
    v12 = v2->f0x37_8;
    v13 = v2->f0x36_8;
    v14 = (v10 - a3->f0x0_f32) / a4;
    v15 = (a3->f0x4_f32 - v11) / a4;
    v16 = v5 * v14;
    v17 = v5 * v15;
    v18 = v15 * v7;
    v19 = v14 * v7;
    v20 = v14 * v8;
    v21 = v14 * v9;
    v22 = v15 * v8;
    v23 = v15 * v9;
    v24 = (v21 - v19 + (v20 - v16)) * 0.5f;
    v25 = (v18 - v23 + (v17 - v22)) * 0.5f;
    if (v6) {
        v26 = v12;
        v27 = v13;
    } else {
        v26 = v13;
        v27 = v12;
    }
    if (v13 != 0 || v12 != 0) {
        v28 = (uint128_t)as_u32(v10 - v17 + v24);
        v29 = (uint32_t)sub_141434150(this, v28, v11 - v16 + v25, (uint16_t)this->f0x18_32, 0);
        if (v2->f0x38_8 == 0) {
            v30 = v29;
        } else {
            v30 = (uint32_t)sub_141434150(this, v18 + a2->f0x0_f32 + v24, v19 + a2->f0x4_f32 + v25, (uint16_t)this->f0x1c_32, 0);
        }
        if (v27 == 0) {
            v31 = v29;
        } else {
            v31 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - v22 + v24, a2->f0x4_f32 - v20 + v25, (uint16_t)this->f0x18_32, 0);
        }
        if (v26 == 0) {
            v32 = v30;
        } else {
            v32 = (uint32_t)sub_141434150(this, v23 + a2->f0x0_f32 + v24, v21 + a2->f0x4_f32 + v25, (uint16_t)this->f0x1c_32, 0);
        }
    } else {
        v30 = 0;
        v29 = 0;
        v31 = 0;
        v32 = 0;
    }
    if (v3) {
        v33 = this->f0xc0_32;
        this->f0xc0_32 = this->f0xc4_32;
        this->f0xc4_32 = v33;
        v34 = this->f0xb8_32;
        this->f0xb8_32 = this->f0xbc_32;
        this->f0xbc_32 = v34;
    } else {
        v35 = sub_141434150(this, a2->f0x0_f32 - v17, a2->f0x4_f32 - v16, (uint16_t)this->f0x18_32, 1);
        this->f0xb8_32 = v35;
        if (v2->f0x36_8 != v1) {
            v35 = sub_141434150(this, a2->f0x0_f32 - v22, a2->f0x4_f32 - v20, (uint16_t)this->f0x18_32, 0);
        }
        this->f0xc0_32 = v35;
        if (v2->f0x38_8 == 0) {
            v36 = this->f0xb8_32;
        } else {
            v36 = sub_141434150(this, v18 + a2->f0x0_f32, v19 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
        }
        this->f0xbc_32 = v36;
        if (v2->f0x37_8 != 0) {
            v36 = sub_141434150(this, v23 + a2->f0x0_f32, v21 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
        }
        this->f0xc4_32 = v36;
    }
    if ((v2->f0x36_8 != 0 || v2->f0x37_8 != 0) && (v2->f0x34_8 != 0 || v2->f0x35_8 != 0)) {
        v37 = v30;
        sub_1414340e0(this, v29, v37, this->f0xb8_32);
        sub_1414340e0(this, this->f0xb8_32, v37, this->f0xbc_32);
    }
    if (v27 != 0) {
        v38 = v31;
        sub_1414340e0(this, this->f0xb8_32, this->f0xc0_32, v38);
        sub_1414340e0(this, this->f0xb8_32, v38, v29);
    }
    if (v26 != 0) {
        v39 = v32;
        sub_1414340e0(this, this->f0xbc_32, v39, this->f0xc4_32);
        sub_1414340e0(this, this->f0xbc_32, v30, v39);
    }
    return;
}
