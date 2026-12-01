/* sub_141495770 @ 0x141495770
 * 393 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149578e (indirect)
 *   0x1414957fb (indirect)
 *   0x141495834 sub_141492790
 *   0x14149585c sub_141491710
 *   0x14149588a sub_141492790
 *   0x1414958a6 sub_141490ff0
 *   0x1414958b2 sub_1414922b0
 *   0x1414958c9 sub_141491710
 *   0x1414958e9 sub_1414985b0
 * tail calls:
 *   sub_1414985b0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141495770(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x70_64, f0x78_64, f0x88_32, f0xa0_8, f0xa0_16 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_32 */

struct s_141495770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495770_32) == 8, "");

struct s_141495770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495770_33) == 16, "");

// 0x141495770 sub_141495770 (393 bytes)
// likely: that there is no result (heuristic)
void sub_141495770(struct class_142016660 *this, double a2)
{
    void *v1, *v7;
    double v2, v3;
    uint16_t v4, v5;
    struct class_142016588 *v6, *v10;
    struct s_141495770_32 *v8;
    float v9;
    struct s_141495770_33 *v11;
    uint32_t v12, v14;
    uint64_t v13, v15;

    v1 = (void *)(uint64_t)this->vt;
    v2 = a2 - this->f0x78_f64;
    this->f0x78_f64 = a2;
    if ((uint8_t)((struct class_142016660_vtbl *)v1)->vf2(this) /* likely */ == 0) {
        v3 = v2 + this->f0x70_f64;
        if (!(v3 > 0.5)) {
            this->f0x70_f64 = v3;
        } else {
            v4 = this->f0xa0_16;
            if ((((uint8_t)v4 >> 4) & 1) == 0) {
                if ((((uint8_t)v4 >> 3) & 1) == 0) {
                    v5 = v4 | 8;
                } else {
                    v5 = v4 & 0xfff7;
                }
                v6 = (struct class_142016588 *)this->f0x10_64;
                this->f0xa0_16 = v5;
                v7 = (void *)v6->f0x20_64;
                if (v7 != NULL) {
                    VCALL(v7, 10)(v7, this, (this->f0xa0_8 >> 3) & 1) /* likely */;
                }
            }
            this->f0x70_64 = 0;
            this->f0xa0_16 = this->f0xa0_16 & 0xffef;
        }
    }
    if (((this->f0xa0_8 >> 5) & 1) == 0) {
        return;
    }
    v8 = (struct s_141495770_32 *)sub_141492790(this->f0x10_64);
    v9 = this->f0x88_f32;
    v10 = (struct class_142016588 *)this->f0x10_64;
    if (!(v8->f0x4_f32 >= v9)) {
        v11 = (struct s_141495770_33 *)sub_141492790(v10);
        if (!(this->f0x88_f32 >= v11->f0xc_f32)) {
            return;
        }
        v12 = (uint32_t)(sub_141490ff0(this->f0x10_64) + 1);
        if (v12 < (uint32_t)sub_1414922b0(this->f0x10_64)) {
            v13 = sub_141491710(this->f0x10_64, v12, this->f0x88_32);
            if (v13 != this->f0x40_64) {
                sub_1414985b0(this, v13, (this->f0xa0_8 >> 1) & 1);
            }
        }
    } else {
        v14 = v10->f0x70_32;
        if (v14 != 0) {
            v15 = sub_141491710(v10, v14 - 1, v9);
            if (v15 != this->f0x40_64) {
                sub_1414985b0(this, v15, (this->f0xa0_8 >> 1) & 1); return;
            }
        }
    }
    return;
}
