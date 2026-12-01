/* class_142098d38::vf118 @ 0x14189ea50
 * name: class_142098d38::vf118 (vtable); C name class_142098d38__vf118
 * 847 bytes, 40 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189eaf4 tanf (import)
 *   0x14189eb16 tanf (import)
 *   0x14189eb2f tanf (import)
 *   0x14189eb60 tanf (import)
 *   0x14189eb74 tanf (import)
 *   0x14189eb9d tanf (import)
 *   0x14189ebb1 tanf (import)
 *   0x14189ecd0 sub_141893d40
 *   0x14189ed14 sub_141893d40
 *   0x14189ed26 sub_1409618e0
 *   0x14189ed38 sub_1417bdbe0
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_142098d38 (slot 118, overrides class_142093a48::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142098d38::vf0 at 0x14189afba, through class_142098d38::vf118
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x198_32, f0x1a0_32, … (36 in all) */

struct s_14189ea50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ea50_32) == 16, "");

struct s_1409618e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14189ea50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ea50_33) == 12, "");

// 0x14189ea50 class_142098d38__vf118 (847 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf118(struct class_142098d38 *this)
{
    uint128_t v1;
    uint32_t v2, v6, v8, v9, v10, v12, v13;
    float v3, v4, v15, v16;
    uint8_t v5, v7;
    struct s_14189ea50_32 *v11;
    struct s_14189ea50_33 *v14;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[24];

    if (this->f0x17c_32 == 1) {
        if (!f32_lessgreater(0.0f, this->f0x1b8_f32) && !f32_lessgreater(0.0f, this->f0x1c8_f32) && !f32_lessgreater(0.0f, this->f0x1c0_f32) && !f32_lessgreater(0.0f, this->f0x1d0_f32)) {
            this->f0x17c_32 = 0;
        }
    }
    if (this->f0x180_32 == 1) {
        if (!f32_lessgreater(0.0f, this->f0x198_f32) && !f32_lessgreater(0.0f, this->f0x1a0_f32)) {
            this->f0x180_32 = 0;
        }
    }
    if (this->f0x184_32 == 1) {
        if (!f32_lessgreater(0.0f, this->f0x1a8_f32) && !f32_lessgreater(0.0f, this->f0x1b0_f32)) {
            this->f0x184_32 = 0;
        }
    }
    v1 = tanf(this->f0x270_f32 * 0.25f) /* likely */;
    v2 = this->f0x17c_32;
    this->f0x290_32 = v1;
    if (v2 == 1) {
        this->f0x288_32 = (uint32_t)tanf(this->f0x1b8_f32 * 0.25f) /* likely */;
        this->f0x28c_32 = (uint32_t)tanf(this->f0x1c8_f32 * 0.25f) /* likely */;
    }
    if (this->f0x180_32 == 1) {
        v3 = this->f0x198_f32;
        this->f0x280_32 = (uint32_t)tanf(v3 * 0.5f) /* likely */;
        this->f0x278_32 = (uint32_t)tanf(v3 * 0.25f) /* likely */;
    }
    if (this->f0x184_32 == 1) {
        v4 = this->f0x1a8_f32;
        this->f0x284_32 = (uint32_t)tanf(v4 * 0.5f) /* likely */;
        this->f0x27c_32 = (uint32_t)tanf(v4 * 0.25f) /* likely */;
    }
    if (this->f0x17c_32 == 1 || this->f0x180_32 == 1 || this->f0x184_32 == 1) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    this->f0x298_8 = v5;
    v6 = this->f0x170_32;
    if (v6 == 1 || this->f0x174_32 == 1 || this->f0x178_32 == 1) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    v8 = this->f0x17c_32;
    this->f0x299_8 = v7;
    this->f0x29a_8 = 0;
    if (v8 == 0 && this->f0x180_32 == 0 && this->f0x184_32 == 0 && v6 == 0 && this->f0x174_32 == v6 && this->f0x178_32 == v6 && this->f0x160_64 != 0 && this->f0x168_64 != 0) {
        v9 = this->f0x11c_32;
        local_88 = this->f0x114_32 ^ 0x80000000;
        v10 = this->f0x118_32;
        local_80 = v9 ^ 0x80000000;
        local_84 = v10 ^ 0x80000000;
        v11 = (struct s_14189ea50_32 *)sub_141893d40(this, local_60, v6 + 1);
        v12 = v11->f0x4_32;
        local_70 = v11->f0x0_32 ^ 0x80000000;
        v13 = v11->f0x8_32;
        local_6c = v12 ^ 0x80000000;
        local_68 = v13 ^ 0x80000000;
        local_64 = v11->f0xc_32;
        v14 = (struct s_14189ea50_33 *)sub_1417bdbe0(sub_1409618e0(sub_141893d40(this, local_50, 0), local_40, &local_70), local_7c, &local_88);
        v15 = this->f0x10c_f32 + v14->f0x4_f32;
        v16 = this->f0x110_f32 + v14->f0x8_f32;
        this->f0x29c_f32 = this->f0x108_f32 + v14->f0x0_f32;
        this->f0x2a0_f32 = v15;
        this->f0x2a4_f32 = v16;
        this->f0x29a_8 = 1;
    }
    this->vt->vf119(this) /* likely */; return;
}
