/* class_141bd7200::vf6 @ 0x140506640
 * name: class_141bd7200::vf6 (vtable); C name class_141bd7200__vf6
 * 157 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050666c (indirect)
 *   0x140506675 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7200 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141bd7200 vtable_141bd7200 [code]
 * interface:
 *   signature: i32@rax class_141bd7200__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506640_1) == 33, "");

struct class_141bd7200; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_8 */

// 0x140506640 class_141bd7200__vf6 (157 bytes)
// likely: the result (heuristic)
int32_t class_141bd7200__vf6(struct class_141bd7200 *this, struct s_140506640_1 *a2)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (uint64_t)this->vt->vf1;
    v2 = VCALL(a2, 1)(a2, a2) /* likely */;
    if (((fn_t)v1)(this) /* likely */ != v2 || a2->f0x20_8 != this->f0x20_8) {
        return 0;
    }
    v3 = a2->f0x10_f32;
    v4 = this->f0x10_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    v5 = a2->f0x14_f32;
    v6 = this->f0x14_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        return 0;
    }
    v7 = a2->f0x18_f32;
    v8 = this->f0x18_f32;
    if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
        v9 = a2->f0x1c_f32;
        v10 = this->f0x1c_f32;
        if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
            return 1;
        }
    }
    return 0;
}
