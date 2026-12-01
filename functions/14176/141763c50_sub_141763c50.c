/* sub_141763c50 @ 0x141763c50
 * 496 bytes, 5 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141763dfc (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141763c50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (27 in all) */

struct s_141763c50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141763c50_2) == 24, "");

// 0x141763c50 sub_141763c50 (496 bytes)
// likely: the result (heuristic)
int8_t sub_141763c50(struct class_142072798 *this, uint64_t a2, struct s_141763c50_2 *a3)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v2, v15;
    void *v16;
    uint64_t v17, v18, v19;

    this->f0x5c_32 = a2;
    v1 = (float)(int64_t)(uint64_t)(uint32_t)(a2 - 1);
    this->f0x64_f32 = v1;
    v2 = (uint32_t)a2 * (uint32_t)a2;
    this->f0x68_f32 = 1.0f / v1;
    this->f0x60_32 = v2;
    this->f0x8_32 = a3->f0x0_32;
    this->f0xc_32 = a3->f0x4_32;
    this->f0x10_32 = a3->f0x8_32;
    this->f0x14_32 = a3->f0xc_32;
    this->f0x18_32 = a3->f0x10_32;
    this->f0x1c_32 = a3->f0x14_32;
    v3 = this->f0x8_f32 + this->f0x14_f32;
    this->f0x20_f32 = v3;
    v4 = this->f0x18_f32 + this->f0xc_f32;
    this->f0x24_f32 = v4;
    v5 = this->f0x1c_f32 + this->f0x10_f32;
    this->f0x20_f32 = v3 * 0.5f;
    this->f0x24_f32 = v4 * 0.5f;
    this->f0x28_f32 = v5 * 0.5f;
    v6 = this->f0x14_f32 - this->f0x8_f32;
    this->f0x2c_f32 = v6;
    v7 = this->f0x18_f32 - this->f0xc_f32;
    this->f0x30_f32 = v7;
    v8 = this->f0x1c_f32 - this->f0x10_f32;
    this->f0x2c_f32 = v6 * 0.5f;
    this->f0x30_f32 = v7 * 0.5f;
    this->f0x34_f32 = v8 * 0.5f;
    v9 = this->f0x1c_f32 - this->f0x10_f32;
    v10 = this->f0x14_f32 - this->f0x8_f32;
    this->f0x3c_f32 = this->f0x18_f32 - this->f0xc_f32;
    this->f0x40_f32 = v9;
    this->f0x38_f32 = v10;
    v11 = this->f0x64_f32;
    v12 = v11 / this->f0x3c_f32;
    this->f0x44_f32 = v11 / this->f0x38_f32;
    v13 = 1.0f / v11;
    this->f0x4c_f32 = v11 / this->f0x40_f32;
    this->f0x48_f32 = v12;
    v14 = v13 * this->f0x3c_f32;
    this->f0x50_f32 = v13 * this->f0x38_f32;
    this->f0x54_f32 = v14;
    v15 = v2 * (uint32_t)a2;
    this->f0x58_f32 = v13 * this->f0x40_f32;
    this->f0x6c_32 = v15;
    v16 = *(ptr_u *)&g_1425578d0;
    v17 = VCALL(v16, 2)(v16, mulhi_u64((uint64_t)v15, 4) != 0 ? 0xffffffffffffffff : (uint64_t)v15 << 2, 299, 0.5f) /* likely */;
    if (v17 != 0) {
        if (v15 == 0) {
            this->f0x70_64 = v17;
            return v17 != 0;
        }
        v18 = v15;
        v19 = v17;
        while (v18 != 0) {
            *(uint32_u *)v19 = 0xffffffff;
            v18 = v18 - 1;
            v19 = v19 + 4;
        }
    }
    this->f0x70_64 = v17;
    return v17 != 0;
}
