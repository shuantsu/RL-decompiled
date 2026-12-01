/* sub_140ae5750 @ 0x140ae5750
 * 666 bytes, 28 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae57bd sub_1402d7bd0
 *   0x140ae57ec sub_140324c10
 *   0x140ae582f sub_1402d7bd0
 *   0x140ae5856 sub_140324c10
 *   0x140ae5875 memmove (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d39258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ae5750(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_64, f0x200_32, f0x204_32, f0x208_32, f0x20c_32, f0x20c_64, f0x210_32 */

struct s_140ae5750_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5750_32) == 12, "");

// 0x140ae5750 sub_140ae5750 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140ae5750(struct class_141d39258 *this, float a2, int32_t a3, float a4)
{
    float v1, v12, v14, v19, v20, v21, v22, v26, v27, v28, v29, v30;
    uint64_t v2, v3, v7, v8, v9, v16, v18, v23, v24;
    int32_t v4, v5, v6, v11;
    struct s_140ae5750_32 *v10;
    uint32_t v13;
    void *v15, *v25;
    bool v17;

    v1 = a2 + this->f0x208_f32;
    this->f0x20c_64 = 0;
    this->f0x208_f32 = v1;
    if (a3 >= 1) {
        if (this->f0x200_32 == 8) {
            this->f0x200_32 = this->f0x200_32 - 1;
            v2 = sub_1402d7bd0(this->f0x200_32, this->f0x204_32, 12);
            if ((uint32_t)v2 != this->f0x204_32) {
                this->f0x204_32 = v2;
                v3 = this->f0x1f8_64;
                if (v3 != 0 || (int32_t)v2 >= 1) {
                    this->f0x1f8_64 = sub_140324c10(v3, (uint32_t)(v2 * 3) << 2, 8) /* likely */;
                }
            }
        }
        if ((int32_t)this->f0x200_32 >= 1) {
            *(uint32_u *)this->f0x1f8_64 = this->f0x208_32;
        }
        v4 = this->f0x200_32;
        v5 = this->f0x204_32;
        v6 = v4 + 1;
        this->f0x200_32 = v6;
        if (v6 > v5) {
            v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 12);
            this->f0x204_32 = v7;
            v8 = this->f0x1f8_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                this->f0x1f8_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
            }
        }
        v9 = this->f0x1f8_64;
        memmove(v9 + 12, v9, (int64_t)v4 * 12) /* likely */;
        v10 = (struct s_140ae5750_32 *)this->f0x1f8_64;
        v10->f0x8_32 = as_u32(a4);
        v10->f0x0_32 = 0;
        v10->f0x4_32 = a3;
        this->f0x208_32 = 0;
        v1 = 0.0f;
    }
    if ((int32_t)this->f0x200_32 < 2) {
        return;
    }
    *(float_u *)this->f0x1f8_64 = v1;
    v11 = this->f0x200_32;
    if (v11 < 2) {
        v12 = 0.0f;
    } else {
        v13 = v11 - 1;
        v14 = 0.0f;
        v15 = (void *)(this->f0x1f8_64 + 12);
        v16 = v13;
        do {
            v12 = v14 + *(float_u *)v15;
            v14 = v12;
            v15 = v15 + 12;
            v16 = v16 - 1;
        } while (v16 != 0);
        if (v12 > 0.0f) {
            v12 = v12 / as_f32((uint32_t)v_sitof32x4((uint128_t)v13));
        }
    }
    v17 = !(this->f0x208_f32 > v12);
    if (v17 >= v11) {
        return;
    }
    v18 = (uint64_t)v17 * 12;
    v19 = 0.0f;
    v20 = 0.0f;
    v21 = this->f0x20c_f32;
    v22 = this->f0x210_f32;
    v23 = v11 - (uint32_t)v17;
    do {
        v24 = v18 + this->f0x1f8_64;
        v25 = (void *)(v24 + 4);
        v26 = v19 + *(float_u *)v24;
        v27 = 1.0f / v26;
        v28 = v20 + v27;
        v29 = v21 + (float)*(int32_u *)v25 * v27;
        this->f0x20c_f32 = v29;
        v30 = v22 + v27 * *(float_u *)(v24 + 8) / (float)*(int32_u *)v25;
        this->f0x210_f32 = v30;
        v18 = v18 + 12;
        v19 = v26;
        v20 = v28;
        v21 = v29;
        v22 = v30;
        v23 = v23 - 1;
    } while (v23 != 0);
    if (v28 > 0.0f) {
        this->f0x210_f32 = v30 / v28;
        this->f0x20c_f32 = v29 / (v28 * v12);
    }
    return;
}
