/* sub_1410fdaa0 @ 0x1410fdaa0
 * 482 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fdabb sub_141100250
 *   0x1410fdb0d sub_1410fdfa0
 *   0x1410fdb42 (indirect)
 *   0x1410fdb55 (indirect)
 *   0x1410fdb5b sub_1410fee70
 *   0x1410fdb67 sub_1410febd0
 *   0x1410fdb78 sub_1410fdf40
 *   0x1410fdbcb sub_1410fede0
 *   0x1410fdbd3 sub_1410fe940
 *   0x1410fdbe4 sub_1410fdee0
 *   0x1410fdc63 sub_1410fd310
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1410fdaa0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x30_32, f0x34_32, f0x48_32, f0x54_32, f0x58_32, f0x6c_32, f0x70_32, f0x84_32, f0xa8_32, f0xac_32, f0xb0_8, f0xbc_32, f0xc0_64, … (20 in all) */

struct s_141100250_0; /* likely: accessed elsewhere (types.h) */

struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x1c_32, f0x2c_32 */

// 0x1410fdaa0 sub_1410fdaa0 (482 bytes)
// likely: the result (heuristic)
int8_t sub_1410fdaa0(struct class_141f40670 *this)
{
    float v1, v8;
    struct class_141f41080 *v2, *v4, *v5, *v6, *v7;
    uint32_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141100250(this->f0x110_64, (void *)this + 24);
    v1 = this->f0x18_f32;
    if (f32_lessgreater(v1, this->f0x54_f32) || this->f0x84_32 != this->f0x48_32) {
        v2 = (struct class_141f41080 *)this->f0x10_64;
        v3 = this->f0xac_32;
        shadow_0 = f32_to_i64_trunc(v1 * 0.001f * (float)(int64_t)(uint64_t)this->f0xbc_32);
        if ((uint32_t)sub_1410fdfa0(this, v3, v2->f0x1c_32) != 1) {
            return 0;
        }
        v4 = (struct class_141f41080 *)this->f0x10_64;
        if ((uint32_t)v4->vt->vf5__purecall(v4, this->f0x118_64, this->f0xb0_8, this->f0xc0_64, &shadow_0) /* likely */ != 1) {
            return 0;
        }
        v5 = (struct class_141f41080 *)this->f0x10_64;
        v5->vt->vf3__purecall(v5) /* likely */;
        sub_1410fee70(this);
        if ((uint32_t)sub_1410febd0(this, shadow_0) != 1) {
            return 0;
        }
        sub_1410fdf40(this);
        v6 = (struct class_141f41080 *)this->f0x10_64;
        this->f0xa8_32 = v6->f0x10_16 * v6->f0x2c_32 + (uint32_t)f32_to_i64_trunc((this->f0x1c_f32 + this->f0x18_f32) * 0.001f * (float)(int64_t)(uint64_t)this->f0xbc_32);
    }
    if (f32_lessgreater(this->f0x1c_f32, this->f0x58_f32)) {
        sub_1410fede0(this);
        if ((uint32_t)sub_1410fe940(this) != 1) {
            return 0;
        }
        sub_1410fdee0(this);
        v7 = (struct class_141f41080 *)this->f0x10_64;
        this->f0xa8_32 = (uint32_t)f32_to_i64_trunc((this->f0x18_f32 + this->f0x1c_f32) * 0.001f * (float)(int64_t)(uint64_t)this->f0xbc_32) + v7->f0x10_16 * v7->f0x2c_32;
    }
    if ((this->f0xac_32 & 0xf00) == 512) {
        v8 = this->f0x30_f32;
        if (!f32_lessgreater(v8, this->f0x6c_f32)) {
            if (!f32_lessgreater(this->f0x34_f32, this->f0x70_f32)) {
                return 1;
            }
        }
        sub_1410fd310(v8, this->f0x34_32, this->f0xc8_32, this->f0xd0_64);
    }
    return 1;
}
