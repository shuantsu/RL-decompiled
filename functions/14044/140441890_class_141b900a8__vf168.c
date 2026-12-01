/* class_141b900a8::vf168 @ 0x140441890
 * name: class_141b900a8::vf168 (vtable); C name class_141b900a8__vf168
 * 221 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404418be cosf (import)
 *   0x1404418df cosf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141b900a8 (slot 168, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 168 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 168 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i64@rax class_141b900a8__vf168(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x358_32, f0x35c_32 */

struct s_140441890_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441890_1) == 8, "");

// 0x140441890 class_141b900a8__vf168 (221 bytes)
// likely: the result (heuristic)
struct s_140441890_1 *class_141b900a8__vf168(struct class_141b900a8 *this, struct s_140441890_1 *a2)
{
    uint128_t v1;
    float v2, v3, v4, v5;

    v1 = cosf(this->f0x358_f32 * 3.1415927f / 180.0f) /* likely */;
    v2 = as_f32((uint32_t)cosf(this->f0x35c_f32 * 3.1415927f / 180.0f) /* likely */);
    v3 = f32_min_x86(as_f32((uint32_t)v1), v2);
    v4 = f32_max_x86(as_f32((uint32_t)v1), v2);
    if (0.0002f > v4 - v3) {
        v3 = v3 - 1e-8f;
    }
    if (!(-1.0f > v3)) {
        v5 = f32_min_x86(v3, 1.0f);
    } else {
        v5 = -1.0f;
    }
    a2->f0x0_f32 = v5;
    if (!(-1.0f > v4)) {
        a2->f0x4_f32 = f32_min_x86(v4, 1.0f);
        return a2;
    }
    a2->f0x4_32 = 0xbf800000;
    return a2;
}
