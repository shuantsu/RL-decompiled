/* class_142098900::vf118 @ 0x14189ab00
 * name: class_142098900::vf118 (vtable); C name class_142098900__vf118
 * 456 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189abc7 sub_1417ead80
 *   0x14189ac82 sub_141893b60
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142098900 (slot 118, overrides class_142093a48::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x142098900 vtable_142098900 [code]
 * interface:
 *   signature: void class_142098900__vf118(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142098900::vf5 at 0x14189aa77, through class_142098900::vf118
 */
struct class_142098900; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x17c_64, f0x180_32, f0x184_32, f0x188_32, f0x1a8_64, f0x1b0_64 */

struct s_14189ab00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ab00_32) == 312, "");

struct s_14189ab00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ab00_33) == 296, "");

struct s_14189ab00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ab00_34) == 12, "");

// 0x14189ab00 class_142098900__vf118 (456 bytes)
// likely: that there is no result (heuristic)
void class_142098900__vf118(struct class_142098900 *this)
{
    struct s_14189ab00_32 *v1, *v7;
    struct s_14189ab00_33 *v2, *v10;
    float v3, v4, v5;
    struct s_14189ab00_34 *v6;
    uint32_t v8, v9;
    uint128_t v11, v12;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_14189ab00_32 *)this->f0x1a8_64;
    v2 = (struct s_14189ab00_33 *)this->f0x1b0_64;
    if (v1 != NULL) {
        if (v2 != NULL) {
            v3 = v2->f0x11c_f32 - v1->f0x11c_f32;
            v4 = v2->f0x120_f32 - v1->f0x120_f32;
            v5 = v2->f0x124_f32 - v1->f0x124_f32;
        } else {
            v3 = as_f32(v1->f0x11c_32 ^ 0x80000000);
            v4 = as_f32(v1->f0x120_32 ^ 0x80000000);
            v5 = as_f32((uint32_t)((uint128_t)v1->f0x124_32 ^ 0x80000000));
        }
    } else {
        v3 = v2->f0x11c_f32;
        v4 = v2->f0x120_f32;
        v5 = v2->f0x124_f32;
    }
    local_38 = as_u32(v3);
    local_34 = as_u32(v4);
    local_30 = as_u32(v5);
    if (v1 == NULL) {
        this->f0x170_f32 = v3;
        this->f0x174_f32 = v4;
        this->f0x178_32 = as_u32(v5);
    } else {
        v6 = (struct s_14189ab00_34 *)sub_1417ead80((void *)v1 + 296, local_28, &local_38);
        this->f0x170_32 = v6->f0x0_32;
        this->f0x174_32 = v6->f0x4_32;
        this->f0x178_32 = v6->f0x8_32;
    }
    v7 = (struct s_14189ab00_32 *)this->f0x1a8_64;
    if (v7 == NULL) {
        this->f0x188_32 = 0x3f800000;
        this->f0x17c_64 = 0;
        this->f0x184_32 = 0;
    } else {
        this->f0x17c_32 = v7->f0x128_32;
        this->f0x180_32 = v7->f0x12c_32;
        this->f0x184_32 = v7->f0x130_32;
        this->f0x188_32 = v7->f0x134_32;
    }
    v8 = this->f0x180_32;
    this->f0x17c_32 = this->f0x17c_32 ^ 0x80000000;
    v9 = this->f0x184_32;
    this->f0x180_32 = v8 ^ 0x80000000;
    this->f0x184_32 = v9 ^ 0x80000000;
    v10 = (struct s_14189ab00_33 *)this->f0x1b0_64;
    if (v10 != NULL) {
        sub_141893b60((void *)this + 380, (void *)v10 + 296);
    }
    v11 = this->f0x180_32;
    this->f0x17c_32 = this->f0x17c_32 ^ 0x80000000;
    v12 = (uint128_t)this->f0x184_32 ^ 0x80000000;
    this->f0x180_32 = v11 ^ 0x80000000;
    this->f0x184_32 = v12;
    this->vt->vf119(this, v12) /* likely */; return;
}
