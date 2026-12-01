/* sub_141497990 @ 0x141497990
 * 224 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414979c4 sub_141492790
 *   0x1414979d7 floor (import)
 *   0x1414979ef floor (import)
 *   0x141497a12 sub_1414915e0
 *   0x141497a35 sub_1414985b0
 *   0x141497a56 sub_141494610
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141497990(i64 a0@rcx, f32 a1@xmm1 (likely), f32 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x84_32, f0x88_32, f0xa0_8 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_141497990_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497990_32) == 8, "");

// 0x141497990 sub_141497990 (224 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141497990(struct class_142016660 *this, float a2, float a3)
{
    struct s_141497990_32 *v1;
    float v2, v5;
    uint128_t v3;
    struct class_142016588 *v4, *v7;
    uint64_t v6;

    if (((this->f0xa0_8 >> 5) & 1) == 0) {
        return;
    }
    v1 = (struct s_141497990_32 *)sub_141492790(this->f0x10_64);
    v2 = (float)as_f64((uint64_t)floor((double)(a2 - v1->f0x0_f32)) /* likely */);
    v3 = floor((double)(a3 - v1->f0x4_f32)) /* likely */;
    v4 = (struct class_142016588 *)this->f0x10_64;
    v5 = (float)as_f64((uint64_t)v3);
    this->f0x84_f32 = v2;
    this->f0x88_f32 = v5;
    v6 = sub_1414915e0(v4, v2, v5);
    if (v6 != -1) {
        sub_1414985b0(this, v6, (this->f0xa0_8 >> 1) & 1);
        if (((this->f0xa0_8 >> 1) & 1) != 0) {
            v7 = (struct class_142016588 *)this->f0x10_64;
            sub_141494610(v7, v7->f0x38_64, v6, 1);
        }
    }
    return;
}
