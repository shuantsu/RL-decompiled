/* class_141bd72a8::vf6 @ 0x1405069d0
 * name: class_141bd72a8::vf6 (vtable); C name class_141bd72a8__vf6
 * 157 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405069fc (indirect)
 *   0x140506a05 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd72a8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141bd72a8 vtable_141bd72a8 [code]
 * interface:
 *   signature: i32@rax class_141bd72a8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405069d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405069d0_1) == 40, "");

struct class_141bd72a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

// 0x1405069d0 class_141bd72a8__vf6 (157 bytes)
// likely: the result (heuristic)
int32_t class_141bd72a8__vf6(struct class_141bd72a8 *this, struct s_1405069d0_1 *a2)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (uint64_t)this->vt->vf1;
    v2 = VCALL(a2, 1)(a2, a2) /* likely */;
    if (((fn_t)v1)(this) /* likely */ != v2 || this->f0x10_64 != a2->f0x10_64) {
        return 0;
    }
    v3 = this->f0x18_f32;
    v4 = a2->f0x18_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    v5 = this->f0x1c_f32;
    v6 = a2->f0x1c_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        return 0;
    }
    v7 = this->f0x20_f32;
    v8 = a2->f0x20_f32;
    if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
        v9 = this->f0x24_f32;
        v10 = a2->f0x24_f32;
        if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
            return 1;
        }
    }
    return 0;
}
