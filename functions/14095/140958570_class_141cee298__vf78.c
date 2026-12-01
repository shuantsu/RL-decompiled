/* class_141cee298::vf78 @ 0x140958570
 * name: class_141cee298::vf78 (vtable); C name class_141cee298__vf78
 * 122 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409585c8 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cee298 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cee298 vtable_141cee298 [code]
 * interface:
 *   signature: i8@rax class_141cee298__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cedd98::vf79 at 0x14095860c, through class_141cedd98::vf78
 */
struct class_141cee298; /* likely: a class, its layout is in types.h; fields used here: f0x118_32, f0x11c_32, f0x120_32, f0x124_32 */

struct s_140958570_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958570_1) == 12, "");

// 0x140958570 class_141cee298__vf78 (122 bytes)
// likely: the result (heuristic)
int8_t class_141cee298__vf78(struct class_141cee298 *this, struct s_140958570_1 *a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;
    double v6;

    v1 = this->f0x11c_f32 - a2->f0x4_f32;
    v2 = this->f0x118_f32 - a2->f0x0_f32;
    v3 = this->f0x120_f32 - a2->f0x8_f32;
    v4 = v1 * v1 + v2 * v2 + v3 * v3;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = as_f64((uint64_t)sqrt(v5, v5, v4) /* likely */);
    } else {
        v6 = as_f64((uint64_t)v_fsqrt64x2(v5));
    }
    return this->f0x124_f32 >= (float)v6;
}
