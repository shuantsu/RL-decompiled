/* class_141eb2d90::vf10 @ 0x140f42150
 * name: class_141eb2d90::vf10 (vtable); C name class_141eb2d90__vf10
 * 150 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42176 rand (import)
 *   0x140f421aa rand (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141eb2d90 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: void class_141eb2d90__vf10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb2d90::vf1 at 0x140ed6223, through class_141eb2d90::vf10
 * virtual caller (likely): class_141eb2d90::vf6 at 0x140f6abf3, through class_141eb2d90::vf10
 * virtual caller (likely): class_141eb2d90::vf6 at 0x140f6acab, through class_141eb2d90::vf10
 */
struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x44_32, f0x48_32, f0x4c_32 */

struct s_140f42150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42150_32) == 124, "");

// 0x140f42150 class_141eb2d90__vf10 (150 bytes)
// likely: that there is no result (heuristic)
void class_141eb2d90__vf10(struct class_141eb2d90 *this, int32_t a2)
{
    struct s_140f42150_32 *v1, *v6;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v8, v9;

    v1 = (struct s_140f42150_32 *)this->f0x10_64;
    if (a2 > -1) {
        v2 = v1->f0x78_32 - 1;
        v3 = a2 < v2 ? a2 : v2;
    } else {
        v3 = 0;
    }
    this->f0x4c_32 = v3;
    v4 = rand() /* likely */;
    v5 = (int32_t)this->f0x4c_32;
    v6 = (struct s_140f42150_32 *)this->f0x10_64;
    v7 = v1->f0x70_64 + (v5 << 4);
    this->f0x48_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) / 32767.0f * *(float_u *)(v7 + 4) + *(float_u *)v7;
    v8 = rand(v5 << 1) /* likely */;
    v9 = v6->f0x70_64 + ((int64_t)(int32_t)this->f0x4c_32 << 4);
    this->f0x44_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) / 32767.0f * *(float_u *)(v9 + 12) + *(float_u *)(v9 + 8);
    return;
}
