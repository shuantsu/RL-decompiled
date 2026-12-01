/* class_142092a10::vf11 @ 0x141868e70
 * name: class_142092a10::vf11 (vtable); C name class_142092a10__vf11
 * 1761 bytes, 44 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141868f17 sub_14186dc30
 *   0x141869051 (indirect)
 *   0x141869067 (indirect)
 *   0x1418690c5 sub_1417e9e30
 *   0x1418690f6 sub_14186dc30
 *   0x141869192 sub_1417e9e30
 *   0x1418691ec (indirect)
 *   0x141869223 sub_14186dc30
 *   0x14186929d (indirect)
 *   0x141869310 sub_1417e9e30
 *   0x14186937c sub_1417e9e30
 *   0x141869403 sub_14186dc30
 * structure: 21 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142092a10::vf10 at 0x14186960c, through class_142092a10::vf11
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_8, f0x1b0_64, f0x1bc_32, f0x230_32, f0x234_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x270_32, … (29 in all) */

struct s_141868e70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_2) == 12, "");

struct s_141868e70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_1) == 12, "");

struct s_141868e70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_32) == 36, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_141868e70_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_33) == 36, "");

struct s_141868e70_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_34) == 12, "");

struct s_141868e70_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_35) == 36, "");

struct s_141868e70_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_36) == 12, "");

struct s_141868e70_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868e70_37) == 36, "");

// 0x141868e70 class_142092a10__vf11 (1761 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf11(struct class_142092a10 *this, struct s_141868e70_1 *a2, struct s_141868e70_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60;
    struct s_141868e70_32 *v6;
    struct class_14207d4d0 *v14, *v15;
    struct s_141868e70_33 *v20;
    struct s_141868e70_34 *v31;
    struct s_141868e70_35 *v34;
    struct s_141868e70_36 *v41;
    struct s_141868e70_37 *v53;
    uint8_t local_48[16];

    if (a4 > 5) {
        return;
    }
    v1 = (int32_t)a4;
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x141869554) + 0x140000000;
    switch (v1) {
    case 0:
        if (a2 != NULL) {
            v3 = this->f0x270_f32;
            v4 = v3 * a2->f0x4_f32 + this->f0x29c_f32;
            v5 = v3 * a2->f0x8_f32 + this->f0x2a0_f32;
            this->f0x298_f32 = v3 * a2->f0x0_f32 + this->f0x298_f32;
            this->f0x29c_f32 = v4;
            this->f0x2a0_f32 = v5;
        }
        if (a3 != NULL) {
            v6 = (struct s_141868e70_32 *)sub_14186dc30(this);
            v7 = a3->f0x4_f32;
            v8 = a3->f0x0_f32;
            v9 = a3->f0x8_f32;
            v10 = v9 * v6->f0x20_f32;
            v11 = v8 * v6->f0x18_f32 + v7 * v6->f0x1c_f32;
            v12 = v8 * v6->f0xc_f32 + v7 * v6->f0x10_f32 + v9 * v6->f0x14_f32;
            this->f0x2a4_f32 = v7 * v6->f0x4_f32 + v8 * v6->f0x0_f32 + v9 * v6->f0x8_f32 + this->f0x2a4_f32;
            v13 = v11 + v10 + this->f0x2ac_f32;
            this->f0x2a8_f32 = v12 + this->f0x2a8_f32;
            this->f0x2ac_f32 = v13;
        }
        break;
    case 1:
        v14 = (struct class_14207d4d0 *)this->f0x1b0_64;
        if ((uint32_t)v14->vt->vf5(v14, a2, a3, v2) /* likely */ != 4) {
            v15 = (struct class_14207d4d0 *)this->f0x1b0_64;
            if ((uint32_t)v15->vt->vf5(v15) /* likely */ != 5) {
                if (a2 != NULL) {
                    v16 = this->f0x270_f32;
                    v17 = v16 * a2->f0x0_f32 + this->f0x138_f32;
                    v18 = v16 * a2->f0x4_f32 + this->f0x13c_f32;
                    v19 = v16 * a2->f0x8_f32 + this->f0x140_f32;
                    if ((this->f0x1bc_32 & 0x8000) == 0) {
                        sub_1417e9e30(this->f0x1b0_64, this);
                    }
                    this->f0x150_8 = 1;
                    this->f0x138_f32 = v17;
                    this->f0x13c_f32 = v18;
                    this->f0x140_f32 = v19;
                }
                if (a3 == NULL) {
                    return;
                }
                v20 = (struct s_141868e70_33 *)sub_14186dc30(this);
                v21 = a3->f0x4_f32;
                v22 = a3->f0x0_f32;
                v23 = a3->f0x8_f32;
                v24 = v21 * v20->f0x4_f32 + v22 * v20->f0x0_f32 + v23 * v20->f0x8_f32 + this->f0x144_f32;
                v25 = v22 * v20->f0xc_f32 + v21 * v20->f0x10_f32 + v23 * v20->f0x14_f32 + this->f0x148_f32;
                v26 = v22 * v20->f0x18_f32 + v21 * v20->f0x1c_f32 + v23 * v20->f0x20_f32 + this->f0x14c_f32;
                if ((this->f0x1bc_32 & 0x8000) == 0) {
                    sub_1417e9e30(this->f0x1b0_64, this);
                }
                this->f0x150_8 = 1;
                this->f0x144_f32 = v24;
                this->f0x148_f32 = v25;
                this->f0x14c_f32 = v26;
                return;
            }
        }
        if (a2 != NULL) {
            v27 = this->f0x270_f32;
            v28 = v27 * a2->f0x0_f32;
            v29 = v27 * a2->f0x4_f32;
            v30 = v27 * a2->f0x8_f32;
            v31 = (struct s_141868e70_34 *)this->vt->vf6(this, local_48) /* likely */;
            v32 = v29 + v31->f0x4_f32;
            v33 = v30 + v31->f0x8_f32;
            this->f0x230_f32 = v28 + v31->f0x0_f32;
            this->f0x234_f32 = v32;
            this->f0x238_f32 = v33;
        }
        if (a3 == NULL) {
            return;
        }
        v34 = (struct s_141868e70_35 *)sub_14186dc30(this);
        v35 = a3->f0x4_f32;
        v36 = a3->f0x0_f32;
        v37 = a3->f0x8_f32;
        v38 = v35 * v34->f0x4_f32 + v36 * v34->f0x0_f32 + v37 * v34->f0x8_f32;
        v39 = v36 * v34->f0x18_f32 + v35 * v34->f0x1c_f32 + v37 * v34->f0x20_f32;
        v40 = v36 * v34->f0xc_f32 + v35 * v34->f0x10_f32 + v37 * v34->f0x14_f32;
        v41 = (struct s_141868e70_36 *)this->vt->vf8(this, local_48) /* likely */;
        v42 = v40 + v41->f0x4_f32;
        v43 = v39 + v41->f0x8_f32;
        this->f0x23c_f32 = v38 + v41->f0x0_f32;
        this->f0x240_f32 = v42;
        this->f0x244_f32 = v43;
        return;
    case 2:
        if (a2 != NULL) {
            v44 = a2->f0x0_f32 + this->f0x138_f32;
            v45 = this->f0x13c_f32 + a2->f0x4_f32;
            v46 = this->f0x140_f32 + a2->f0x8_f32;
            if ((this->f0x1bc_32 & 0x8000) == 0) {
                sub_1417e9e30(this->f0x1b0_64, this);
            }
            this->f0x150_8 = 1;
            this->f0x138_f32 = v44;
            this->f0x13c_f32 = v45;
            this->f0x140_f32 = v46;
        }
        if (a3 == NULL) {
            return;
        }
        v47 = a3->f0x0_f32 + this->f0x144_f32;
        v48 = this->f0x148_f32 + a3->f0x4_f32;
        v49 = this->f0x14c_f32 + a3->f0x8_f32;
        if ((this->f0x1bc_32 & 0x8000) == 0) {
            sub_1417e9e30(this->f0x1b0_64, this);
        }
        this->f0x150_8 = 1;
        this->f0x144_f32 = v47;
        this->f0x148_f32 = v48;
        this->f0x14c_f32 = v49;
        return;
    case 3:
        if (a2 != NULL) {
            v50 = this->f0x270_f32;
            v51 = v50 * a2->f0x4_f32 + this->f0x2b4_f32;
            v52 = v50 * a2->f0x8_f32 + this->f0x2b8_f32;
            this->f0x2b0_f32 = v50 * a2->f0x0_f32 + this->f0x2b0_f32;
            this->f0x2b4_f32 = v51;
            this->f0x2b8_f32 = v52;
        }
        if (a3 != NULL) {
            v53 = (struct s_141868e70_37 *)sub_14186dc30(this);
            v54 = a3->f0x4_f32;
            v55 = a3->f0x0_f32;
            v56 = a3->f0x8_f32;
            v57 = v56 * v53->f0x20_f32;
            v58 = v55 * v53->f0x18_f32 + v54 * v53->f0x1c_f32;
            v59 = v55 * v53->f0xc_f32 + v54 * v53->f0x10_f32 + v56 * v53->f0x14_f32;
            this->f0x2bc_f32 = v54 * v53->f0x4_f32 + v55 * v53->f0x0_f32 + v56 * v53->f0x8_f32 + this->f0x2bc_f32;
            v60 = v58 + v57 + this->f0x2c4_f32;
            this->f0x2c0_f32 = v59 + this->f0x2c0_f32;
            this->f0x2c4_f32 = v60;
        }
        break;
    case 4:
        if (a2 != NULL) {
            this->f0x2b0_f32 = this->f0x2b0_f32 + a2->f0x0_f32;
            this->f0x2b4_f32 = a2->f0x4_f32 + this->f0x2b4_f32;
            this->f0x2b8_f32 = a2->f0x8_f32 + this->f0x2b8_f32;
        }
        if (a3 != NULL) {
            this->f0x2bc_f32 = this->f0x2bc_f32 + a3->f0x0_f32;
            this->f0x2c0_f32 = a3->f0x4_f32 + this->f0x2c0_f32;
            this->f0x2c4_f32 = a3->f0x8_f32 + this->f0x2c4_f32;
        }
        break;
    case 5:
        if (a2 != NULL) {
            this->f0x298_f32 = a2->f0x0_f32 + this->f0x298_f32;
            this->f0x29c_f32 = a2->f0x4_f32 + this->f0x29c_f32;
            this->f0x2a0_f32 = a2->f0x8_f32 + this->f0x2a0_f32;
        }
        if (a3 != NULL) {
            this->f0x2a4_f32 = this->f0x2a4_f32 + a3->f0x0_f32;
            this->f0x2a8_f32 = a3->f0x4_f32 + this->f0x2a8_f32;
            this->f0x2ac_f32 = a3->f0x8_f32 + this->f0x2ac_f32;
        }
        break;
    default:
        __unreachable();
    }
    this->f0x2d0_8 = 2;
    return;
}
