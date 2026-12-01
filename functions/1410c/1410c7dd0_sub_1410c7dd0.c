/* sub_1410c7dd0 @ 0x1410c7dd0
 * 539 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c7e50 sub_1410ca600
 *   0x1410c7f62 sub_1410c1ac0
 *   0x1410c7f9c sub_1410c1c40
 *   0x1410c7fd5 sub_1410c1dc0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c7dd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x34_32, f0x4c_32, f0x64_32, f0x120_32, f0x128_32, f0x130_32, f0x140_64, f0x158_64, f0x168_32, f0x16c_32, f0x170_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, … (21 in all) */

struct s_1410c7dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[28];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c7dd0_32) == 100, "");

// 0x1410c7dd0 sub_1410c7dd0 (539 bytes)
// likely: that there is no result (heuristic)
void sub_1410c7dd0(struct class_141f3e6c0 *this)
{
    struct s_1410c7dd0_32 *v1, *v3, *v5, *v7, *v8, *v9;
    uint32_t v2, v4;
    float v6;

    v1 = (struct s_1410c7dd0_32 *)this->f0x158_64;
    if (f32_lessgreater(this->f0x168_f32, v1->f0x8_f32) || f32_lessgreater(this->f0x16c_f32, v1->f0xc_f32)) {
        if (this->f0x128_32 != 0) {
            v2 = 0;
            do {
                v3 = (struct s_1410c7dd0_32 *)this->f0x158_64;
                sub_1410ca600((uint64_t)v2 * 168 + this->f0x140_64, v3->f0x8_32, v3->f0xc_32, this->f0x130_32) /* likely */;
                v4 = v2 + 1;
                v2 = v4;
            } while (v2 < this->f0x128_32);
        }
        v1 = (struct s_1410c7dd0_32 *)this->f0x158_64;
        this->f0x120_32 = f32_to_i64_trunc((v1->f0x60_f32 * 0.001f + v1->f0x8_f32) * (float)(int64_t)(uint64_t)this->f0x130_32);
        v5 = v1;
    } else {
        v5 = v1;
    }
    v6 = v1->f0x10_f32;
    if (f32_lessgreater(v6, this->f0x170_f32)) {
        this->f0x1c_f32 = f32_min_x86(f32_max_x86(v6 * 0.0247212f - 1.85409f, 0.0f), 0.61803f);
        this->f0x34_f32 = f32_min_x86(f32_max_x86(v5->f0x10_f32 * 0.0247212f - 1.23606f, 0.0f), 0.61803f);
        this->f0x4c_f32 = f32_min_x86(f32_max_x86(v5->f0x10_f32 * 0.0247212f - 0.61803f, 0.0f), 0.61803f);
        this->f0x64_f32 = f32_min_x86(f32_max_x86(v5->f0x10_f32 * 0.0247212f, 0.0f), 0.61803f);
    }
    v7 = (struct s_1410c7dd0_32 *)this->f0x158_64;
    if (f32_lessgreater(this->f0x178_f32, v7->f0x18_f32) || f32_lessgreater(this->f0x17c_f32, v7->f0x1c_f32) || f32_lessgreater(this->f0x180_f32, v7->f0x20_f32)) {
        sub_1410c1ac0(this);
    }
    v8 = (struct s_1410c7dd0_32 *)this->f0x158_64;
    if (f32_lessgreater(this->f0x184_f32, v8->f0x24_f32) || f32_lessgreater(this->f0x188_f32, v8->f0x28_f32) || f32_lessgreater(this->f0x18c_f32, v8->f0x2c_f32)) {
        sub_1410c1c40(this);
    }
    v9 = (struct s_1410c7dd0_32 *)this->f0x158_64;
    if (!f32_lessgreater(this->f0x190_f32, v9->f0x30_f32) && !f32_lessgreater(this->f0x194_f32, v9->f0x34_f32)) {
        if (!f32_lessgreater(this->f0x198_f32, v9->f0x38_f32)) {
            v9->f0x58_8 = 0;
            return;
        }
    }
    sub_1410c1dc0(this);
    v9 = (struct s_1410c7dd0_32 *)this->f0x158_64;
    v9->f0x58_8 = 0;
    return;
}
