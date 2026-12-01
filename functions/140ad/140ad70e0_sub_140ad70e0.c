/* sub_140ad70e0 @ 0x140ad70e0
 * 723 bytes, 27 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad7167 sub_140a647f0
 *   0x140ad71fa sub_140afb630
 *   0x140ad72d1 sub_140adff20
 *   0x140ad7340 sub_140ae59f0
 *   0x140ad739e (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d39418 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ad70e0(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1b0_64, f0x1b8_32 */

struct class_141d3dde8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140ad70e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a647f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad70e0_32) == 200, "");

struct s_140ad70e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140ad70e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad70e0_33) == 208, "");

struct s_140ad70e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* struct s_140ad70e0_36 * */
    uint8_t _pad_0x80[28];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad70e0_34) == 160, "");

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad70e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    union { uint32_t f0x328_32; float f0x328_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad70e0_35) == 812, "");

struct s_140ad70e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad70e0_36) == 100, "");

// 0x140ad70e0 sub_140ad70e0 (723 bytes)
// likely: that there is no result (heuristic)
void sub_140ad70e0(struct class_141d39418 *this, uint128_t a2, int32_t a3)
{
    struct s_140ad70e0_32 *v1;
    struct s_140ad70e0_34 *v2;
    struct s_140ad70e0_35 *v3;
    float v4, v5, v6, v16, v17, v18, v19, v20;
    uint64_t v7, v9, v14, v15, v26;
    int32_t v8, v21, v22, v23, v24, v33;
    uint32_t v10, v11, v13, v34;
    uint128_t v12;
    void *v25, *v28, *v29, *v30, *v32;
    uint16_t v27, v31;

    v1 = (struct s_140ad70e0_32 *)this->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x1b0_64 + 112) + 200);
    if (v1 != NULL) {
        v3 = (struct s_140ad70e0_35 *)sub_140a647f0(v1->f0xc0_64);
        if (v3 == NULL) {
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
        } else {
            v7 = v3->f0x320_64;
            v4 = as_f32((uint32_t)v7);
            v5 = as_f32((uint32_t)(v7 >> 32));
            v6 = v3->f0x328_f32;
        }
    } else {
        v3 = NULL;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    }
    v8 = this->f0x124_32 - 1;
    v9 = (int64_t)v8 << 1;
    v10 = v8;
    v11 = v8;
    v12 = 0;
    v13 = 0;
    while ((int32_t)v11 >= a3) {
        v14 = (int32_t)(*(uint16_u *)(v9 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64;
        v15 = sub_140afb630(v2);
        if ((int32_t)(v10 - a3 + ((uint32_t)v15 + 1)) <= *(int32_u *)(v2->f0x78_64 + 96)) {
            if (v3 != NULL) {
                v16 = v4 - *(float_u *)(v14 + 16);
                v17 = v5 - *(float_u *)(v14 + 20);
                if (v2->f0x9c_32 == 0) {
                    v18 = v6 - *(float_u *)(v14 + 24);
                } else {
                    v18 = 0.0f;
                }
                if (v16 * v16 + v17 * v17 + v18 * v18 > v2->f0x70_f32) {
                    sub_140adff20(this, v11);
                    v10 = v10 - 1;
                    v13 = 1;
                    goto continue_b21;
                }
            }
            v19 = *(float_u *)(v14 + 28);
            if (!(v19 > 0.0f)) {
                v20 = 0.0f;
            } else {
                v20 = 1.0f / v19;
            }
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v20), 0, 32);
        } else {
            v21 = this->f0x124_32;
            if ((int32_t)v11 < v21) {
                v22 = v21 - 1;
                v23 = v22 - this->f0x1b8_32;
                if ((int32_t)v11 >= v23) {
                    v24 = v11;
                } else {
                    v25 = (void *)this->f0x60_64;
                    v26 = v9 + (uint64_t)v25;
                    v27 = *(uint16_u *)v26;
                    v28 = v25 + ((int64_t)v23 << 1);
                    *(uint16_u *)v26 = *(uint16_u *)v28;
                    *(uint16_u *)v28 = v27;
                    v24 = v23;
                }
                v29 = (void *)this->f0x60_64;
                v30 = v29 + ((int64_t)v24 << 1);
                v31 = *(uint16_u *)v30;
                v32 = v29 + ((int64_t)v22 << 1);
                *(uint16_u *)v30 = *(uint16_u *)v32;
                *(uint16_u *)v32 = v31;
                this->f0x124_32 = this->f0x124_32 - 1;
            }
            v10 = v10 - 1;
            v13 = 1;
        }
    continue_b21:
        v33 = v11 - 1;
        v9 = v9 - 2;
        v11 = v33;
    }
    v34 = v10 - a3 + 1;
    this->f0x1b8_32 = v34;
    sub_140ae59f0(this, a2, v34, v12);
    if (v13 != 0) {
        this->vt->vf17(this, a2) /* likely */;
    }
    return;
}
