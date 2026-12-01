/* sub_141477f50 @ 0x141477f50
 * 258 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147801b cosf (import)
 *   0x14147802d sinf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010640 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141477f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477f50_1) == 68, "");

struct class_142010640; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3b_8, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_8 */

// 0x141477f50 sub_141477f50 (258 bytes)
// likely: the result (heuristic)
uint64_t sub_141477f50(struct class_142010640 *this, struct s_141477f50_1 *a2)
{
    uint32_t v1, v2, v3;
    float v4, v5, v6;
    uint64_t v7;
    uint128_t v8;

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        this->f0x10_32 = a2->f0x20_32;
        this->f0x14_32 = a2->f0x24_32;
        v2 = a2->f0x30_32;
        this->f0x18_32 = v2;
        return v2;
    }
    v3 = v1 - 1;
    if (v3 > 1) {
        return v3;
    }
    if (this->f0x38_32 != 0) {
        v4 = this->f0x48_f32;
        if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
            return v3;
        }
    }
    this->f0x40_32 = 0;
    this->f0x40_32 = (a2->f0x18_8 & 0x10) != 0 ? (uint32_t)32 : 0;
    if ((a2->f0x18_8 & 0x40) != 0) {
        this->f0x40_32 = this->f0x40_32 | 0x40;
    }
    if (a2->f0x1c_32 != 0) {
        this->f0x40_32 = this->f0x40_32 | 0x80;
    }
    this->f0x1c_32 = 0;
    this->f0x24_32 = a2->f0x20_32;
    this->f0x28_32 = a2->f0x24_32;
    this->f0x34_32 = a2->f0x30_32;
    this->f0x38_32 = a2->f0x34_32;
    this->f0x3c_32 = a2->f0x38_32;
    this->f0x4c_8 = this->f0x3b_8;
    this->f0x44_32 = a2->f0x40_32;
    v5 = a2->f0x3c_f32;
    this->f0x48_f32 = v5;
    v6 = as_f32((uint32_t)cosf(32, a2, 0) /* likely */) * v5;
    v7 = sinf(this->f0x44_32, /*out xmm0*/ &v8) /* likely */;
    this->f0x2c_f32 = v6;
    this->f0x30_f32 = as_f32((uint32_t)v8) * v5;
    return v7;
}
