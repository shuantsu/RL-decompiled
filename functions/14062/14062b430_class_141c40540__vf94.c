/* class_141c40540::vf94 @ 0x14062b430
 * name: class_141c40540::vf94 (vtable); C name class_141c40540__vf94
 * 857 bytes, 17 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062b55e sub_140615590
 *   0x14062b588 sub_1406139c0
 *   0x14062b5da sub_140612880
 *   0x14062b726 (indirect)
 *   0x14062b742 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422cef60 g_1422cef60 read 4
 * class: class_141c40540 (slot 94, overrides class_141c2eb30::vf94; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141c40540 vtable_141c40540 [code]
 *   slot 94 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c40540__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40540; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0x198_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f4_32, f0x210_64, f0x218_64, f0x220_32, f0x224_64, f0x22c_32, f0x23c_32, … (33 in all) */

struct s_14062b430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[924];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b430_1) == 928, "");

struct s_14062b430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b430_32) == 212, "");

struct s_14062b430_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b430_33) == 32, "");

// 0x14062b430 class_141c40540__vf94 (857 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141c40540__vf94(struct class_141c40540 *this, struct s_14062b430_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    float v1, v2, v6, v7, v8, v10, v14, v15, v17, v25;
    bool v3;
    uint64_t v4, v5;
    uint128_t v9, v11;
    struct s_14062b430_32 *v12;
    uint32_t v13, v18, v19, v20, v21, v22, v23, v26;
    struct s_14062b430_33 *v16;
    int32_t v24;

    v1 = as_f32(a5) + this->f0x198_f32;
    this->f0x23c_32 = 0x3f800000;
    this->f0x210_64 = 0;
    v2 = this->f0x1e8_f32;
    this->f0x240_32 = 0x3f800000;
    this->f0x198_f32 = v1;
    this->f0x244_64 = 0x3f800000;
    v3 = this->f0xc0_32 & 1;
    v4 = (v3 ? (uint32_t)436 : 424) + (uint64_t)this;
    this->f0x218_64 = *(uint64_u *)v4;
    this->f0x220_32 = *(uint32_u *)(v4 + 8);
    v5 = (v3 ? (uint32_t)460 : 448) + (uint64_t)this;
    this->f0x224_64 = *(uint64_u *)v5;
    this->f0x22c_32 = *(uint32_u *)(v5 + 8);
    this->f0x210_64 = this->f0x360_64;
    this->f0x24c_32 = 0;
    if (!(v2 >= v1)) {
        if (!(v1 > v2)) {
            v6 = 1.0f;
        } else {
            v6 = this->f0x1ec_f32;
        }
    } else {
        v7 = this->f0x1e4_f32;
        v8 = (v1 - v7) / (v2 - v7) * this->f0x1ec_f32;
        if (!(0.0f > v8)) {
            v6 = f32_min_x86(v8, 1.0f);
        } else {
            v6 = 0.0f;
        }
    }
    v9 = sub_140615590(this);
    v10 = as_f32((uint32_t)v9) * (*(float_u *)(this->f0xa0_64 + 204) * this->f0x2bc_f32 * v6);
    v11 = sub_1406139c0(this);
    v12 = (struct s_14062b430_32 *)this->f0xa0_64;
    v13 = this->f0x2c4_32;
    v14 = as_f32((uint32_t)v11) * v10 * a2->f0x39c_f32;
    this->f0x254_f32 = v14;
    v15 = v12->f0xd0_f32 * this->f0x2c0_f32;
    this->f0x25c_32 = v13;
    this->f0x258_f32 = v15;
    v16 = (struct s_14062b430_33 *)sub_140612880((void *)a2 + 512, v12->f0x60_64);
    if (v16 != NULL) {
        v17 = *(float_u *)&g_1422cef60 * v16->f0x0_f32 * v14;
        this->f0x254_f32 = v17;
        this->f0x258_f32 = v15 * v16->f0x4_f32;
        this->f0x260_32 = v16->f0x10_32;
        this->f0x264_f32 = v17 * v16->f0x14_f32 * *(float_u *)&g_1422cef60;
        this->f0x268_f32 = v17 * v16->f0x18_f32 * *(float_u *)&g_1422cef60;
        this->f0xc4_32 = v16->f0x8_32;
        this->f0xc8_32 = v16->f0xc_32;
        v18 = this->f0xcc_32;
        v19 = ((v18 ^ v16->f0x1c_32) & 1) ^ v18;
        this->f0xcc_32 = v19;
        v20 = ((v19 ^ v16->f0x1c_32) & 2) ^ v19;
        this->f0xcc_32 = v20;
        v21 = ((v20 | v16->f0x1c_32) & 4) ^ (v20 & 0xfffffffb);
        this->f0xcc_32 = v21;
        v22 = ((v21 | v16->f0x1c_32) & 8) ^ (v21 & 0xfffffff7);
        this->f0xcc_32 = v22;
        v23 = ((v22 ^ v16->f0x1c_32) & 0x10) ^ v22;
        this->f0xcc_32 = v23;
        this->f0xcc_32 = ((v23 ^ v16->f0x1c_32) & 0x20) ^ v23;
    }
    this->f0xc0_32 = this->f0xc0_32 | 0x200;
    v24 = 0;
    for (;;) {
        v25 = this->f0x1f4_f32;
        if ((f32_unordered(v25, -1.0f) || f32_lessgreater(v25, -1.0f)) && !(v25 >= this->f0x198_f32)) break;
        if (v24 >= (int32_t)this->f0x358_32) break;
        this->vt->vf99(this, a2, a3, a4, (int64_t)v24 * 56 + this->f0x350_64, v24) /* likely */;
        v24 = v24 + 1;
    }
    if ((this->f0xc0_32 & 0x200) != 0) {
        this->vt->vf93(this) /* likely */;
    }
    v26 = this->f0x220_32;
    this->f0x288_64 = this->f0x218_64;
    this->f0x290_32 = v26;
    return;
}
