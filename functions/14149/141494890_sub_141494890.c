/* sub_141494890 @ 0x141494890
 * 532 bytes, 32 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494a01 sub_14148d5a0
 *   0x141494a27 sub_1414922e0
 *   0x141494a39 sub_141494560
 *   0x141494a41 sub_1414923a0
 *   0x141494a50 sub_1414923a0
 *   0x141494a65 sub_14147a200
 *   0x141494a7c (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141494890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141494890_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494890_1) == 16, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_8, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x140_16, f0x148_8, f0x149_8, f0x14b_8 */

// 0x141494890 sub_141494890 (532 bytes)
// likely: that there is no result (heuristic)
void sub_141494890(struct class_142016588 *this, struct s_141494890_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13;
    uint32_t v10, v11, v15, v16, v17, v18, v19, v20;
    uint8_t v14;
    void *v21;

    v1 = a2->f0x0_f32;
    v2 = this->f0xb0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a2->f0x8_f32;
        v4 = this->f0xb8_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            v5 = a2->f0x4_f32;
            v6 = this->f0xb4_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                v7 = a2->f0xc_f32;
                v8 = this->f0xbc_f32;
                if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
                    return;
                }
            }
        }
    }
    v9 = a2->f0x8_f32;
    v10 = f32_to_i64_trunc(this->f0xb8_f32 - this->f0xb0_f32);
    v11 = f32_to_i64_trunc(this->f0xbc_f32 - this->f0xb4_f32);
    v12 = a2->f0x4_f32;
    this->f0xbc_32 = a2->f0xc_32;
    this->f0xb0_f32 = v1;
    this->f0xb4_f32 = v12;
    this->f0xb8_f32 = v9;
    v13 = this->f0xbc_f32;
    this->f0x88_f32 = v9 + -40.0f;
    this->f0x8c_f32 = v13 + -40.0f;
    this->f0x80_f32 = v1 + 40.0f;
    this->f0x84_f32 = v12 + 40.0f;
    if (a3 != 1) {
        return;
    }
    v14 = this->f0x148_8;
    v15 = f32_to_i64_trunc(v9 - this->f0xb0_f32);
    v16 = f32_to_i64_trunc(this->f0xbc_f32 - this->f0xb4_f32);
    if ((v14 & 0x30) != 0) {
        this->f0x14b_8 = this->f0x14b_8 | 2;
        return;
    }
    if (v10 != v15) {
        if ((this->f0x149_8 & 8) != 0 || (v15 < v10 && (this->f0x94_8 & 0x20) != 0) || (v14 & 3) != 0) {
            this->f0x14b_8 = this->f0x14b_8 | 2;
            return;
        }
        if ((uint8_t)sub_14148d5a0(this) != 0) {
            this->f0x14b_8 = this->f0x14b_8 | 2;
            return;
        }
    }
    if ((v16 < v11 && (this->f0x94_8 & 0x20) != 0) || (v14 & 8) != 0) {
        this->f0x14b_8 = this->f0x14b_8 | 2;
        return;
    }
    this->f0x140_16 = this->f0x140_16 + 1;
    v17 = (uint32_t)sub_1414922e0(this);
    if (this->f0x90_32 > v17) {
        sub_141494560(this, v17);
    }
    v18 = (uint32_t)sub_1414923a0(this);
    if (this->f0x70_32 > v18) {
        v19 = (uint32_t)sub_1414923a0(this);
        v20 = v18 > v19 ? v19 : v18;
        if (this->f0x70_32 != v20) {
            sub_14147a200((void *)this + 80, v20);
            v21 = (void *)this->f0x20_64;
            if (v21 != NULL) {
                VCALL(v21, 3)(v21, this, v20) /* likely */;
            }
        }
    }
    this->f0x94_8 = this->f0x94_8 | 1;
    return;
}
